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

// Function: sub_00342730
// Address: 0x342730 - 0x342b60
void sub_00342730_0x342730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00342730_0x342730");
#endif

    switch (ctx->pc) {
        case 0x342768u: goto label_342768;
        case 0x342770u: goto label_342770;
        case 0x342778u: goto label_342778;
        case 0x342788u: goto label_342788;
        case 0x3427a8u: goto label_3427a8;
        case 0x3427dcu: goto label_3427dc;
        case 0x3427e8u: goto label_3427e8;
        case 0x342804u: goto label_342804;
        case 0x342814u: goto label_342814;
        case 0x342834u: goto label_342834;
        case 0x342840u: goto label_342840;
        case 0x34286cu: goto label_34286c;
        case 0x34287cu: goto label_34287c;
        case 0x34289cu: goto label_34289c;
        case 0x3428a8u: goto label_3428a8;
        case 0x3428e0u: goto label_3428e0;
        case 0x342920u: goto label_342920;
        case 0x342924u: goto label_342924;
        case 0x342948u: goto label_342948;
        case 0x342964u: goto label_342964;
        case 0x342990u: goto label_342990;
        case 0x342998u: goto label_342998;
        case 0x3429bcu: goto label_3429bc;
        case 0x3429d4u: goto label_3429d4;
        case 0x342a04u: goto label_342a04;
        case 0x342a40u: goto label_342a40;
        case 0x342a64u: goto label_342a64;
        case 0x342ab8u: goto label_342ab8;
        case 0x342ae4u: goto label_342ae4;
        case 0x342af0u: goto label_342af0;
        case 0x342b40u: goto label_342b40;
        case 0x342b48u: goto label_342b48;
        default: break;
    }

    ctx->pc = 0x342730u;

    // 0x342730: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x342730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x342734: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x342734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342738: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x342738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x34273c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34273cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x342740: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x342740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x342744: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x342744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x342748: 0x8f84a1e8  lw          $a0, -0x5E18($gp)
    ctx->pc = 0x342748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x34274c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x34274cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x342750: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x342750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x342754: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x342754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x342758: 0x90630020  lbu         $v1, 0x20($v1)
    ctx->pc = 0x342758u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x34275c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x34275cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x342760: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x342760u;
    {
        const bool branch_taken_0x342760 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x342760) {
            ctx->pc = 0x342764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342760u;
            // 0x342764: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342770u;
            goto label_342770;
        }
    }
    ctx->pc = 0x342768u;
label_342768:
    // 0x342768: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x342768u;
    {
        const bool branch_taken_0x342768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342768u;
        // 0x34276c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342768) {
            ctx->pc = 0x342B48u;
            goto label_342b48;
        }
    }
    ctx->pc = 0x342770u;
label_342770:
    // 0x342770: 0xc0cf204  jal         func_33C810
    ctx->pc = 0x342770u;
    SET_GPR_U32(ctx, 31, 0x342778u);
    ctx->pc = 0x33C810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33C810u, 0x342770u, 0x342778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342778u;
label_342778:
    // 0x342778: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34277c: 0x27858294  addiu       $a1, $gp, -0x7D6C
    ctx->pc = 0x34277cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935188));
    // 0x342780: 0xc0d04ac  jal         func_3412B0
    ctx->pc = 0x342780u;
    SET_GPR_U32(ctx, 31, 0x342788u);
    ctx->pc = 0x342784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342780u;
    // 0x342784: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3412B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3412B0u, 0x342780u, 0x342788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342788u;
label_342788:
    // 0x342788: 0x8f85a1e8  lw          $a1, -0x5E18($gp)
    ctx->pc = 0x342788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x34278c: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x34278cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342790: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x342790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x342794: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x342794u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x342798: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x342798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x34279c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x34279cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3427a0: 0xc0b8ea8  jal         func_2E3AA0
    ctx->pc = 0x3427A0u;
    SET_GPR_U32(ctx, 31, 0x3427A8u);
    ctx->pc = 0x3427A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3427A0u;
    // 0x3427a4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3AA0u, 0x3427A0u, 0x3427A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3427A8u;
