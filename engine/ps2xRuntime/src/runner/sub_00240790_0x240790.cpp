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

// Function: sub_00240790
// Address: 0x240790 - 0x2409a0
void sub_00240790_0x240790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240790_0x240790");
#endif

    switch (ctx->pc) {
        case 0x2407b4u: goto label_2407b4;
        case 0x2407f8u: goto label_2407f8;
        case 0x24080cu: goto label_24080c;
        case 0x240814u: goto label_240814;
        case 0x240824u: goto label_240824;
        case 0x240874u: goto label_240874;
        case 0x24087cu: goto label_24087c;
        case 0x240890u: goto label_240890;
        case 0x2408ccu: goto label_2408cc;
        case 0x2408d4u: goto label_2408d4;
        case 0x2408e8u: goto label_2408e8;
        case 0x240904u: goto label_240904;
        case 0x24092cu: goto label_24092c;
        case 0x24093cu: goto label_24093c;
        case 0x240944u: goto label_240944;
        case 0x240954u: goto label_240954;
        case 0x240968u: goto label_240968;
        case 0x240970u: goto label_240970;
        case 0x240980u: goto label_240980;
        case 0x240988u: goto label_240988;
        default: break;
    }

    ctx->pc = 0x240790u;

    // 0x240790: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x240790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x240794: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x240794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x240798: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x240798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24079c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24079cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2407a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2407a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2407a4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2407a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2407a8: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x2407a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x2407ac: 0x2631c910  addiu       $s1, $s1, -0x36F0
    ctx->pc = 0x2407acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294953232));
    // 0x2407b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2407b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2407b4:
    // 0x2407b4: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x2407b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x2407b8: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2407B8u;
    {
        const bool branch_taken_0x2407b8 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2407b8) {
            ctx->pc = 0x2407BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2407B8u;
            // 0x2407bc: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2407C0u;
            goto label_2407c0;
        }
    }
    ctx->pc = 0x2407C0u;
label_2407c0:
    // 0x2407c0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2407c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2407c4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2407C4u;
    {
        const bool branch_taken_0x2407c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2407c4) {
            ctx->pc = 0x2407F8u;
            goto label_2407f8;
        }
    }
    ctx->pc = 0x2407CCu;
    // 0x2407cc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2407ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2407d0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2407D0u;
    {
        const bool branch_taken_0x2407d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2407d0) {
            ctx->pc = 0x2407F8u;
            goto label_2407f8;
        }
    }
    ctx->pc = 0x2407D8u;
    // 0x2407d8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2407d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2407dc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2407DCu;
    {
        const bool branch_taken_0x2407dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2407dc) {
            ctx->pc = 0x2407F8u;
            goto label_2407f8;
        }
    }
    ctx->pc = 0x2407E4u;
    // 0x2407e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2407e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2407e8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2407E8u;
    {
        const bool branch_taken_0x2407e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2407e8) {
            ctx->pc = 0x2407F8u;
            goto label_2407f8;
        }
    }
    ctx->pc = 0x2407F0u;
    // 0x2407f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2407F0u;
    {
        const bool branch_taken_0x2407f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2407F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2407F0u;
        // 0x2407f4: 0x8f829e0c  lw          $v0, -0x61F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2407f0) {
            ctx->pc = 0x240814u;
            goto label_240814;
        }
    }
    ctx->pc = 0x2407F8u;
label_2407f8:
    // 0x2407f8: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x2407f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2407fc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2407fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x240800: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x240800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240804: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x240804u;
    SET_GPR_U32(ctx, 31, 0x24080Cu);
    ctx->pc = 0x240808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240804u;
    // 0x240808: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x240804u, 0x24080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24080Cu;
label_24080c:
    // 0x24080c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24080Cu;
    {
        const bool branch_taken_0x24080c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24080Cu;
        // 0x240810: 0x8f839e08  lw          $v1, -0x61F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24080c) {
            ctx->pc = 0x240828u;
            goto label_240828;
        }
    }
    ctx->pc = 0x240814u;
label_240814:
    // 0x240814: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x240814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x240818: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x240818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24081c: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x24081Cu;
    SET_GPR_U32(ctx, 31, 0x240824u);
    ctx->pc = 0x240820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24081Cu;
    // 0x240820: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x24081Cu, 0x240824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240824u;
label_240824:
    // 0x240824: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
label_240828:
    // 0x240828: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x240828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x24082c: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x24082cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x240830: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x240830u;
    {
        const bool branch_taken_0x240830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x240830) {
            ctx->pc = 0x2408E8u;
            goto label_2408e8;
        }
    }
    ctx->pc = 0x240838u;
    // 0x240838: 0x82230001  lb          $v1, 0x1($s1)
    ctx->pc = 0x240838u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x24083c: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x24083Cu;
    {
        const bool branch_taken_0x24083c = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x24083c) {
            ctx->pc = 0x240840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24083Cu;
            // 0x240840: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240844u;
            goto label_240844;
        }
    }
    ctx->pc = 0x240844u;
