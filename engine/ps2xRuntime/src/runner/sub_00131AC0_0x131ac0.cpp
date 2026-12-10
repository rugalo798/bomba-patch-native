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

// Function: sub_00131AC0
// Address: 0x131ac0 - 0x131b80
void sub_00131AC0_0x131ac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00131AC0_0x131ac0");
#endif

    switch (ctx->pc) {
        case 0x131b08u: goto label_131b08;
        case 0x131b44u: goto label_131b44;
        default: break;
    }

    ctx->pc = 0x131ac0u;

    // 0x131ac0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x131ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x131ac4: 0x5060001f  beql        $v1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x131AC4u;
    {
        const bool branch_taken_0x131ac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x131ac4) {
            ctx->pc = 0x131AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131AC4u;
            // 0x131ac8: 0x8c89002c  lw          $t1, 0x2C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131B44u;
            goto label_131b44;
        }
    }
    ctx->pc = 0x131ACCu;
    // 0x131acc: 0x8c8b003c  lw          $t3, 0x3C($a0)
    ctx->pc = 0x131accu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x131ad0: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x131ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x131ad4: 0x8c890034  lw          $t1, 0x34($a0)
    ctx->pc = 0x131ad4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x131ad8: 0x1635023  subu        $t2, $t3, $v1
    ctx->pc = 0x131ad8u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x131adc: 0x1691823  subu        $v1, $t3, $t1
    ctx->pc = 0x131adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x131ae0: 0x6a182a  slt         $v1, $v1, $t2
    ctx->pc = 0x131ae0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x131ae4: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x131AE4u;
    {
        const bool branch_taken_0x131ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x131ae4) {
            ctx->pc = 0x131AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x131AE4u;
            // 0x131ae8: 0x8c830030  lw          $v1, 0x30($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x131B08u;
            goto label_131b08;
        }
    }
    ctx->pc = 0x131AECu;
    // 0x131aec: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x131aecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x131af0: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x131af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x131af4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x131af4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x131af8: 0xacca0000  sw          $t2, 0x0($a2)
    ctx->pc = 0x131af8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 10));
    // 0x131afc: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x131afcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x131b00: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x131B00u;
    {
        const bool branch_taken_0x131b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x131B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131B00u;
        // 0x131b04: 0xad000000  sw          $zero, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x131b00) {
            ctx->pc = 0x131B3Cu;
            goto label_131b3c;
        }
    }
    ctx->pc = 0x131B08u;
label_131b08:
    // 0x131b08: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x131b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x131b0c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x131b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x131b10: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x131b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x131b14: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x131b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x131b18: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x131b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x131b1c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x131b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x131b20: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x131b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x131b24: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x131b24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x131b28: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x131b28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x131b2c: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x131b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x131b30: 0xa31823  subu        $v1, $a1, $v1
    ctx->pc = 0x131b30u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x131b34: 0x1431823  subu        $v1, $t2, $v1
    ctx->pc = 0x131b34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 3)));
    // 0x131b38: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x131b38u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_131b3c:
    // 0x131b3c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x131B3Cu;
    {
        const bool branch_taken_0x131b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x131b3c) {
            ctx->pc = 0x131B70u;
            goto label_131b70;
        }
    }
    ctx->pc = 0x131B44u;
label_131b44:
    // 0x131b44: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x131b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x131b48: 0x1244821  addu        $t1, $t1, $a0
    ctx->pc = 0x131b48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x131b4c: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x131b4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x131b50: 0xaca90000  sw          $t1, 0x0($a1)
    ctx->pc = 0x131b50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 9));
    // 0x131b54: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x131b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x131b58: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x131b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x131b5c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x131b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x131b60: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x131b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x131b64: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x131b64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x131b68: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x131b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x131b6c: 0xad030000  sw          $v1, 0x0($t0)
    ctx->pc = 0x131b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 3));
label_131b70:
    // 0x131b70: 0x3e00008  jr          $ra
    ctx->pc = 0x131B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x131B78u;
    // 0x131b78: 0x0  nop
    ctx->pc = 0x131b78u;
    // NOP
    // 0x131b7c: 0x0  nop
    ctx->pc = 0x131b7cu;
    // NOP
    ctx->pc = 0x131b80u;
}
