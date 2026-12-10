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

// Function: sub_001E3000
// Address: 0x1e3000 - 0x1e30a0
void sub_001E3000_0x1e3000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3000_0x1e3000");
#endif

    switch (ctx->pc) {
        case 0x1e3010u: goto label_1e3010;
        case 0x1e3034u: goto label_1e3034;
        case 0x1e307cu: goto label_1e307c;
        case 0x1e3080u: goto label_1e3080;
        default: break;
    }

    ctx->pc = 0x1e3000u;

    // 0x1e3000: 0x10a0ff4a  beqz        $a1, . + 4 + (-0xB6 << 2)
    ctx->pc = 0x1E3000u;
    {
        const bool branch_taken_0x1e3000 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3000) {
            ctx->pc = 0x1E2D2Cu;
            return;
        }
    }
    ctx->pc = 0x1E3008u;
    // 0x1e3008: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x1E3008u;
    {
        const bool branch_taken_0x1e3008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3008u;
        // 0x1e300c: 0x3c017fff  lui         $at, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3008) {
            ctx->pc = 0x1E2D18u;
            return;
        }
    }
    ctx->pc = 0x1E3010u;
label_1e3010:
    // 0x1e3010: 0x6203c  dsll32      $a0, $a2, 0
    ctx->pc = 0x1e3010u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e3014: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1e3014u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1e3018: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x1e3018u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e301c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1E301Cu;
    {
        const bool branch_taken_0x1e301c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e301c) {
            ctx->pc = 0x1E307Cu;
            goto label_1e307c;
        }
    }
    ctx->pc = 0x1E3024u;
    // 0x1e3024: 0x45080  sll         $t2, $a0, 2
    ctx->pc = 0x1e3024u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e3028: 0x12203c  dsll32      $a0, $s2, 0
    ctx->pc = 0x1e3028u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1e302c: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1e302cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1e3030: 0x44880  sll         $t1, $a0, 2
    ctx->pc = 0x1e3030u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1e3034:
    // 0x1e3034: 0x8e680018  lw          $t0, 0x18($s3)
    ctx->pc = 0x1e3034u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x1e3038: 0x12283c  dsll32      $a1, $s2, 0
    ctx->pc = 0x1e3038u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 0));
    // 0x1e303c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1e303cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1e3040: 0x6203c  dsll32      $a0, $a2, 0
    ctx->pc = 0x1e3040u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 0));
    // 0x1e3044: 0x24b20001  addiu       $s2, $a1, 0x1
    ctx->pc = 0x1e3044u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1e3048: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x1e3048u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x1e304c: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x1e304cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1e3050: 0x8e670014  lw          $a3, 0x14($s3)
    ctx->pc = 0x1e3050u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1e3054: 0xc3202a  slt         $a0, $a2, $v1
    ctx->pc = 0x1e3054u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e3058: 0x10a2821  addu        $a1, $t0, $t2
    ctx->pc = 0x1e3058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x1e305c: 0x8ca80000  lw          $t0, 0x0($a1)
    ctx->pc = 0x1e305cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1e3060: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x1e3060u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x1e3064: 0xe92821  addu        $a1, $a3, $t1
    ctx->pc = 0x1e3064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x1e3068: 0x25290004  addiu       $t1, $t1, 0x4
    ctx->pc = 0x1e3068u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
    // 0x1e306c: 0x1480fff1  bnez        $a0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1E306Cu;
    {
        const bool branch_taken_0x1e306c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E306Cu;
        // 0x1e3070: 0xaca80000  sw          $t0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e306c) {
            ctx->pc = 0x1E3034u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3034;
        }
    }
    ctx->pc = 0x1E3074u;
    // 0x1e3074: 0x1000ff01  b           . + 4 + (-0xFF << 2)
    ctx->pc = 0x1E3074u;
    {
        const bool branch_taken_0x1e3074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3074) {
            ctx->pc = 0x1E2C7Cu;
            return;
        }
    }
    ctx->pc = 0x1E307Cu;
label_1e307c:
    // 0x1e307c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1e307cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1e3080:
    // 0x1e3080: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e3080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e3084: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1e3084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3088: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e3088u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e308c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e308cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e3090: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3090u;
        // 0x1e3094: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3098u;
    // 0x1e3098: 0x0  nop
    ctx->pc = 0x1e3098u;
    // NOP
    // 0x1e309c: 0x0  nop
    ctx->pc = 0x1e309cu;
    // NOP
    ctx->pc = 0x1e30a0u;
}
