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

// Function: sub_0021C150
// Address: 0x21c150 - 0x21c1c0
void sub_0021C150_0x21c150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C150_0x21c150");
#endif

    switch (ctx->pc) {
        case 0x21c168u: goto label_21c168;
        case 0x21c170u: goto label_21c170;
        case 0x21c19cu: goto label_21c19c;
        default: break;
    }

    ctx->pc = 0x21c150u;

    // 0x21c150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c154: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21c154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21c158: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c15c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21c15cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c160: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C160u;
    SET_GPR_U32(ctx, 31, 0x21C168u);
    ctx->pc = 0x21C164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C160u;
    // 0x21c164: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C160u, 0x21C168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C168u;
label_21c168:
    // 0x21c168: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C168u;
    SET_GPR_U32(ctx, 31, 0x21C170u);
    ctx->pc = 0x21C16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C168u;
    // 0x21c16c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C168u, 0x21C170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C170u;
label_21c170:
    // 0x21c170: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c174: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21C174u;
    {
        const bool branch_taken_0x21c174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c174) {
            ctx->pc = 0x21C178u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C174u;
            // 0x21c178: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C1A0u;
            goto label_21c1a0;
        }
    }
    ctx->pc = 0x21C17Cu;
    // 0x21c17c: 0x52000008  beql        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21C17Cu;
    {
        const bool branch_taken_0x21c17c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c17c) {
            ctx->pc = 0x21C180u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C17Cu;
            // 0x21c180: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C1A0u;
            goto label_21c1a0;
        }
    }
    ctx->pc = 0x21C184u;
    // 0x21c184: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x21c184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21c188: 0x28620020  slti        $v0, $v1, 0x20
    ctx->pc = 0x21c188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c18c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C18Cu;
    {
        const bool branch_taken_0x21c18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c18c) {
            ctx->pc = 0x21C190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C18Cu;
            // 0x21c190: 0x701021  addu        $v0, $v1, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C19Cu;
            goto label_21c19c;
        }
    }
    ctx->pc = 0x21C194u;
    // 0x21c194: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21C194u;
    {
        const bool branch_taken_0x21c194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C194u;
        // 0x21c198: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c194) {
            ctx->pc = 0x21C1A0u;
            goto label_21c1a0;
        }
    }
    ctx->pc = 0x21C19Cu;
label_21c19c:
    // 0x21c19c: 0x904204b1  lbu         $v0, 0x4B1($v0)
    ctx->pc = 0x21c19cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1201)));
label_21c1a0:
    // 0x21c1a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21c1a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21c1a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c1a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c1a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c1a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c1ac: 0x3e00008  jr          $ra
    ctx->pc = 0x21C1ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C1ACu;
        // 0x21c1b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C1ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C1B4u;
    // 0x21c1b4: 0x0  nop
    ctx->pc = 0x21c1b4u;
    // NOP
    // 0x21c1b8: 0x0  nop
    ctx->pc = 0x21c1b8u;
    // NOP
    // 0x21c1bc: 0x0  nop
    ctx->pc = 0x21c1bcu;
    // NOP
    ctx->pc = 0x21c1c0u;
}