label_240844:
    // 0x240844: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x240844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x240848: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x240848u;
    {
        const bool branch_taken_0x240848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240848) {
            ctx->pc = 0x24087Cu;
            goto label_24087c;
        }
    }
    ctx->pc = 0x240850u;
    // 0x240850: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x240850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x240854: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x240854u;
    {
        const bool branch_taken_0x240854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240854) {
            ctx->pc = 0x24087Cu;
            goto label_24087c;
        }
    }
    ctx->pc = 0x24085Cu;
    // 0x24085c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24085cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240860: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x240860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240864: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x240864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x240868: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x240868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24086c: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x24086Cu;
    SET_GPR_U32(ctx, 31, 0x240874u);
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x24086Cu, 0x240874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240874u;
label_240874:
    // 0x240874: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x240874u;
    {
        const bool branch_taken_0x240874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240874u;
        // 0x240878: 0x82230003  lb          $v1, 0x3($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240874) {
            ctx->pc = 0x240894u;
            goto label_240894;
        }
    }
    ctx->pc = 0x24087Cu;
label_24087c:
    // 0x24087c: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x24087cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x240880: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x240880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x240884: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x240884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240888: 0xc22287c  jal         func_88A1F0
    ctx->pc = 0x240888u;
    SET_GPR_U32(ctx, 31, 0x240890u);
    ctx->pc = 0x24088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240888u;
    // 0x24088c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1F0u, 0x240888u, 0x240890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240890u;
label_240890:
    // 0x240890: 0x82230003  lb          $v1, 0x3($s1)
    ctx->pc = 0x240890u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
label_240894:
    // 0x240894: 0x5060001b  beql        $v1, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x240894u;
    {
        const bool branch_taken_0x240894 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x240894) {
            ctx->pc = 0x240898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240894u;
            // 0x240898: 0x82230001  lb          $v1, 0x1($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240904u;
            goto label_240904;
        }
    }
    ctx->pc = 0x24089Cu;
    // 0x24089c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24089cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2408a0: 0x50620033  beql        $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2408A0u;
    {
        const bool branch_taken_0x2408a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2408a0) {
            ctx->pc = 0x2408A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2408A0u;
            // 0x2408a4: 0x8f829e08  lw          $v0, -0x61F8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240970u;
            goto label_240970;
        }
    }
    ctx->pc = 0x2408A8u;
    // 0x2408a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2408a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2408ac: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2408ACu;
    {
        const bool branch_taken_0x2408ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2408ac) {
            ctx->pc = 0x2408B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2408ACu;
            // 0x2408b0: 0x8f839e08  lw          $v1, -0x61F8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2408D4u;
            goto label_2408d4;
        }
    }
    ctx->pc = 0x2408B4u;
    // 0x2408b4: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x2408b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x2408b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2408b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2408bc: 0x3445000b  ori         $a1, $v0, 0xB
    ctx->pc = 0x2408bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x2408c0: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x2408c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2408c4: 0xc2227c8  jal         func_889F20
    ctx->pc = 0x2408C4u;
    SET_GPR_U32(ctx, 31, 0x2408CCu);
    ctx->pc = 0x2408C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2408C4u;
    // 0x2408c8: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F20u, 0x2408C4u, 0x2408CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2408CCu;
label_2408cc:
    // 0x2408cc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2408CCu;
    {
        const bool branch_taken_0x2408cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2408D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2408CCu;
        // 0x2408d0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2408cc) {
            ctx->pc = 0x2408ECu;
            goto label_2408ec;
        }
    }
    ctx->pc = 0x2408D4u;
label_2408d4:
    // 0x2408d4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x2408d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x2408d8: 0x3445000c  ori         $a1, $v0, 0xC
    ctx->pc = 0x2408d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12);
    // 0x2408dc: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x2408dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x2408e0: 0xc2227c8  jal         func_889F20
    ctx->pc = 0x2408E0u;
    SET_GPR_U32(ctx, 31, 0x2408E8u);
    ctx->pc = 0x2408E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2408E0u;
    // 0x2408e4: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F20u, 0x2408E0u, 0x2408E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2408E8u;
