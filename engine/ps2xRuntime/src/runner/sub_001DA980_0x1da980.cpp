#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_001DA980
// Address: 0x1da980 - 0x1daa40
void sub_001DA980_0x1da980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DA980_0x1da980");
#endif

    switch (ctx->pc) {
        case 0x1da9bcu: goto label_1da9bc;
        case 0x1da9c4u: goto label_1da9c4;
        case 0x1da9dcu: goto label_1da9dc;
        case 0x1da9e4u: goto label_1da9e4;
        case 0x1daa0cu: goto label_1daa0c;
        case 0x1daa14u: goto label_1daa14;
        case 0x1daa30u: goto label_1daa30;
        default: break;
    }

    ctx->pc = 0x1da980u;

    // 0x1da980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1da980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1da984: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da988: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1da988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1da98c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1da98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1da990: 0x8c63a990  lw          $v1, -0x5670($v1)
    ctx->pc = 0x1da990u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A990u));
    // 0x1da994: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1da994u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1da998: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DA998u;
    {
        const bool branch_taken_0x1da998 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA998u;
        // 0x1da99c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da998) {
            ctx->pc = 0x1DA9DCu;
            goto label_1da9dc;
        }
    }
    ctx->pc = 0x1DA9A0u;
    // 0x1da9a0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da9a4: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x1da9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1da9a8: 0x8c63a994  lw          $v1, -0x566C($v1)
    ctx->pc = 0x1da9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294945172)));
    // 0x1da9ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1da9acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1da9b0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1da9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1da9b4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DA9B4u;
    {
        const bool branch_taken_0x1da9b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA9B4u;
        // 0x1da9b8: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da9b4) {
            ctx->pc = 0x1DA9C4u;
            goto label_1da9c4;
        }
    }
    ctx->pc = 0x1DA9BCu;
label_1da9bc:
    // 0x1da9bc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1DA9BCu;
    {
        const bool branch_taken_0x1da9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA9BCu;
        // 0x1da9c0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da9bc) {
            ctx->pc = 0x1DAA34u;
            goto label_1daa34;
        }
    }
    ctx->pc = 0x1DA9C4u;
label_1da9c4:
    // 0x1da9c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1da9c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1da9c8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1da9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1da9cc: 0xa2040010  sb          $a0, 0x10($s0)
    ctx->pc = 0x1da9ccu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x1da9d0: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x1da9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x1da9d4: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x1DA9D4u;
    {
        const bool branch_taken_0x1da9d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA9D4u;
        // 0x1da9d8: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da9d4) {
            ctx->pc = 0x1DA9BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1da9bc;
        }
    }
    ctx->pc = 0x1DA9DCu;
label_1da9dc:
    // 0x1da9dc: 0xc07aa8c  jal         func_1EAA30
    ctx->pc = 0x1DA9DCu;
    SET_GPR_U32(ctx, 31, 0x1DA9E4u);
    ctx->pc = 0x1DA9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA9DCu;
    // 0x1da9e0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAA30u, 0x1DA9DCu, 0x1DA9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA9E4u;
label_1da9e4:
    // 0x1da9e4: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1DA9E4u;
    {
        const bool branch_taken_0x1da9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1da9e4) {
            ctx->pc = 0x1DA9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DA9E4u;
            // 0x1da9e8: 0xa2000010  sb          $zero, 0x10($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DAA30u;
            goto label_1daa30;
        }
    }
    ctx->pc = 0x1DA9ECu;
    // 0x1da9ec: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1da9ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1da9f0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1da9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1da9f4: 0x8c63a994  lw          $v1, -0x566C($v1)
    ctx->pc = 0x1da9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x50A994u));
    // 0x1da9f8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1da9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1da9fc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1da9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1daa00: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1daa00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1daa04: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DAA04u;
    {
        const bool branch_taken_0x1daa04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DAA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA04u;
        // 0x1daa08: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa04) {
            ctx->pc = 0x1DAA14u;
            goto label_1daa14;
        }
    }
    ctx->pc = 0x1DAA0Cu;
label_1daa0c:
    // 0x1daa0c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1DAA0Cu;
    {
        const bool branch_taken_0x1daa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1daa0c) {
            ctx->pc = 0x1DAA30u;
            goto label_1daa30;
        }
    }
    ctx->pc = 0x1DAA14u;
label_1daa14:
    // 0x1daa14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1daa14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1daa18: 0xa2030010  sb          $v1, 0x10($s0)
    ctx->pc = 0x1daa18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 3));
    // 0x1daa1c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1daa1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1daa20: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x1daa20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1daa24: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x1daa24u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x1daa28: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x1DAA28u;
    {
        const bool branch_taken_0x1daa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DAA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA28u;
        // 0x1daa2c: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1daa28) {
            ctx->pc = 0x1DAA0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1daa0c;
        }
    }
    ctx->pc = 0x1DAA30u;
label_1daa30:
    // 0x1daa30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1daa30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1daa34:
    // 0x1daa34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1daa34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1daa38: 0x3e00008  jr          $ra
    ctx->pc = 0x1DAA38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DAA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DAA38u;
        // 0x1daa3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DAA38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DAA40u;
}
