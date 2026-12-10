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

// Function: sub_001A78D0
// Address: 0x1a78d0 - 0x1a7920
void sub_001A78D0_0x1a78d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A78D0_0x1a78d0");
#endif

    switch (ctx->pc) {
        case 0x1a78d0u: goto label_1a78d0;
        case 0x1a78d4u: goto label_1a78d4;
        case 0x1a78d8u: goto label_1a78d8;
        case 0x1a78dcu: goto label_1a78dc;
        case 0x1a78e0u: goto label_1a78e0;
        case 0x1a78e4u: goto label_1a78e4;
        case 0x1a78e8u: goto label_1a78e8;
        case 0x1a78ecu: goto label_1a78ec;
        case 0x1a78f0u: goto label_1a78f0;
        case 0x1a78f4u: goto label_1a78f4;
        case 0x1a78f8u: goto label_1a78f8;
        case 0x1a78fcu: goto label_1a78fc;
        case 0x1a7900u: goto label_1a7900;
        case 0x1a7904u: goto label_1a7904;
        case 0x1a7908u: goto label_1a7908;
        case 0x1a790cu: goto label_1a790c;
        case 0x1a7910u: goto label_1a7910;
        case 0x1a7914u: goto label_1a7914;
        case 0x1a7918u: goto label_1a7918;
        case 0x1a791cu: goto label_1a791c;
        default: break;
    }

    ctx->pc = 0x1a78d0u;

label_1a78d0:
    // 0x1a78d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a78d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a78d4:
    // 0x1a78d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1a78d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a78d8:
    // 0x1a78d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a78d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a78dc:
    // 0x1a78dc: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x1a78dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_1a78e0:
    // 0x1a78e0: 0x8f868204  lw          $a2, -0x7DFC($gp)
    ctx->pc = 0x1a78e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935044)));
label_1a78e4:
    // 0x1a78e4: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x1a78e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_1a78e8:
    // 0x1a78e8: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x1a78e8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_1a78ec:
    // 0x1a78ec: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x1a78ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
label_1a78f0:
    // 0x1a78f0: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
label_1a78f4:
    if (ctx->pc == 0x1A78F4u) {
        ctx->pc = 0x1A78F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A78F0u;
        // 0x1a78f4: 0x8cc60000  lw          $a2, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A78F8u;
        goto label_1a78f8;
    }
    ctx->pc = 0x1A78F0u;
    {
        const bool branch_taken_0x1a78f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A78F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A78F0u;
        // 0x1a78f4: 0x8cc60000  lw          $a2, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a78f0) {
            ctx->pc = 0x1A7910u;
            goto label_1a7910;
        }
    }
    ctx->pc = 0x1A78F8u;
label_1a78f8:
    // 0x1a78f8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x1a78f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_1a78fc:
    // 0x1a78fc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_1a7900:
    if (ctx->pc == 0x1A7900u) {
        ctx->pc = 0x1A7904u;
        goto label_1a7904;
    }
    ctx->pc = 0x1A78FCu;
    {
        const bool branch_taken_0x1a78fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a78fc) {
            ctx->pc = 0x1A7910u;
            goto label_1a7910;
        }
    }
    ctx->pc = 0x1A7904u;
label_1a7904:
    // 0x1a7904: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a7904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_1a7908:
    // 0x1a7908: 0x40f809  jalr        $v0
label_1a790c:
    if (ctx->pc == 0x1A790Cu) {
        ctx->pc = 0x1A7910u;
        goto label_1a7910;
    }
    ctx->pc = 0x1A7908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A7910u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7908u, 0x1A7910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A7910u;
label_1a7910:
    // 0x1a7910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a7910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a7914:
    // 0x1a7914: 0x3e00008  jr          $ra
label_1a7918:
    if (ctx->pc == 0x1A7918u) {
        ctx->pc = 0x1A7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7914u;
        // 0x1a7918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A791Cu;
        goto label_1a791c;
    }
    ctx->pc = 0x1A7914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7914u;
        // 0x1a7918: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A791Cu;
label_1a791c:
    // 0x1a791c: 0x0  nop
    ctx->pc = 0x1a791cu;
    // NOP
    ctx->pc = 0x1a7920u;
}