label_3427a8:
    // 0x3427a8: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3427a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x3427ac: 0x2784a1ec  addiu       $a0, $gp, -0x5E14
    ctx->pc = 0x3427acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x3427b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3427b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3427b4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x3427b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x3427b8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3427b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3427bc: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x3427bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x3427c0: 0x8f82a1e8  lw          $v0, -0x5E18($gp)
    ctx->pc = 0x3427c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x3427c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3427c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x3427c8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x3427c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x3427cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3427ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3427d0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3427d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3427d4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x3427D4u;
    SET_GPR_U32(ctx, 31, 0x3427DCu);
    ctx->pc = 0x3427D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3427D4u;
    // 0x3427d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3427D4u, 0x3427DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3427DCu;
label_3427dc:
    // 0x3427dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3427dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3427e0: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x3427E0u;
    SET_GPR_U32(ctx, 31, 0x3427E8u);
    ctx->pc = 0x3427E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3427E0u;
    // 0x3427e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x3427E0u, 0x3427E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3427E8u;
label_3427e8:
    // 0x3427e8: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3427e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x3427ec: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3427ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x3427f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3427f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3427f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3427f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3427f8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3427f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3427fc: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x3427FCu;
    SET_GPR_U32(ctx, 31, 0x342804u);
    ctx->pc = 0x342800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3427FCu;
    // 0x342800: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x3427FCu, 0x342804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342804u;
label_342804:
    // 0x342804: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x342804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342808: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x342808u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x34280c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x34280Cu;
    {
        const bool branch_taken_0x34280c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x342810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34280Cu;
        // 0x342810: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34280c) {
            ctx->pc = 0x342850u;
            goto label_342850;
        }
    }
    ctx->pc = 0x342814u;
label_342814:
    // 0x342814: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342818: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x34281c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34281cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342820: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342824: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342828: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x342828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34282c: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x34282Cu;
    SET_GPR_U32(ctx, 31, 0x342834u);
    ctx->pc = 0x342830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34282Cu;
    // 0x342830: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x34282Cu, 0x342834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342834u;
label_342834:
    // 0x342834: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342838: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x342838u;
    SET_GPR_U32(ctx, 31, 0x342840u);
    ctx->pc = 0x34283Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342838u;
    // 0x34283c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x342838u, 0x342840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342840u;
label_342840:
    // 0x342840: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x342840u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x342844: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x342844u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x342848: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x342848u;
    {
        const bool branch_taken_0x342848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x342848) {
            ctx->pc = 0x342814u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342814;
        }
    }
    ctx->pc = 0x342850u;
label_342850:
    // 0x342850: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342854: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342858: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x34285c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x34285cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342860: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342860u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342864: 0xc0b8e3c  jal         func_2E38F0
    ctx->pc = 0x342864u;
    SET_GPR_U32(ctx, 31, 0x34286Cu);
    ctx->pc = 0x342868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342864u;
    // 0x342868: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E38F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E38F0u, 0x342864u, 0x34286Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34286Cu;
label_34286c:
    // 0x34286c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34286cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342870: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x342870u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x342874: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x342874u;
    {
        const bool branch_taken_0x342874 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x342878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342874u;
        // 0x342878: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342874) {
            ctx->pc = 0x3428B8u;
            goto label_3428b8;
        }
    }
    ctx->pc = 0x34287Cu;
label_34287c:
    // 0x34287c: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x34287cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342880: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342884: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342888: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x34288c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x34288cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342890: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x342890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342894: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342894u;
    SET_GPR_U32(ctx, 31, 0x34289Cu);
    ctx->pc = 0x342898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342894u;
    // 0x342898: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342894u, 0x34289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34289Cu;
label_34289c:
    // 0x34289c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34289cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3428a0: 0xc0736c4  jal         func_1CDB10
    ctx->pc = 0x3428A0u;
    SET_GPR_U32(ctx, 31, 0x3428A8u);
    ctx->pc = 0x3428A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3428A0u;
    // 0x3428a4: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB10u, 0x3428A0u, 0x3428A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3428A8u;
label_3428a8:
    // 0x3428a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x3428a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3428ac: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x3428acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x3428b0: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x3428B0u;
    {
        const bool branch_taken_0x3428b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3428b0) {
            ctx->pc = 0x34287Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34287c;
        }
    }
    ctx->pc = 0x3428B8u;
