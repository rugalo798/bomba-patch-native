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

// Function: sub_00314750
// Address: 0x314750 - 0x314be0
void sub_00314750_0x314750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00314750_0x314750");
#endif

    switch (ctx->pc) {
        case 0x314794u: goto label_314794;
        case 0x3147bcu: goto label_3147bc;
        case 0x3147c4u: goto label_3147c4;
        case 0x3147d0u: goto label_3147d0;
        case 0x3147e0u: goto label_3147e0;
        case 0x3147e8u: goto label_3147e8;
        case 0x314800u: goto label_314800;
        case 0x314808u: goto label_314808;
        case 0x314818u: goto label_314818;
        case 0x314820u: goto label_314820;
        case 0x31482cu: goto label_31482c;
        case 0x314878u: goto label_314878;
        case 0x314880u: goto label_314880;
        case 0x3148a4u: goto label_3148a4;
        case 0x3148f0u: goto label_3148f0;
        case 0x31490cu: goto label_31490c;
        case 0x314914u: goto label_314914;
        case 0x314928u: goto label_314928;
        case 0x314960u: goto label_314960;
        case 0x314974u: goto label_314974;
        case 0x31498cu: goto label_31498c;
        case 0x3149a0u: goto label_3149a0;
        case 0x3149b0u: goto label_3149b0;
        case 0x3149c8u: goto label_3149c8;
        case 0x3149d8u: goto label_3149d8;
        case 0x3149f0u: goto label_3149f0;
        case 0x314a00u: goto label_314a00;
        case 0x314a24u: goto label_314a24;
        case 0x314a40u: goto label_314a40;
        case 0x314a54u: goto label_314a54;
        case 0x314a5cu: goto label_314a5c;
        case 0x314a70u: goto label_314a70;
        case 0x314a78u: goto label_314a78;
        case 0x314a8cu: goto label_314a8c;
        case 0x314a94u: goto label_314a94;
        case 0x314a9cu: goto label_314a9c;
        case 0x314aa4u: goto label_314aa4;
        case 0x314abcu: goto label_314abc;
        case 0x314accu: goto label_314acc;
        case 0x314ae4u: goto label_314ae4;
        case 0x314afcu: goto label_314afc;
        case 0x314b04u: goto label_314b04;
        case 0x314b2cu: goto label_314b2c;
        case 0x314b3cu: goto label_314b3c;
        case 0x314b44u: goto label_314b44;
        case 0x314b54u: goto label_314b54;
        case 0x314b84u: goto label_314b84;
        case 0x314bacu: goto label_314bac;
        default: break;
    }

    ctx->pc = 0x314750u;

    // 0x314750: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x314750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x314754: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x314754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x314758: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x314758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x31475c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x31475cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x314760: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x314760u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314764: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x314764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x314768: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x314768u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31476c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x31476cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x314770: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x314770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x314774: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x314774u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314778: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x314778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31477c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31477cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314780: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x314780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x314784: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x314784u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314788: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x314788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31478c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x31478Cu;
    SET_GPR_U32(ctx, 31, 0x314794u);
    ctx->pc = 0x314790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31478Cu;
    // 0x314790: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x31478Cu, 0x314794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314794u;
label_314794:
    // 0x314794: 0x2ec10010  sltiu       $at, $s6, 0x10
    ctx->pc = 0x314794u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x314798: 0x102000f7  beqz        $at, . + 4 + (0xF7 << 2)
    ctx->pc = 0x314798u;
    {
        const bool branch_taken_0x314798 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x31479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314798u;
        // 0x31479c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314798) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x3147A0u;
    // 0x3147a0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x3147a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x3147a4: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x3147a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x3147a8: 0x24632c50  addiu       $v1, $v1, 0x2C50
    ctx->pc = 0x3147a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11344));
    // 0x3147ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3147acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3147b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3147b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3147b4: 0x400008  jr          $v0
    ctx->pc = 0x3147B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3147BCu: goto label_3147bc;
            case 0x3147C4u: goto label_3147c4;
            case 0x3147E8u: goto label_3147e8;
            case 0x314808u: goto label_314808;
            case 0x314820u: goto label_314820;
            case 0x3149A0u: goto label_3149a0;
            case 0x3149C8u: goto label_3149c8;
            case 0x3149F0u: goto label_3149f0;
            case 0x314A40u: goto label_314a40;
            case 0x314A5Cu: goto label_314a5c;
            case 0x314A78u: goto label_314a78;
            case 0x314A94u: goto label_314a94;
            case 0x314A9Cu: goto label_314a9c;
            case 0x314ABCu: goto label_314abc;
            case 0x314AE4u: goto label_314ae4;
            case 0x314B04u: goto label_314b04;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3147B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3147BCu;
