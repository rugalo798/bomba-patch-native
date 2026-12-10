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

// Function: sub_00328060
// Address: 0x328060 - 0x3280d0
void sub_00328060_0x328060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00328060_0x328060");
#endif

    switch (ctx->pc) {
        case 0x328090u: goto label_328090;
        case 0x3280a8u: goto label_3280a8;
        case 0x3280b4u: goto label_3280b4;
        default: break;
    }

    ctx->pc = 0x328060u;

    // 0x328060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x328064: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x328064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x328068: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x328068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x32806c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32806cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x328070: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x328074: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x328074u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x328078: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32807c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x32807cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x328080: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x328080u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x328084: 0x24e76a98  addiu       $a3, $a3, 0x6A98
    ctx->pc = 0x328084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    // 0x328088: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x328088u;
    SET_GPR_U32(ctx, 31, 0x328090u);
    ctx->pc = 0x32808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328088u;
    // 0x32808c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x328088u, 0x328090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328090u;
label_328090:
    // 0x328090: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x328090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328094: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x328094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x328098: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x328098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x32809c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32809cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3280a0: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x3280A0u;
    SET_GPR_U32(ctx, 31, 0x3280A8u);
    ctx->pc = 0x3280A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3280A0u;
    // 0x3280a4: 0x3446ffff  ori         $a2, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x3280A0u, 0x3280A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3280A8u;
label_3280a8:
    // 0x3280a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3280a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3280ac: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x3280ACu;
    SET_GPR_U32(ctx, 31, 0x3280B4u);
    ctx->pc = 0x3280B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3280ACu;
    // 0x3280b0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x3280ACu, 0x3280B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3280B4u;
label_3280b4:
    // 0x3280b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3280b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3280b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3280b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3280bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3280bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3280c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3280c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3280c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3280C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3280C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3280C4u;
        // 0x3280c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3280C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3280CCu;
    // 0x3280cc: 0x0  nop
    ctx->pc = 0x3280ccu;
    // NOP
    ctx->pc = 0x3280d0u;
}
