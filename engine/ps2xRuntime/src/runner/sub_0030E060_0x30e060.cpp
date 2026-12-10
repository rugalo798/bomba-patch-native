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

// Function: sub_0030E060
// Address: 0x30e060 - 0x30e0f0
void sub_0030E060_0x30e060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030E060_0x30e060");
#endif

    switch (ctx->pc) {
        case 0x30e098u: goto label_30e098;
        case 0x30e0acu: goto label_30e0ac;
        case 0x30e0bcu: goto label_30e0bc;
        case 0x30e0c8u: goto label_30e0c8;
        default: break;
    }

    ctx->pc = 0x30e060u;

    // 0x30e060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x30e060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x30e064: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x30e064u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x30e068: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x30e068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x30e06c: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x30e06cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x30e070: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30e070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30e074: 0x24e72810  addiu       $a3, $a3, 0x2810
    ctx->pc = 0x30e074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10256));
    // 0x30e078: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30e078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30e07c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x30e07cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e080: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30e080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e084: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x30e084u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x30e088: 0x3c050031  lui         $a1, 0x31
    ctx->pc = 0x30e088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)49 << 16));
    // 0x30e08c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30e08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30e090: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x30E090u;
    SET_GPR_U32(ctx, 31, 0x30E098u);
    ctx->pc = 0x30E094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E090u;
    // 0x30e094: 0x24a5de40  addiu       $a1, $a1, -0x21C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x30E090u, 0x30E098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E098u;
label_30e098:
    // 0x30e098: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30e098u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e09c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30e09cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e0a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e0a4: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x30E0A4u;
    SET_GPR_U32(ctx, 31, 0x30E0ACu);
    ctx->pc = 0x30E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E0A4u;
    // 0x30e0a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x30E0A4u, 0x30E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E0ACu;
label_30e0ac:
    // 0x30e0ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x30e0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e0b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e0b4: 0xc0c719c  jal         func_31C670
    ctx->pc = 0x30E0B4u;
    SET_GPR_U32(ctx, 31, 0x30E0BCu);
    ctx->pc = 0x30E0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E0B4u;
    // 0x30e0b8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C670u, 0x30E0B4u, 0x30E0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E0BCu;
label_30e0bc:
    // 0x30e0bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30e0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30e0c0: 0xc0c70e8  jal         func_31C3A0
    ctx->pc = 0x30E0C0u;
    SET_GPR_U32(ctx, 31, 0x30E0C8u);
    ctx->pc = 0x30E0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30E0C0u;
    // 0x30e0c4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x30E0C0u, 0x30E0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30E0C8u;
label_30e0c8:
    // 0x30e0c8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x30e0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30e0cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30e0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30e0d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30e0d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30e0d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30e0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30e0d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30e0d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30e0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x30E0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30E0DCu;
        // 0x30e0e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30E0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30E0E4u;
    // 0x30e0e4: 0x0  nop
    ctx->pc = 0x30e0e4u;
    // NOP
    // 0x30e0e8: 0x0  nop
    ctx->pc = 0x30e0e8u;
    // NOP
    // 0x30e0ec: 0x0  nop
    ctx->pc = 0x30e0ecu;
    // NOP
    ctx->pc = 0x30e0f0u;
}
