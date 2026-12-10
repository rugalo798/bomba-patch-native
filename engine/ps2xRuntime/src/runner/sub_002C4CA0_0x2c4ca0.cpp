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

// Function: sub_002C4CA0
// Address: 0x2c4ca0 - 0x2c4d30
void sub_002C4CA0_0x2c4ca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4CA0_0x2c4ca0");
#endif

    switch (ctx->pc) {
        case 0x2c4cd0u: goto label_2c4cd0;
        case 0x2c4cd8u: goto label_2c4cd8;
        case 0x2c4cf0u: goto label_2c4cf0;
        case 0x2c4cf8u: goto label_2c4cf8;
        default: break;
    }

    ctx->pc = 0x2c4ca0u;

    // 0x2c4ca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c4ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c4ca4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4ca8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c4ca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c4cac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4cb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c4cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c4cb4: 0x8c425238  lw          $v0, 0x5238($v0)
    ctx->pc = 0x2c4cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4cb8: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2C4CB8u;
    {
        const bool branch_taken_0x2c4cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2C4CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4CB8u;
        // 0x2c4cbc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4cb8) {
            ctx->pc = 0x2C4CF0u;
            goto label_2c4cf0;
        }
    }
    ctx->pc = 0x2C4CC0u;
    // 0x2c4cc0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4CC0u;
    {
        const bool branch_taken_0x2c4cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4cc0) {
            ctx->pc = 0x2C4CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C4CC0u;
            // 0x2c4cc4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C4CD0u;
            goto label_2c4cd0;
        }
    }
    ctx->pc = 0x2C4CC8u;
    // 0x2c4cc8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2C4CC8u;
    {
        const bool branch_taken_0x2c4cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4CC8u;
        // 0x2c4ccc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4cc8) {
            ctx->pc = 0x2C4D1Cu;
            goto label_2c4d1c;
        }
    }
    ctx->pc = 0x2C4CD0u;
label_2c4cd0:
    // 0x2c4cd0: 0xc07cc38  jal         func_1F30E0
    ctx->pc = 0x2C4CD0u;
    SET_GPR_U32(ctx, 31, 0x2C4CD8u);
    ctx->pc = 0x1F30E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F30E0u, 0x2C4CD0u, 0x2C4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4CD8u;
label_2c4cd8:
    // 0x2c4cd8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4cdc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4ce0: 0x8c635238  lw          $v1, 0x5238($v1)
    ctx->pc = 0x2c4ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4ce4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c4ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c4ce8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C4CE8u;
    {
        const bool branch_taken_0x2c4ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4CE8u;
        // 0x2c4cec: 0xac435238  sw          $v1, 0x5238($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 21048), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4ce8) {
            ctx->pc = 0x2C4D1Cu;
            goto label_2c4d1c;
        }
    }
    ctx->pc = 0x2C4CF0u;
label_2c4cf0:
    // 0x2c4cf0: 0xc05eb4c  jal         func_17AD30
    ctx->pc = 0x2C4CF0u;
    SET_GPR_U32(ctx, 31, 0x2C4CF8u);
    ctx->pc = 0x17AD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD30u, 0x2C4CF0u, 0x2C4CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C4CF8u;
label_2c4cf8:
    // 0x2c4cf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c4cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c4cfc: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2C4CFCu;
    {
        const bool branch_taken_0x2c4cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2c4cfc) {
            ctx->pc = 0x2C4D1Cu;
            goto label_2c4d1c;
        }
    }
    ctx->pc = 0x2C4D04u;
    // 0x2c4d04: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c4d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c4d08: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2c4d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2c4d0c: 0x8c635238  lw          $v1, 0x5238($v1)
    ctx->pc = 0x2c4d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C5238u));
    // 0x2c4d10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2c4d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2c4d14: 0xac435238  sw          $v1, 0x5238($v0)
    ctx->pc = 0x2c4d14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C5238u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C5238u, _value); } while (0);
    // 0x2c4d18: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2c4d18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2c4d1c:
    // 0x2c4d1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2c4d1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c4d20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c4d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c4d24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c4d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c4d28: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C4D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4D28u;
        // 0x2c4d2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4D30u;
}
