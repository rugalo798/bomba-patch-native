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

// Function: sub_003274C0
// Address: 0x3274c0 - 0x327530
void sub_003274C0_0x3274c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003274C0_0x3274c0");
#endif

    switch (ctx->pc) {
        case 0x3274d8u: goto label_3274d8;
        case 0x3274e8u: goto label_3274e8;
        case 0x3274f4u: goto label_3274f4;
        case 0x327514u: goto label_327514;
        default: break;
    }

    ctx->pc = 0x3274c0u;

    // 0x3274c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3274c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3274c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3274c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3274c8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3274c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3274cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3274ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3274d0: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x3274D0u;
    SET_GPR_U32(ctx, 31, 0x3274D8u);
    ctx->pc = 0x3274D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3274D0u;
    // 0x3274d4: 0x27a4002f  addiu       $a0, $sp, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x3274D0u, 0x3274D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3274D8u;
label_3274d8:
    // 0x3274d8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3274D8u;
    {
        const bool branch_taken_0x3274d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3274d8) {
            ctx->pc = 0x3274DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3274D8u;
            // 0x3274dc: 0x2604002c  addiu       $a0, $s0, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3274E8u;
            goto label_3274e8;
        }
    }
    ctx->pc = 0x3274E0u;
    // 0x3274e0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3274E0u;
    {
        const bool branch_taken_0x3274e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3274E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3274E0u;
        // 0x3274e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3274e0) {
            ctx->pc = 0x327518u;
            goto label_327518;
        }
    }
    ctx->pc = 0x3274E8u;
label_3274e8:
    // 0x3274e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3274e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3274ec: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x3274ECu;
    SET_GPR_U32(ctx, 31, 0x3274F4u);
    ctx->pc = 0x3274F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3274ECu;
    // 0x3274f0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x3274ECu, 0x3274F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3274F4u;
label_3274f4:
    // 0x3274f4: 0x93a2002f  lbu         $v0, 0x2F($sp)
    ctx->pc = 0x3274f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 47)));
    // 0x3274f8: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x3274f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x3274fc: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x3274fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x327500: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327504: 0x24a571a0  addiu       $a1, $a1, 0x71A0
    ctx->pc = 0x327504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29088));
    // 0x327508: 0x24c66a98  addiu       $a2, $a2, 0x6A98
    ctx->pc = 0x327508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27288));
    // 0x32750c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x32750Cu;
    SET_GPR_U32(ctx, 31, 0x327514u);
    ctx->pc = 0x327510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32750Cu;
    // 0x327510: 0xae020034  sw          $v0, 0x34($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x32750Cu, 0x327514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327514u;
label_327514:
    // 0x327514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_327518:
    // 0x327518: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x327518u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32751c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32751cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327520: 0x3e00008  jr          $ra
    ctx->pc = 0x327520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327520u;
        // 0x327524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327528u;
    // 0x327528: 0x0  nop
    ctx->pc = 0x327528u;
    // NOP
    // 0x32752c: 0x0  nop
    ctx->pc = 0x32752cu;
    // NOP
    ctx->pc = 0x327530u;
}
