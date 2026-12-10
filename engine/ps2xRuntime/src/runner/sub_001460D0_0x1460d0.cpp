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

// Function: sub_001460D0
// Address: 0x1460d0 - 0x146190
void sub_001460D0_0x1460d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001460D0_0x1460d0");
#endif

    switch (ctx->pc) {
        case 0x1460ecu: goto label_1460ec;
        case 0x146118u: goto label_146118;
        case 0x146130u: goto label_146130;
        case 0x146138u: goto label_146138;
        case 0x146144u: goto label_146144;
        case 0x14615cu: goto label_14615c;
        case 0x14616cu: goto label_14616c;
        default: break;
    }

    ctx->pc = 0x1460d0u;

    // 0x1460d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1460d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1460d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1460d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1460d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1460d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1460dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1460dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1460e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1460e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1460e4: 0xc053d28  jal         func_14F4A0
    ctx->pc = 0x1460E4u;
    SET_GPR_U32(ctx, 31, 0x1460ECu);
    ctx->pc = 0x1460E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1460E4u;
    // 0x1460e8: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4A0u, 0x1460E4u, 0x1460ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1460ECu;
label_1460ec:
    // 0x1460ec: 0x9e500004  lwu         $s0, 0x4($s2)
    ctx->pc = 0x1460ecu;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x1460f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1460f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1460f4: 0x9e440008  lwu         $a0, 0x8($s2)
    ctx->pc = 0x1460f4u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x1460f8: 0xffa40048  sd          $a0, 0x48($sp)
    ctx->pc = 0x1460f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 4));
    // 0x1460fc: 0x92440002  lbu         $a0, 0x2($s2)
    ctx->pc = 0x1460fcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x146100: 0x1083000d  beq         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x146100u;
    {
        const bool branch_taken_0x146100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x146104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146100u;
        // 0x146104: 0x26510020  addiu       $s1, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146100) {
            ctx->pc = 0x146138u;
            goto label_146138;
        }
    }
    ctx->pc = 0x146108u;
    // 0x146108: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x146108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x14610c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x14610cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146110: 0xc053d08  jal         func_14F420
    ctx->pc = 0x146110u;
    SET_GPR_U32(ctx, 31, 0x146118u);
    ctx->pc = 0x146114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146110u;
    // 0x146114: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x146110u, 0x146118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146118u;
label_146118:
    // 0x146118: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x146118u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14611c: 0x10303c  dsll32      $a2, $s0, 0
    ctx->pc = 0x14611cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 0));
    // 0x146120: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x146120u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x146124: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x146124u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146128: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x146128u;
    SET_GPR_U32(ctx, 31, 0x146130u);
    ctx->pc = 0x14612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146128u;
    // 0x14612c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x146128u, 0x146130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146130u;
label_146130:
    // 0x146130: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x146130u;
    {
        const bool branch_taken_0x146130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146130u;
        // 0x146134: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x146130) {
            ctx->pc = 0x146170u;
            goto label_146170;
        }
    }
    ctx->pc = 0x146138u;
label_146138:
    // 0x146138: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x146138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x14613c: 0xc053d08  jal         func_14F420
    ctx->pc = 0x14613Cu;
    SET_GPR_U32(ctx, 31, 0x146144u);
    ctx->pc = 0x146140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14613Cu;
    // 0x146140: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x14613Cu, 0x146144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x146144u;
label_146144:
    // 0x146144: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x146144u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146148: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x146148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14614c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x14614cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146150: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x146150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146154: 0xc051878  jal         func_1461E0
    ctx->pc = 0x146154u;
    SET_GPR_U32(ctx, 31, 0x14615Cu);
    ctx->pc = 0x146158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146154u;
    // 0x146158: 0x27a70048  addiu       $a3, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461E0u, 0x146154u, 0x14615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14615Cu;
label_14615c:
    // 0x14615c: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x14615cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x146160: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x146160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146164: 0xc041716  jal         func_105C58
    ctx->pc = 0x146164u;
    SET_GPR_U32(ctx, 31, 0x14616Cu);
    ctx->pc = 0x146168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146164u;
    // 0x146168: 0x2422821  addu        $a1, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x105C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x105C58u, 0x146164u, 0x14616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14616Cu;
label_14616c:
    // 0x14616c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x14616cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_146170:
    // 0x146170: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x146170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146174: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x146174u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14617c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14617cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x146180: 0x3e00008  jr          $ra
    ctx->pc = 0x146180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x146180u;
        // 0x146184: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x146180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146188u;
    // 0x146188: 0x0  nop
    ctx->pc = 0x146188u;
    // NOP
    // 0x14618c: 0x0  nop
    ctx->pc = 0x14618cu;
    // NOP
    ctx->pc = 0x146190u;
}
