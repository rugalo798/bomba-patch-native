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

// Function: sub_001E31F0
// Address: 0x1e31f0 - 0x1e3280
void sub_001E31F0_0x1e31f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E31F0_0x1e31f0");
#endif

    switch (ctx->pc) {
        case 0x1e3204u: goto label_1e3204;
        case 0x1e323cu: goto label_1e323c;
        case 0x1e3240u: goto label_1e3240;
        default: break;
    }

    ctx->pc = 0x1e31f0u;

    // 0x1e31f0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1e31f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1e31f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1e31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e31f8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E31F8u;
    {
        const bool branch_taken_0x1e31f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E31FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E31F8u;
        // 0x1e31fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e31f8) {
            ctx->pc = 0x1E323Cu;
            goto label_1e323c;
        }
    }
    ctx->pc = 0x1E3200u;
    // 0x1e3200: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e3200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1e3204:
    // 0x1e3204: 0x9062011c  lbu         $v0, 0x11C($v1)
    ctx->pc = 0x1e3204u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 284)));
    // 0x1e3208: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E3208u;
    {
        const bool branch_taken_0x1e3208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3208) {
            ctx->pc = 0x1E3228u;
            goto label_1e3228;
        }
    }
    ctx->pc = 0x1E3210u;
    // 0x1e3210: 0x9062011d  lbu         $v0, 0x11D($v1)
    ctx->pc = 0x1e3210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 285)));
    // 0x1e3214: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x1e3214u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x1e3218: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e3218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e321c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E321Cu;
    {
        const bool branch_taken_0x1e321c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e321c) {
            ctx->pc = 0x1E3228u;
            goto label_1e3228;
        }
    }
    ctx->pc = 0x1E3224u;
    // 0x1e3224: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1e3224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1e3228:
    // 0x1e3228: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x1e3228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e322c: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1E322Cu;
    {
        const bool branch_taken_0x1e322c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e322c) {
            ctx->pc = 0x1E3204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3204;
        }
    }
    ctx->pc = 0x1E3234u;
    // 0x1e3234: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1E3234u;
    {
        const bool branch_taken_0x1e3234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3234) {
            ctx->pc = 0x1E3268u;
            goto label_1e3268;
        }
    }
    ctx->pc = 0x1E323Cu;
label_1e323c:
    // 0x1e323c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1e323cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1e3240:
    // 0x1e3240: 0x90620034  lbu         $v0, 0x34($v1)
    ctx->pc = 0x1e3240u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x1e3244: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E3244u;
    {
        const bool branch_taken_0x1e3244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3244) {
            ctx->pc = 0x1E3258u;
            goto label_1e3258;
        }
    }
    ctx->pc = 0x1E324Cu;
    // 0x1e324c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1e324cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1e3250: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x1e3250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x1e3254: 0x0  nop
    ctx->pc = 0x1e3254u;
    // NOP
label_1e3258:
    // 0x1e3258: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x1e3258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1e325c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E325Cu;
    {
        const bool branch_taken_0x1e325c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e325c) {
            ctx->pc = 0x1E3240u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e3240;
        }
    }
    ctx->pc = 0x1E3264u;
    // 0x1e3264: 0x0  nop
    ctx->pc = 0x1e3264u;
    // NOP
label_1e3268:
    // 0x1e3268: 0x54a00002  bnel        $a1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3268u;
    {
        const bool branch_taken_0x1e3268 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3268) {
            ctx->pc = 0x1E326Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3268u;
            // 0x1e326c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E3274u;
            goto label_1e3274;
        }
    }
    ctx->pc = 0x1E3270u;
    // 0x1e3270: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e3270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e3274:
    // 0x1e3274: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E327Cu;
    // 0x1e327c: 0x0  nop
    ctx->pc = 0x1e327cu;
    // NOP
    ctx->pc = 0x1e3280u;
}
