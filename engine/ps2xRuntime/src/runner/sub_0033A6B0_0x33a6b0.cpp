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

// Function: sub_0033A6B0
// Address: 0x33a6b0 - 0x33a730
void sub_0033A6B0_0x33a6b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A6B0_0x33a6b0");
#endif

    switch (ctx->pc) {
        case 0x33a6e0u: goto label_33a6e0;
        case 0x33a6f4u: goto label_33a6f4;
        case 0x33a700u: goto label_33a700;
        case 0x33a70cu: goto label_33a70c;
        default: break;
    }

    ctx->pc = 0x33a6b0u;

    // 0x33a6b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x33a6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x33a6b4: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33a6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
    // 0x33a6b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x33a6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x33a6bc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x33a6bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x33a6c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33a6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x33a6c4: 0x24a5a600  addiu       $a1, $a1, -0x5A00
    ctx->pc = 0x33a6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944256));
    // 0x33a6c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33a6c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a6cc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x33a6ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x33a6d0: 0x2404002b  addiu       $a0, $zero, 0x2B
    ctx->pc = 0x33a6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x33a6d4: 0x24e76d40  addiu       $a3, $a3, 0x6D40
    ctx->pc = 0x33a6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27968));
    // 0x33a6d8: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x33A6D8u;
    SET_GPR_U32(ctx, 31, 0x33A6E0u);
    ctx->pc = 0x33A6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A6D8u;
    // 0x33a6dc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x33A6D8u, 0x33A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A6E0u;
label_33a6e0:
    // 0x33a6e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x33a6e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a6e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x33a6e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a6e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a6ec: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x33A6ECu;
    SET_GPR_U32(ctx, 31, 0x33A6F4u);
    ctx->pc = 0x33A6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A6ECu;
    // 0x33a6f0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x33A6ECu, 0x33A6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A6F4u;
label_33a6f4:
    // 0x33a6f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33a6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a6f8: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x33A6F8u;
    SET_GPR_U32(ctx, 31, 0x33A700u);
    ctx->pc = 0x33A6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A6F8u;
    // 0x33a6fc: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x33A6F8u, 0x33A700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A700u;
label_33a700:
    // 0x33a700: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x33a700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x33a704: 0xc0c5c9c  jal         func_317270
    ctx->pc = 0x33A704u;
    SET_GPR_U32(ctx, 31, 0x33A70Cu);
    ctx->pc = 0x33A708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A704u;
    // 0x33a708: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317270u, 0x33A704u, 0x33A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A70Cu;
label_33a70c:
    // 0x33a70c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x33a70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33a710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33a710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33a714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a718: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33a718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a71c: 0x3e00008  jr          $ra
    ctx->pc = 0x33A71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A71Cu;
        // 0x33a720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A724u;
    // 0x33a724: 0x0  nop
    ctx->pc = 0x33a724u;
    // NOP
    // 0x33a728: 0x0  nop
    ctx->pc = 0x33a728u;
    // NOP
    // 0x33a72c: 0x0  nop
    ctx->pc = 0x33a72cu;
    // NOP
    ctx->pc = 0x33a730u;
}
