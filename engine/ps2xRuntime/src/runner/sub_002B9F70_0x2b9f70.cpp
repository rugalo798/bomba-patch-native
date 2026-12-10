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

// Function: sub_002B9F70
// Address: 0x2b9f70 - 0x2ba040
void sub_002B9F70_0x2b9f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9F70_0x2b9f70");
#endif

    switch (ctx->pc) {
        case 0x2b9f7cu: goto label_2b9f7c;
        default: break;
    }

    ctx->pc = 0x2b9f70u;

    // 0x2b9f70: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b9f70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b9f74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b9f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9f78: 0x24633060  addiu       $v1, $v1, 0x3060
    ctx->pc = 0x2b9f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12384));
label_2b9f7c:
    // 0x2b9f7c: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x2b9f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b9f80: 0x24a50007  addiu       $a1, $a1, 0x7
    ctx->pc = 0x2b9f80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x2b9f84: 0x28a6001c  slti        $a2, $a1, 0x1C
    ctx->pc = 0x2b9f84u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9f88: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x2b9f88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x2b9f8c: 0x8c880004  lw          $t0, 0x4($a0)
    ctx->pc = 0x2b9f8cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2b9f90: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x2b9f90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b9f94: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x2b9f94u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b9f98: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x2b9f98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x2b9f9c: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x2b9f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2b9fa0: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x2b9fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x2b9fa4: 0x8c88000c  lw          $t0, 0xC($a0)
    ctx->pc = 0x2b9fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x2b9fa8: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x2b9fa8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2b9fac: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x2b9facu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b9fb0: 0xac67000c  sw          $a3, 0xC($v1)
    ctx->pc = 0x2b9fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 7));
    // 0x2b9fb4: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x2b9fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2b9fb8: 0xac670010  sw          $a3, 0x10($v1)
    ctx->pc = 0x2b9fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 7));
    // 0x2b9fbc: 0x8c880014  lw          $t0, 0x14($a0)
    ctx->pc = 0x2b9fbcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2b9fc0: 0x8c870010  lw          $a3, 0x10($a0)
    ctx->pc = 0x2b9fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2b9fc4: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x2b9fc4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b9fc8: 0xac670014  sw          $a3, 0x14($v1)
    ctx->pc = 0x2b9fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 7));
    // 0x2b9fcc: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x2b9fccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2b9fd0: 0xac670018  sw          $a3, 0x18($v1)
    ctx->pc = 0x2b9fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 7));
    // 0x2b9fd4: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x2b9fd4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2b9fd8: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x2b9fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x2b9fdc: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x2b9fdcu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b9fe0: 0xac67001c  sw          $a3, 0x1C($v1)
    ctx->pc = 0x2b9fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 7));
    // 0x2b9fe4: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x2b9fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2b9fe8: 0xac670020  sw          $a3, 0x20($v1)
    ctx->pc = 0x2b9fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 7));
    // 0x2b9fec: 0x8c880024  lw          $t0, 0x24($a0)
    ctx->pc = 0x2b9fecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x2b9ff0: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x2b9ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x2b9ff4: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x2b9ff4u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2b9ff8: 0xac670024  sw          $a3, 0x24($v1)
    ctx->pc = 0x2b9ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 7));
    // 0x2b9ffc: 0x8c870028  lw          $a3, 0x28($a0)
    ctx->pc = 0x2b9ffcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x2ba000: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x2ba000u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
    // 0x2ba004: 0x8c88002c  lw          $t0, 0x2C($a0)
    ctx->pc = 0x2ba004u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x2ba008: 0x8c870028  lw          $a3, 0x28($a0)
    ctx->pc = 0x2ba008u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x2ba00c: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x2ba00cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2ba010: 0xac67002c  sw          $a3, 0x2C($v1)
    ctx->pc = 0x2ba010u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 7));
    // 0x2ba014: 0x8c870030  lw          $a3, 0x30($a0)
    ctx->pc = 0x2ba014u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2ba018: 0xac670030  sw          $a3, 0x30($v1)
    ctx->pc = 0x2ba018u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 7));
    // 0x2ba01c: 0x8c880034  lw          $t0, 0x34($a0)
    ctx->pc = 0x2ba01cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x2ba020: 0x8c870030  lw          $a3, 0x30($a0)
    ctx->pc = 0x2ba020u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x2ba024: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x2ba024u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x2ba028: 0x24840038  addiu       $a0, $a0, 0x38
    ctx->pc = 0x2ba028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 56));
    // 0x2ba02c: 0xac670034  sw          $a3, 0x34($v1)
    ctx->pc = 0x2ba02cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 7));
    // 0x2ba030: 0x14c0ffd2  bnez        $a2, . + 4 + (-0x2E << 2)
    ctx->pc = 0x2BA030u;
    {
        const bool branch_taken_0x2ba030 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BA034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BA030u;
        // 0x2ba034: 0x24630038  addiu       $v1, $v1, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ba030) {
            ctx->pc = 0x2B9F7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b9f7c;
        }
    }
    ctx->pc = 0x2BA038u;
    // 0x2ba038: 0x3e00008  jr          $ra
    ctx->pc = 0x2BA038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BA038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BA040u;
}