label_3147bc:
    // 0x3147bc: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x3147BCu;
    {
        const bool branch_taken_0x3147bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3147C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3147BCu;
        // 0x3147c0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3147bc) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x3147C4u;
label_3147c4:
    // 0x3147c4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3147c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3147c8: 0xc0c4ed0  jal         func_313B40
    ctx->pc = 0x3147C8u;
    SET_GPR_U32(ctx, 31, 0x3147D0u);
    ctx->pc = 0x3147CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3147C8u;
    // 0x3147cc: 0x27a40098  addiu       $a0, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x313B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313B40u, 0x3147C8u, 0x3147D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3147D0u;
label_3147d0:
    // 0x3147d0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3147d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3147d4: 0x564200eb  bnel        $s2, $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x3147D4u;
    {
        const bool branch_taken_0x3147d4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3147d4) {
            ctx->pc = 0x3147D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3147D4u;
            // 0x3147d8: 0x8fa40098  lw          $a0, 0x98($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314B84u;
            goto label_314b84;
        }
    }
    ctx->pc = 0x3147DCu;
    // 0x3147dc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3147dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3147e0:
    // 0x3147e0: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x3147E0u;
    {
        const bool branch_taken_0x3147e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3147E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3147E0u;
        // 0x3147e4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3147e0) {
            ctx->pc = 0x314B7Cu;
            goto label_314b7c;
        }
    }
    ctx->pc = 0x3147E8u;
label_3147e8:
    // 0x3147e8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3147e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3147ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3147ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3147f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3147f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3147f4: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3147f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3147f8: 0xc0c4e38  jal         func_3138E0
    ctx->pc = 0x3147F8u;
    SET_GPR_U32(ctx, 31, 0x314800u);
    ctx->pc = 0x3147FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3147F8u;
    // 0x3147fc: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x3147F8u, 0x314800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314800u;
label_314800:
    // 0x314800: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x314800u;
    {
        const bool branch_taken_0x314800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314800u;
        // 0x314804: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314800) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314808u;
label_314808:
    // 0x314808: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x314808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31480c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x31480cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314810: 0xc0c4cbc  jal         func_3132F0
    ctx->pc = 0x314810u;
    SET_GPR_U32(ctx, 31, 0x314818u);
    ctx->pc = 0x314814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314810u;
    // 0x314814: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3132F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3132F0u, 0x314810u, 0x314818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314818u;
label_314818:
    // 0x314818: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x314818u;
    {
        const bool branch_taken_0x314818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31481Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314818u;
        // 0x31481c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314818) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314820u;
label_314820:
    // 0x314820: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x314820u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314824: 0xc0c4c5c  jal         func_313170
    ctx->pc = 0x314824u;
    SET_GPR_U32(ctx, 31, 0x31482Cu);
    ctx->pc = 0x314828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314824u;
    // 0x314828: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x313170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313170u, 0x314824u, 0x31482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31482Cu;
label_31482c:
    // 0x31482c: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x31482cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x314830: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x314830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x314834: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x314834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x314838: 0x1243004e  beq         $s2, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x314838u;
    {
        const bool branch_taken_0x314838 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x31483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314838u;
        // 0x31483c: 0x8c900068  lw          $s0, 0x68($a0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314838) {
            ctx->pc = 0x314974u;
            goto label_314974;
        }
    }
    ctx->pc = 0x314840u;
    // 0x314840: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x314840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x314844: 0x1243004b  beq         $s2, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x314844u;
    {
        const bool branch_taken_0x314844 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x314844) {
            ctx->pc = 0x314974u;
            goto label_314974;
        }
    }
    ctx->pc = 0x31484Cu;
    // 0x31484c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314850: 0x52430043  beql        $s2, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x314850u;
    {
        const bool branch_taken_0x314850 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        if (branch_taken_0x314850) {
            ctx->pc = 0x314854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314850u;
            // 0x314854: 0x28410010  slti        $at, $v0, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x314960u;
            goto label_314960;
        }
    }
    ctx->pc = 0x314858u;
    // 0x314858: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x314858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x31485c: 0x1242002b  beq         $s2, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x31485Cu;
    {
        const bool branch_taken_0x31485c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x31485c) {
            ctx->pc = 0x31490Cu;
            goto label_31490c;
        }
    }
    ctx->pc = 0x314864u;
    // 0x314864: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x314864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x314868: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x314868u;
    {
        const bool branch_taken_0x314868 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x314868) {
            ctx->pc = 0x314878u;
            goto label_314878;
        }
    }
    ctx->pc = 0x314870u;
    // 0x314870: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x314870u;
    {
        const bool branch_taken_0x314870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314870u;
        // 0x314874: 0xae950000  sw          $s5, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314870) {
            ctx->pc = 0x314990u;
            goto label_314990;
        }
    }
    ctx->pc = 0x314878u;