label_2408e8:
    // 0x2408e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2408e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2408ec:
    // 0x2408ec: 0x26310034  addiu       $s1, $s1, 0x34
    ctx->pc = 0x2408ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
    // 0x2408f0: 0x2a430008  slti        $v1, $s2, 0x8
    ctx->pc = 0x2408f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2408f4: 0x1460ffaf  bnez        $v1, . + 4 + (-0x51 << 2)
    ctx->pc = 0x2408F4u;
    {
        const bool branch_taken_0x2408f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2408F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2408F4u;
        // 0x2408f8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2408f4) {
            ctx->pc = 0x2407B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2407b4;
        }
    }
    ctx->pc = 0x2408FCu;
    // 0x2408fc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2408FCu;
    {
        const bool branch_taken_0x2408fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2408FCu;
        // 0x240900: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2408fc) {
            ctx->pc = 0x240988u;
            goto label_240988;
        }
    }
    ctx->pc = 0x240904u;
label_240904:
    // 0x240904: 0x58600001  blezl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x240904u;
    {
        const bool branch_taken_0x240904 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x240904) {
            ctx->pc = 0x240908u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240904u;
            // 0x240908: 0x31823  negu        $v1, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24090Cu;
            goto label_24090c;
        }
    }
    ctx->pc = 0x24090Cu;
label_24090c:
    // 0x24090c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x24090cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x240910: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x240910u;
    {
        const bool branch_taken_0x240910 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240910) {
            ctx->pc = 0x24092Cu;
            goto label_24092c;
        }
    }
    ctx->pc = 0x240918u;
    // 0x240918: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x240918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24091c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24091Cu;
    {
        const bool branch_taken_0x24091c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24091c) {
            ctx->pc = 0x24092Cu;
            goto label_24092c;
        }
    }
    ctx->pc = 0x240924u;
    // 0x240924: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x240924u;
    {
        const bool branch_taken_0x240924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240924u;
        // 0x240928: 0x3c05003c  lui         $a1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240924) {
            ctx->pc = 0x240944u;
            goto label_240944;
        }
    }
    ctx->pc = 0x24092Cu;
label_24092c:
    // 0x24092c: 0x3c05003c  lui         $a1, 0x3C
    ctx->pc = 0x24092cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)60 << 16));
    // 0x240930: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x240930u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x240934: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x240934u;
    SET_GPR_U32(ctx, 31, 0x24093Cu);
    ctx->pc = 0x240938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240934u;
    // 0x240938: 0x24a59af0  addiu       $a1, $a1, -0x6510 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x240934u, 0x24093Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24093Cu;
label_24093c:
    // 0x24093c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24093Cu;
    {
        const bool branch_taken_0x24093c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24093Cu;
        // 0x240940: 0x8f829e08  lw          $v0, -0x61F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24093c) {
            ctx->pc = 0x240958u;
            goto label_240958;
        }
    }
    ctx->pc = 0x240944u;
label_240944:
    // 0x240944: 0x26460001  addiu       $a2, $s2, 0x1
    ctx->pc = 0x240944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x240948: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x240948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24094c: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x24094Cu;
    SET_GPR_U32(ctx, 31, 0x240954u);
    ctx->pc = 0x240950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24094Cu;
    // 0x240950: 0x24a59af8  addiu       $a1, $a1, -0x6508 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x24094Cu, 0x240954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240954u;
label_240954:
    // 0x240954: 0x8f829e08  lw          $v0, -0x61F8($gp)
    ctx->pc = 0x240954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
label_240958:
    // 0x240958: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x240958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24095c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x24095cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240960: 0xc2227d0  jal         func_889F40
    ctx->pc = 0x240960u;
    SET_GPR_U32(ctx, 31, 0x240968u);
    ctx->pc = 0x240964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240960u;
    // 0x240964: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F40u, 0x240960u, 0x240968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240968u;
label_240968:
    // 0x240968: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x240968u;
    {
        const bool branch_taken_0x240968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240968) {
            ctx->pc = 0x2408E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2408e8;
        }
    }
    ctx->pc = 0x240970u;
label_240970:
    // 0x240970: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x240970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x240974: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x240974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x240978: 0xc2227d0  jal         func_889F40
    ctx->pc = 0x240978u;
    SET_GPR_U32(ctx, 31, 0x240980u);
    ctx->pc = 0x24097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240978u;
    // 0x24097c: 0x26250004  addiu       $a1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F40u, 0x240978u, 0x240980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240980u;
label_240980:
    // 0x240980: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x240980u;
    {
        const bool branch_taken_0x240980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240980) {
            ctx->pc = 0x2408E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2408e8;
        }
    }
    ctx->pc = 0x240988u;
label_240988:
    // 0x240988: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x240988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24098c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24098cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240990: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x240990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240994: 0x3e00008  jr          $ra
    ctx->pc = 0x240994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240994u;
        // 0x240998: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24099Cu;
    // 0x24099c: 0x0  nop
    ctx->pc = 0x24099cu;
    // NOP
    ctx->pc = 0x2409a0u;
}