label_3428b8:
    // 0x3428b8: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3428b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x3428bc: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3428bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x3428c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3428c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3428c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3428c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3428c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3428c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3428cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3428ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3428d0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3428d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x3428d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3428d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3428d8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x3428D8u;
    SET_GPR_U32(ctx, 31, 0x3428E0u);
    ctx->pc = 0x3428DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3428D8u;
    // 0x3428dc: 0x280c0  sll         $s0, $v0, 3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3428D8u, 0x3428E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3428E0u;
label_3428e0:
    // 0x3428e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3428e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3428e4: 0x8f88a1e8  lw          $t0, -0x5E18($gp)
    ctx->pc = 0x3428e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x3428e8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x3428e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3428ec: 0x2784a1ec  addiu       $a0, $gp, -0x5E14
    ctx->pc = 0x3428ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x3428f0: 0x244275e0  addiu       $v0, $v0, 0x75E0
    ctx->pc = 0x3428f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30176));
    // 0x3428f4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x3428f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x3428f8: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x3428f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x3428fc: 0x244275e4  addiu       $v0, $v0, 0x75E4
    ctx->pc = 0x3428fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30180));
    // 0x342900: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x342900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x342904: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x342904u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342908: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x342908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x34290c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x34290cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x342910: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342914: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342918: 0xc0b92c4  jal         func_2E4B10
    ctx->pc = 0x342918u;
    SET_GPR_U32(ctx, 31, 0x342920u);
    ctx->pc = 0x34291Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342918u;
    // 0x34291c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E4B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E4B10u, 0x342918u, 0x342920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342920u;
label_342920:
    // 0x342920: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x342920u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342924:
    // 0x342924: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342928: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x34292c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34292cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342930: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342930u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342934: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342938: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x34293c: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x34293cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342940: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342940u;
    SET_GPR_U32(ctx, 31, 0x342948u);
    ctx->pc = 0x342944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342940u;
    // 0x342944: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342940u, 0x342948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342948u;
label_342948:
    // 0x342948: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x342948u;
    {
        const bool branch_taken_0x342948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342948) {
            ctx->pc = 0x342958u;
            goto label_342958;
        }
    }
    ctx->pc = 0x342950u;
    // 0x342950: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x342950u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x342954: 0x0  nop
    ctx->pc = 0x342954u;
    // NOP
label_342958:
    // 0x342958: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x342958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34295c: 0xc075678  jal         func_1D59E0
    ctx->pc = 0x34295Cu;
    SET_GPR_U32(ctx, 31, 0x342964u);
    ctx->pc = 0x342960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34295Cu;
    // 0x342960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D59E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D59E0u, 0x34295Cu, 0x342964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342964u;
label_342964:
    // 0x342964: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x342964u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x342968: 0x2a210005  slti        $at, $s1, 0x5
    ctx->pc = 0x342968u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x34296c: 0x1420ffed  bnez        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x34296Cu;
    {
        const bool branch_taken_0x34296c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x34296c) {
            ctx->pc = 0x342924u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342924;
        }
    }
    ctx->pc = 0x342974u;
    // 0x342974: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342978: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x342978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x34297c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x34297cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342980: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x342980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x342984: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342988: 0xc0b0e9c  jal         func_2C3A70
    ctx->pc = 0x342988u;
    SET_GPR_U32(ctx, 31, 0x342990u);
    ctx->pc = 0x34298Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342988u;
    // 0x34298c: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C3A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C3A70u, 0x342988u, 0x342990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342990u;
label_342990:
    // 0x342990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x342990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342994: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x342994u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_342998:
    // 0x342998: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342998u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x34299c: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x34299cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x3429a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3429a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3429a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3429a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3429a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3429a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3429ac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3429acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3429b0: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x3429b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3429b4: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x3429B4u;
    SET_GPR_U32(ctx, 31, 0x3429BCu);
    ctx->pc = 0x3429B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3429B4u;
    // 0x3429b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3429B4u, 0x3429BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3429BCu;