label_314878:
    // 0x314878: 0xc0a2820  jal         func_28A080
    ctx->pc = 0x314878u;
    SET_GPR_U32(ctx, 31, 0x314880u);
    ctx->pc = 0x28A080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A080u, 0x314878u, 0x314880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314880u;
label_314880:
    // 0x314880: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x314880u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x314884: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x314884u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x314888: 0x0  nop
    ctx->pc = 0x314888u;
    // NOP
    // 0x31488c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x31488cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x314890: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x314890u;
    {
        const bool branch_taken_0x314890 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x314890) {
            ctx->pc = 0x314894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314890u;
            // 0x314894: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3148A4u;
            goto label_3148a4;
        }
    }
    ctx->pc = 0x314898u;
    // 0x314898: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x314898u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x31489c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x31489Cu;
    {
        const bool branch_taken_0x31489c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3148A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31489Cu;
        // 0x3148a0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31489c) {
            ctx->pc = 0x3148BCu;
            goto label_3148bc;
        }
    }
    ctx->pc = 0x3148A4u;
label_3148a4:
    // 0x3148a4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3148a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x3148a8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x3148a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x3148ac: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x3148acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3148b0: 0x0  nop
    ctx->pc = 0x3148b0u;
    // NOP
    // 0x3148b4: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x3148b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x3148b8: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x3148b8u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_3148bc:
    // 0x3148bc: 0x3c03c130  lui         $v1, 0xC130
    ctx->pc = 0x3148bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49456 << 16));
    // 0x3148c0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x3148c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x3148c4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x3148c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x3148c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x3148c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3148cc: 0x0  nop
    ctx->pc = 0x3148ccu;
    // NOP
    // 0x3148d0: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x3148d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x3148d4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x3148d4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x3148d8: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x3148D8u;
    {
        const bool branch_taken_0x3148d8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x3148d8) {
            ctx->pc = 0x3148DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3148D8u;
            // 0x3148dc: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3148F0u;
            goto label_3148f0;
        }
    }
    ctx->pc = 0x3148E0u;
    // 0x3148e0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x3148e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x3148e4: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x3148e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x3148e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3148E8u;
    {
        const bool branch_taken_0x3148e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3148e8) {
            ctx->pc = 0x314904u;
            goto label_314904;
        }
    }
    ctx->pc = 0x3148F0u;
label_3148f0:
    // 0x3148f0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x3148f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x3148f4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x3148f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x3148f8: 0x44150000  mfc1        $s5, $f0
    ctx->pc = 0x3148f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x3148fc: 0x0  nop
    ctx->pc = 0x3148fcu;
    // NOP
    // 0x314900: 0x2a2a825  or          $s5, $s5, $v0
    ctx->pc = 0x314900u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
