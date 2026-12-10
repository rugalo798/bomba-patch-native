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

// Function: sub_0012A200
// Address: 0x12a200 - 0x12a250
void sub_0012A200_0x12a200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012A200_0x12a200");
#endif

    switch (ctx->pc) {
        case 0x12a218u: goto label_12a218;
        case 0x12a220u: goto label_12a220;
        case 0x12a230u: goto label_12a230;
        case 0x12a240u: goto label_12a240;
        default: break;
    }

    ctx->pc = 0x12a200u;

    // 0x12a200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x12a200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x12a204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12a204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12a208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12a208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12a20c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12a20cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a210: 0xc049720  jal         func_125C80
    ctx->pc = 0x12A210u;
    SET_GPR_U32(ctx, 31, 0x12A218u);
    ctx->pc = 0x12A214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A210u;
    // 0x12a214: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125C80u, 0x12A210u, 0x12A218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A218u;
label_12a218:
    // 0x12a218: 0xc04a950  jal         func_12A540
    ctx->pc = 0x12A218u;
    SET_GPR_U32(ctx, 31, 0x12A220u);
    ctx->pc = 0x12A21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A218u;
    // 0x12a21c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12A540u, 0x12A218u, 0x12A220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A220u;
label_12a220:
    // 0x12a220: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x12a220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12a224: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x12a224u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a228: 0xc049900  jal         func_126400
    ctx->pc = 0x12A228u;
    SET_GPR_U32(ctx, 31, 0x12A230u);
    ctx->pc = 0x12A22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A228u;
    // 0x12a22c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126400u, 0x12A228u, 0x12A230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A230u;
label_12a230:
    // 0x12a230: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12a230u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12a234: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12a234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12a238: 0xc04a55c  jal         func_129570
    ctx->pc = 0x12A238u;
    SET_GPR_U32(ctx, 31, 0x12A240u);
    ctx->pc = 0x12A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12A238u;
    // 0x12a23c: 0xac62b1b8  sw          $v0, -0x4E48($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129570u, 0x12A238u, 0x12A240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12A240u;
label_12a240:
    // 0x12a240: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12a240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12a244: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12a244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12a248: 0x3e00008  jr          $ra
    ctx->pc = 0x12A248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12A248u;
        // 0x12a24c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12A248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12A250u;
}