label_3429bc:
    // 0x3429bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3429BCu;
    {
        const bool branch_taken_0x3429bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3429bc) {
            ctx->pc = 0x3429C8u;
            goto label_3429c8;
        }
    }
    ctx->pc = 0x3429C4u;
    // 0x3429c4: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3429c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3429c8:
    // 0x3429c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3429c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3429cc: 0xc075644  jal         func_1D5910
    ctx->pc = 0x3429CCu;
    SET_GPR_U32(ctx, 31, 0x3429D4u);
    ctx->pc = 0x3429D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3429CCu;
    // 0x3429d0: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5910u, 0x3429CCu, 0x3429D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3429D4u;
label_3429d4:
    // 0x3429d4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3429d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x3429d8: 0x2a410005  slti        $at, $s2, 0x5
    ctx->pc = 0x3429d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3429dc: 0x1420ffee  bnez        $at, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3429DCu;
    {
        const bool branch_taken_0x3429dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x3429dc) {
            ctx->pc = 0x342998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342998;
        }
    }
    ctx->pc = 0x3429E4u;
    // 0x3429e4: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x3429e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x3429e8: 0x2782a1ec  addiu       $v0, $gp, -0x5E14
    ctx->pc = 0x3429e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x3429ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3429ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3429f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3429f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3429f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3429f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3429f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3429f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3429fc: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x3429FCu;
    SET_GPR_U32(ctx, 31, 0x342A04u);
    ctx->pc = 0x342A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3429FCu;
    // 0x342a00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x3429FCu, 0x342A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342A04u;
label_342a04:
    // 0x342a04: 0x8f87a1e8  lw          $a3, -0x5E18($gp)
    ctx->pc = 0x342a04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342a08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x342a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342a0c: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x342a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x342a10: 0x2785a1ec  addiu       $a1, $gp, -0x5E14
    ctx->pc = 0x342a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342a14: 0x2463ace0  addiu       $v1, $v1, -0x5320
    ctx->pc = 0x342a14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946016));
    // 0x342a18: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x342a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x342a1c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x342a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x342a20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342a24: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x342a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x342a28: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x342a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x342a2c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x342a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x342a30: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342a34: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x342a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x342a38: 0xc0b8f48  jal         func_2E3D20
    ctx->pc = 0x342A38u;
    SET_GPR_U32(ctx, 31, 0x342A40u);
    ctx->pc = 0x342A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342A38u;
    // 0x342a3c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3D20u, 0x342A38u, 0x342A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342A40u;
label_342a40:
    // 0x342a40: 0x8f84a1e8  lw          $a0, -0x5E18($gp)
    ctx->pc = 0x342a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342a44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x342a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342a48: 0x2783a1ec  addiu       $v1, $gp, -0x5E14
    ctx->pc = 0x342a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342a4c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x342a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x342a50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x342a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x342a54: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x342a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342a58: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x342a58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x342a5c: 0xc0b8e78  jal         func_2E39E0
    ctx->pc = 0x342A5Cu;
    SET_GPR_U32(ctx, 31, 0x342A64u);
    ctx->pc = 0x342A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342A5Cu;
    // 0x342a60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39E0u, 0x342A5Cu, 0x342A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342A64u;
label_342a64:
    // 0x342a64: 0x8f85a1e8  lw          $a1, -0x5E18($gp)
    ctx->pc = 0x342a64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342a68: 0x2787a1ec  addiu       $a3, $gp, -0x5E14
    ctx->pc = 0x342a68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342a6c: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x342a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x342a70: 0x64040002  daddiu      $a0, $zero, 0x2
    ctx->pc = 0x342a70u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)2);
    // 0x342a74: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x342a74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x342a78: 0xe52821  addu        $a1, $a3, $a1
    ctx->pc = 0x342a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x342a7c: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x342a7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x342a80: 0x90c50020  lbu         $a1, 0x20($a2)
    ctx->pc = 0x342a80u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x342a84: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x342a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x342a88: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x342a88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x342a8c: 0xa0c30020  sb          $v1, 0x20($a2)
    ctx->pc = 0x342a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x342a90: 0x8f83a1e8  lw          $v1, -0x5E18($gp)
    ctx->pc = 0x342a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342a94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x342a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x342a98: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x342a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x342a9c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x342a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x342aa0: 0x90830020  lbu         $v1, 0x20($a0)
    ctx->pc = 0x342aa0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x342aa4: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x342aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x342aa8: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x342aa8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x342aac: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x342AACu;
    {
        const bool branch_taken_0x342aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x342aac) {
            ctx->pc = 0x342AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x342AACu;
            // 0x342ab0: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x342AE4u;
            goto label_342ae4;
        }
    }
    ctx->pc = 0x342AB4u;
    // 0x342ab4: 0x8f86a1e8  lw          $a2, -0x5E18($gp)
    ctx->pc = 0x342ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
