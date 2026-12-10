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

// Function: sub_00186EA0
// Address: 0x186ea0 - 0x186f30
void sub_00186EA0_0x186ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00186EA0_0x186ea0");
#endif

    switch (ctx->pc) {
        case 0x186eccu: goto label_186ecc;
        case 0x186f00u: goto label_186f00;
        case 0x186f08u: goto label_186f08;
        case 0x186f14u: goto label_186f14;
        case 0x186f1cu: goto label_186f1c;
        case 0x186f24u: goto label_186f24;
        default: break;
    }

    ctx->pc = 0x186ea0u;

    // 0x186ea0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x186ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x186ea4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186ea8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x186ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x186eac: 0x8c63fbb0  lw          $v1, -0x450($v1)
    ctx->pc = 0x186eacu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x186eb0: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x186EB0u;
    {
        const bool branch_taken_0x186eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x186eb0) {
            ctx->pc = 0x186F24u;
            goto label_186f24;
        }
    }
    ctx->pc = 0x186EB8u;
    // 0x186eb8: 0x9064000e  lbu         $a0, 0xE($v1)
    ctx->pc = 0x186eb8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x186ebc: 0x2465000e  addiu       $a1, $v1, 0xE
    ctx->pc = 0x186ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
    // 0x186ec0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x186ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186ec4: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x186EC4u;
    {
        const bool branch_taken_0x186ec4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x186EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186EC4u;
        // 0x186ec8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186ec4) {
            ctx->pc = 0x186F08u;
            goto label_186f08;
        }
    }
    ctx->pc = 0x186ECCu;
label_186ecc:
    // 0x186ecc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x186eccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x186ed0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x186ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x186ed4: 0x8c66fbb0  lw          $a2, -0x450($v1)
    ctx->pc = 0x186ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFBB0u));
    // 0x186ed8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x186ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x186edc: 0x14650006  bne         $v1, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x186EDCu;
    {
        const bool branch_taken_0x186edc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x186edc) {
            ctx->pc = 0x186EF8u;
            goto label_186ef8;
        }
    }
    ctx->pc = 0x186EE4u;
    // 0x186ee4: 0x90c30012  lbu         $v1, 0x12($a2)
    ctx->pc = 0x186ee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 18)));
    // 0x186ee8: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x186EE8u;
    {
        const bool branch_taken_0x186ee8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x186EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186EE8u;
        // 0x186eec: 0x24c40012  addiu       $a0, $a2, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186ee8) {
            ctx->pc = 0x186EF8u;
            goto label_186ef8;
        }
    }
    ctx->pc = 0x186EF0u;
    // 0x186ef0: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x186ef0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x186ef4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x186ef4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_186ef8:
    // 0x186ef8: 0x14e00006  bnez        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x186EF8u;
    {
        const bool branch_taken_0x186ef8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x186ef8) {
            ctx->pc = 0x186F14u;
            goto label_186f14;
        }
    }
    ctx->pc = 0x186F00u;
label_186f00:
    // 0x186f00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x186F00u;
    {
        const bool branch_taken_0x186f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F00u;
        // 0x186f04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f00) {
            ctx->pc = 0x186F28u;
            goto label_186f28;
        }
    }
    ctx->pc = 0x186F08u;
label_186f08:
    // 0x186f08: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x186f08u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x186f0c: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x186F0Cu;
    {
        const bool branch_taken_0x186f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x186F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F0Cu;
        // 0x186f10: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x186f0c) {
            ctx->pc = 0x186ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186ecc;
        }
    }
    ctx->pc = 0x186F14u;
label_186f14:
    // 0x186f14: 0xc061c94  jal         func_187250
    ctx->pc = 0x186F14u;
    SET_GPR_U32(ctx, 31, 0x186F1Cu);
    ctx->pc = 0x187250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187250u, 0x186F14u, 0x186F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x186F1Cu;
label_186f1c:
    // 0x186f1c: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x186F1Cu;
    {
        const bool branch_taken_0x186f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x186f1c) {
            ctx->pc = 0x186F00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_186f00;
        }
    }
    ctx->pc = 0x186F24u;
label_186f24:
    // 0x186f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x186f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_186f28:
    // 0x186f28: 0x3e00008  jr          $ra
    ctx->pc = 0x186F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x186F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x186F28u;
        // 0x186f2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x186F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x186F30u;
}