label_314904:
    // 0x314904: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x314904u;
    {
        const bool branch_taken_0x314904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x314904) {
            ctx->pc = 0x31498Cu;
            goto label_31498c;
        }
    }
    ctx->pc = 0x31490Cu;
label_31490c:
    // 0x31490c: 0xc0a280c  jal         func_28A030
    ctx->pc = 0x31490Cu;
    SET_GPR_U32(ctx, 31, 0x314914u);
    ctx->pc = 0x28A030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A030u, 0x31490Cu, 0x314914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314914u;
label_314914:
    // 0x314914: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x314914u;
    {
        const bool branch_taken_0x314914 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x314914) {
            ctx->pc = 0x314918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314914u;
            // 0x314918: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x314928u;
            goto label_314928;
        }
    }
    ctx->pc = 0x31491Cu;
    // 0x31491c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x31491cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x314920: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x314920u;
    {
        const bool branch_taken_0x314920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314920u;
        // 0x314924: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x314920) {
            ctx->pc = 0x314940u;
            goto label_314940;
        }
    }
    ctx->pc = 0x314928u;
label_314928:
    // 0x314928: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x314928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x31492c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x31492cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x314930: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x314930u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x314934: 0x0  nop
    ctx->pc = 0x314934u;
    // NOP
    // 0x314938: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x314938u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x31493c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x31493cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_314940:
    // 0x314940: 0x3c0240c0  lui         $v0, 0x40C0
    ctx->pc = 0x314940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
    // 0x314944: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x314944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x314948: 0x0  nop
    ctx->pc = 0x314948u;
    // NOP
    // 0x31494c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x31494cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x314950: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x314950u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x314954: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x314954u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x314958: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x314958u;
    {
        const bool branch_taken_0x314958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31495Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314958u;
        // 0x31495c: 0x202a821  addu        $s5, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314958) {
            ctx->pc = 0x31498Cu;
            goto label_31498c;
        }
    }
    ctx->pc = 0x314960u;
label_314960:
    // 0x314960: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x314960u;
    {
        const bool branch_taken_0x314960 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x314960) {
            ctx->pc = 0x314964u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314960u;
            // 0x314964: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31496Cu;
            goto label_31496c;
        }
    }
    ctx->pc = 0x314968u;
    // 0x314968: 0x202a821  addu        $s5, $s0, $v0
    ctx->pc = 0x314968u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_31496c:
    // 0x31496c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x31496Cu;
    {
        const bool branch_taken_0x31496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31496c) {
            ctx->pc = 0x31498Cu;
            goto label_31498c;
        }
    }
    ctx->pc = 0x314974u;
label_314974:
    // 0x314974: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x314974u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x314978: 0x50200004  beql        $at, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x314978u;
    {
        const bool branch_taken_0x314978 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x314978) {
            ctx->pc = 0x31497Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x314978u;
            // 0x31497c: 0x2415ffff  addiu       $s5, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31498Cu;
            goto label_31498c;
        }
    }
    ctx->pc = 0x314980u;
    // 0x314980: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x314980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x314984: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x314984u;
    {
        const bool branch_taken_0x314984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314984u;
        // 0x314988: 0x202a821  addu        $s5, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314984) {
            ctx->pc = 0x31498Cu;
            goto label_31498c;
        }
    }
    ctx->pc = 0x31498Cu;
label_31498c:
    // 0x31498c: 0xae950000  sw          $s5, 0x0($s4)
    ctx->pc = 0x31498cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 21));