label_342ab8:
    // 0x342ab8: 0x2785a1ec  addiu       $a1, $gp, -0x5E14
    ctx->pc = 0x342ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342abc: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x342abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x342ac0: 0x64040001  daddiu      $a0, $zero, 0x1
    ctx->pc = 0x342ac0u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x342ac4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x342ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x342ac8: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x342ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x342acc: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x342accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x342ad0: 0x90c50020  lbu         $a1, 0x20($a2)
    ctx->pc = 0x342ad0u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x342ad4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x342ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x342ad8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x342ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x342adc: 0x1000ff22  b           . + 4 + (-0xDE << 2)
    ctx->pc = 0x342ADCu;
    {
        const bool branch_taken_0x342adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342ADCu;
        // 0x342ae0: 0xa0c30020  sb          $v1, 0x20($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342adc) {
            ctx->pc = 0x342768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342768;
        }
    }
    ctx->pc = 0x342AE4u;
label_342ae4:
    // 0x342ae4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x342ae4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x342ae8: 0xc0b8e6c  jal         func_2E39B0
    ctx->pc = 0x342AE8u;
    SET_GPR_U32(ctx, 31, 0x342AF0u);
    ctx->pc = 0x342AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342AE8u;
    // 0x342aec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E39B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E39B0u, 0x342AE8u, 0x342AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342AF0u;
label_342af0:
    // 0x342af0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x342AF0u;
    {
        const bool branch_taken_0x342af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x342af0) {
            ctx->pc = 0x342AFCu;
            goto label_342afc;
        }
    }
    ctx->pc = 0x342AF8u;
    // 0x342af8: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x342af8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_342afc:
    // 0x342afc: 0x8f85a1e8  lw          $a1, -0x5E18($gp)
    ctx->pc = 0x342afcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
    // 0x342b00: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x342b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x342b04: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x342b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x342b08: 0x2784a1ec  addiu       $a0, $gp, -0x5E14
    ctx->pc = 0x342b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294943212));
    // 0x342b0c: 0x2463ace0  addiu       $v1, $v1, -0x5320
    ctx->pc = 0x342b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946016));
    // 0x342b10: 0x2442ace4  addiu       $v0, $v0, -0x531C
    ctx->pc = 0x342b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946020));
    // 0x342b14: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x342b14u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x342b18: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x342b18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x342b1c: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x342b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x342b20: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x342b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x342b24: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x342b24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x342b28: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x342b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x342b2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x342b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x342b30: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x342b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x342b34: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x342b34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x342b38: 0xc0b8f1c  jal         func_2E3C70
    ctx->pc = 0x342B38u;
    SET_GPR_U32(ctx, 31, 0x342B40u);
    ctx->pc = 0x342B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x342B38u;
    // 0x342b3c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E3C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E3C70u, 0x342B38u, 0x342B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x342B40u;
label_342b40:
    // 0x342b40: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x342B40u;
    {
        const bool branch_taken_0x342b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x342B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B40u;
        // 0x342b44: 0x8f86a1e8  lw          $a2, -0x5E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x342b40) {
            ctx->pc = 0x342AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_342ab8;
        }
    }
    ctx->pc = 0x342B48u;
label_342b48:
    // 0x342b48: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x342b48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x342b4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x342b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x342b50: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x342b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x342b54: 0x3e00008  jr          $ra
    ctx->pc = 0x342B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x342B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x342B54u;
        // 0x342b58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x342B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x342B5Cu;
    // 0x342b5c: 0x0  nop
    ctx->pc = 0x342b5cu;
    // NOP
    ctx->pc = 0x342b60u;
}