label_314990:
    // 0x314990: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x314990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x314994: 0x401027  not         $v0, $v0
    ctx->pc = 0x314994u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 2) | GPR_U64(ctx, 0)));
    // 0x314998: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x314998u;
    {
        const bool branch_taken_0x314998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314998u;
        // 0x31499c: 0x2a82b  sltu        $s5, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x314998) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x3149A0u;
label_3149a0:
    // 0x3149a0: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x3149a0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x3149a4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x3149a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3149a8: 0xc0c4994  jal         func_312650
    ctx->pc = 0x3149A8u;
    SET_GPR_U32(ctx, 31, 0x3149B0u);
    ctx->pc = 0x3149ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3149A8u;
    // 0x3149ac: 0x8c44009c  lw          $a0, 0x9C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3149A8u, 0x3149B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3149B0u;
label_3149b0:
    // 0x3149b0: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3149b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3149b4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3149b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3149b8: 0x8c63007c  lw          $v1, 0x7C($v1)
    ctx->pc = 0x3149b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
    // 0x3149bc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3149bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3149c0: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x3149C0u;
    {
        const bool branch_taken_0x3149c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3149C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149C0u;
        // 0x3149c4: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3149c0) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x3149C8u;
label_3149c8:
    // 0x3149c8: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x3149c8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x3149cc: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x3149ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3149d0: 0xc0c4994  jal         func_312650
    ctx->pc = 0x3149D0u;
    SET_GPR_U32(ctx, 31, 0x3149D8u);
    ctx->pc = 0x3149D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3149D0u;
    // 0x3149d4: 0x8c4400d8  lw          $a0, 0xD8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3149D0u, 0x3149D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3149D8u;
label_3149d8:
    // 0x3149d8: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x3149d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3149dc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x3149dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3149e0: 0x8c6300bc  lw          $v1, 0xBC($v1)
    ctx->pc = 0x3149e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
    // 0x3149e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3149e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3149e8: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x3149E8u;
    {
        const bool branch_taken_0x3149e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3149ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3149E8u;
        // 0x3149ec: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3149e8) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x3149F0u;
label_3149f0:
    // 0x3149f0: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x3149f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x3149f4: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x3149f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x3149f8: 0xc0c4994  jal         func_312650
    ctx->pc = 0x3149F8u;
    SET_GPR_U32(ctx, 31, 0x314A00u);
    ctx->pc = 0x3149FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3149F8u;
    // 0x3149fc: 0x8c4400fc  lw          $a0, 0xFC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x3149F8u, 0x314A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A00u;
label_314a00:
    // 0x314a00: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x314a00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x314a04: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x314a04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x314a08: 0x8c8400f4  lw          $a0, 0xF4($a0)
    ctx->pc = 0x314a08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
    // 0x314a0c: 0x346323e9  ori         $v1, $v1, 0x23E9
    ctx->pc = 0x314a0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9193);
    // 0x314a10: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x314a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x314a14: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x314A14u;
    {
        const bool branch_taken_0x314a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x314a14) {
            ctx->pc = 0x314A34u;
            goto label_314a34;
        }
    }
    ctx->pc = 0x314A1Cu;
    // 0x314a1c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x314A1Cu;
    SET_GPR_U32(ctx, 31, 0x314A24u);
    ctx->pc = 0x314A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A1Cu;
    // 0x314a20: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x314A1Cu, 0x314A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A24u;
label_314a24:
    // 0x314a24: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x314a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x314a28: 0x346423e8  ori         $a0, $v1, 0x23E8
    ctx->pc = 0x314a28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9192);
    // 0x314a2c: 0x346323e4  ori         $v1, $v1, 0x23E4
    ctx->pc = 0x314a2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9188);
    // 0x314a30: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x314a30u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_314a34:
    // 0x314a34: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x314a34u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
    // 0x314a38: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x314A38u;
    {
        const bool branch_taken_0x314a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A38u;
        // 0x314a3c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a38) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314A40u;
label_314a40:
    // 0x314a40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x314a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a44: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x314a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x314a48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a4c: 0xc0c50ac  jal         func_3142B0
    ctx->pc = 0x314A4Cu;
    SET_GPR_U32(ctx, 31, 0x314A54u);
    ctx->pc = 0x314A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A4Cu;
    // 0x314a50: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3142B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3142B0u, 0x314A4Cu, 0x314A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A54u;
label_314a54:
    // 0x314a54: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x314A54u;
    {
        const bool branch_taken_0x314a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A54u;
        // 0x314a58: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a54) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314A5Cu;
label_314a5c:
    // 0x314a5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x314a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x314a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a64: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x314a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a68: 0xc0c5038  jal         func_3140E0
    ctx->pc = 0x314A68u;
    SET_GPR_U32(ctx, 31, 0x314A70u);
    ctx->pc = 0x314A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A68u;
    // 0x314a6c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3140E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3140E0u, 0x314A68u, 0x314A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A70u;
label_314a70:
    // 0x314a70: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x314A70u;
    {
        const bool branch_taken_0x314a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A70u;
        // 0x314a74: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a70) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314A78u;
label_314a78:
    // 0x314a78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x314a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x314a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a80: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x314a80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314a84: 0xc0c4b74  jal         func_312DD0
    ctx->pc = 0x314A84u;
    SET_GPR_U32(ctx, 31, 0x314A8Cu);
    ctx->pc = 0x314A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A84u;
    // 0x314a88: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312DD0u, 0x314A84u, 0x314A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314A8Cu;
label_314a8c:
    // 0x314a8c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x314A8Cu;
    {
        const bool branch_taken_0x314a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A8Cu;
        // 0x314a90: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a8c) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314A94u;
label_314a94:
    // 0x314a94: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x314A94u;
    {
        const bool branch_taken_0x314a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314A94u;
        // 0x314a98: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314a94) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314A9Cu;
label_314a9c:
    // 0x314a9c: 0xc0c4994  jal         func_312650
    ctx->pc = 0x314A9Cu;
    SET_GPR_U32(ctx, 31, 0x314AA4u);
    ctx->pc = 0x314AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314A9Cu;
    // 0x314aa0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x314A9Cu, 0x314AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314AA4u;
label_314aa4:
    // 0x314aa4: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x314aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x314aa8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x314aa8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314aac: 0x34636176  ori         $v1, $v1, 0x6176
    ctx->pc = 0x314aacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24950);
    // 0x314ab0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x314ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x314ab4: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x314AB4u;
    {
        const bool branch_taken_0x314ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AB4u;
        // 0x314ab8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ab4) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314ABCu;
label_314abc:
    // 0x314abc: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x314abcu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x314ac0: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x314ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x314ac4: 0xc0c4994  jal         func_312650
    ctx->pc = 0x314AC4u;
    SET_GPR_U32(ctx, 31, 0x314ACCu);
    ctx->pc = 0x314AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314AC4u;
    // 0x314ac8: 0x8c440f3c  lw          $a0, 0xF3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3900)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312650u, 0x314AC4u, 0x314ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314ACCu;
label_314acc:
    // 0x314acc: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x314accu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x314ad0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x314ad0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314ad4: 0x8c630f24  lw          $v1, 0xF24($v1)
    ctx->pc = 0x314ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 3876)));
    // 0x314ad8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x314ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x314adc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x314ADCu;
    {
        const bool branch_taken_0x314adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314ADCu;
        // 0x314ae0: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314adc) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314AE4u;
label_314ae4:
    // 0x314ae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x314ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314ae8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x314ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314aec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x314aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314af0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x314af0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314af4: 0xc0c4a88  jal         func_312A20
    ctx->pc = 0x314AF4u;
    SET_GPR_U32(ctx, 31, 0x314AFCu);
    ctx->pc = 0x314AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314AF4u;
    // 0x314af8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312A20u, 0x314AF4u, 0x314AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314AFCu;
label_314afc:
    // 0x314afc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x314AFCu;
    {
        const bool branch_taken_0x314afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314AFCu;
        // 0x314b00: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314afc) {
            ctx->pc = 0x314B78u;
            goto label_314b78;
        }
    }
    ctx->pc = 0x314B04u;
label_314b04:
    // 0x314b04: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x314b04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314b08: 0x1645001a  bne         $s2, $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x314B08u;
    {
        const bool branch_taken_0x314b08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 5));
        ctx->pc = 0x314B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B08u;
        // 0x314b0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b08) {
            ctx->pc = 0x314B74u;
            goto label_314b74;
        }
    }
    ctx->pc = 0x314B10u;
    // 0x314b10: 0x16250018  bne         $s1, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x314B10u;
    {
        const bool branch_taken_0x314b10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 5));
        if (branch_taken_0x314b10) {
            ctx->pc = 0x314B74u;
            goto label_314b74;
        }
    }
    ctx->pc = 0x314B18u;
    // 0x314b18: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x314b18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314b1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x314b1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314b20: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x314b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x314b24: 0xc0c4e38  jal         func_3138E0
    ctx->pc = 0x314B24u;
    SET_GPR_U32(ctx, 31, 0x314B2Cu);
    ctx->pc = 0x314B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314B24u;
    // 0x314b28: 0x24070018  addiu       $a3, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3138E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3138E0u, 0x314B24u, 0x314B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314B2Cu;
label_314b2c:
    // 0x314b2c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x314B2Cu;
    {
        const bool branch_taken_0x314b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x314b2c) {
            ctx->pc = 0x314B74u;
            goto label_314b74;
        }
    }
    ctx->pc = 0x314B34u;
    // 0x314b34: 0xc0d3994  jal         func_34E650
    ctx->pc = 0x314B34u;
    SET_GPR_U32(ctx, 31, 0x314B3Cu);
    ctx->pc = 0x314B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314B34u;
    // 0x314b38: 0x27a4009f  addiu       $a0, $sp, 0x9F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 159));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E650u, 0x314B34u, 0x314B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314B3Cu;
label_314b3c:
    // 0x314b3c: 0xc0c6424  jal         func_319090
    ctx->pc = 0x314B3Cu;
    SET_GPR_U32(ctx, 31, 0x314B44u);
    ctx->pc = 0x314B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314B3Cu;
    // 0x314b40: 0x93b1009f  lbu         $s1, 0x9F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 159)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x314B3Cu, 0x314B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314B44u;
label_314b44:
    // 0x314b44: 0xac511008  sw          $s1, 0x1008($v0)
    ctx->pc = 0x314b44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4104), GPR_U32(ctx, 17));
    // 0x314b48: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x314b48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x314b4c: 0xc0c4ed0  jal         func_313B40
    ctx->pc = 0x314B4Cu;
    SET_GPR_U32(ctx, 31, 0x314B54u);
    ctx->pc = 0x314B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x314B4Cu;
    // 0x314b50: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x313B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x313B40u, 0x314B4Cu, 0x314B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x314B54u;
label_314b54:
    // 0x314b54: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x314b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x314b58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x314b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314b5c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x314b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x314b60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x314b64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x314b68: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x314b68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x314b6c: 0x8c630010  lw          $v1, 0x10($v1)
    ctx->pc = 0x314b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x314b70: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x314b70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_314b74:
    // 0x314b74: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x314b74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_314b78:
    // 0x314b78: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x314b78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_314b7c:
    // 0x314b7c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x314B7Cu;
    {
        const bool branch_taken_0x314b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314B7Cu;
        // 0x314b80: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314b7c) {
            ctx->pc = 0x314BACu;
            goto label_314bac;
        }
    }
    ctx->pc = 0x314B84u;
label_314b84:
    // 0x314b84: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x314b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x314b88: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x314b88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x314b8c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x314b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x314b90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x314b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x314b94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x314b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x314b98: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x314b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x314b9c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x314b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x314ba0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x314ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x314ba4: 0x1000ff0e  b           . + 4 + (-0xF2 << 2)
    ctx->pc = 0x314BA4u;
    {
        const bool branch_taken_0x314ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x314BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BA4u;
        // 0x314ba8: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x314ba4) {
            ctx->pc = 0x3147E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3147e0;
        }
    }
    ctx->pc = 0x314BACu;
label_314bac:
    // 0x314bac: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x314bacu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x314bb0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x314bb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x314bb4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x314bb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x314bb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x314bb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x314bbc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x314bbcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x314bc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x314bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x314bc4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x314bc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x314bc8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x314bc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x314bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x314BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x314BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x314BCCu;
        // 0x314bd0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x314BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x314BD4u;
    // 0x314bd4: 0x0  nop
    ctx->pc = 0x314bd4u;
    // NOP
    // 0x314bd8: 0x0  nop
    ctx->pc = 0x314bd8u;
    // NOP
    // 0x314bdc: 0x0  nop
    ctx->pc = 0x314bdcu;
    // NOP
    ctx->pc = 0x314be0u;
}
