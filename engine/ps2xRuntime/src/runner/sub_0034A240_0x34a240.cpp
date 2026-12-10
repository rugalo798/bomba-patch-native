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

// Function: sub_0034A240
// Address: 0x34a240 - 0x34a8b0
void sub_0034A240_0x34a240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034A240_0x34a240");
#endif

    switch (ctx->pc) {
        case 0x34a2b8u: goto label_34a2b8;
        case 0x34a2c0u: goto label_34a2c0;
        case 0x34a2d0u: goto label_34a2d0;
        case 0x34a2d8u: goto label_34a2d8;
        case 0x34a2e8u: goto label_34a2e8;
        case 0x34a2f0u: goto label_34a2f0;
        case 0x34a300u: goto label_34a300;
        case 0x34a308u: goto label_34a308;
        case 0x34a32cu: goto label_34a32c;
        case 0x34a33cu: goto label_34a33c;
        case 0x34a344u: goto label_34a344;
        case 0x34a36cu: goto label_34a36c;
        case 0x34a37cu: goto label_34a37c;
        case 0x34a384u: goto label_34a384;
        case 0x34a3acu: goto label_34a3ac;
        case 0x34a3b4u: goto label_34a3b4;
        case 0x34a3c4u: goto label_34a3c4;
        case 0x34a3ccu: goto label_34a3cc;
        case 0x34a3f0u: goto label_34a3f0;
        case 0x34a400u: goto label_34a400;
        case 0x34a408u: goto label_34a408;
        case 0x34a430u: goto label_34a430;
        case 0x34a438u: goto label_34a438;
        case 0x34a450u: goto label_34a450;
        case 0x34a458u: goto label_34a458;
        case 0x34a470u: goto label_34a470;
        case 0x34a478u: goto label_34a478;
        case 0x34a488u: goto label_34a488;
        case 0x34a498u: goto label_34a498;
        case 0x34a4b0u: goto label_34a4b0;
        case 0x34a4b8u: goto label_34a4b8;
        case 0x34a4d0u: goto label_34a4d0;
        case 0x34a4d8u: goto label_34a4d8;
        case 0x34a4f0u: goto label_34a4f0;
        case 0x34a4f8u: goto label_34a4f8;
        case 0x34a510u: goto label_34a510;
        case 0x34a518u: goto label_34a518;
        case 0x34a528u: goto label_34a528;
        case 0x34a530u: goto label_34a530;
        case 0x34a548u: goto label_34a548;
        case 0x34a550u: goto label_34a550;
        case 0x34a568u: goto label_34a568;
        case 0x34a570u: goto label_34a570;
        case 0x34a588u: goto label_34a588;
        case 0x34a590u: goto label_34a590;
        case 0x34a5a0u: goto label_34a5a0;
        case 0x34a5b8u: goto label_34a5b8;
        case 0x34a5c0u: goto label_34a5c0;
        case 0x34a5d0u: goto label_34a5d0;
        case 0x34a5dcu: goto label_34a5dc;
        case 0x34a5e8u: goto label_34a5e8;
        case 0x34a5f8u: goto label_34a5f8;
        case 0x34a604u: goto label_34a604;
        case 0x34a610u: goto label_34a610;
        case 0x34a620u: goto label_34a620;
        case 0x34a628u: goto label_34a628;
        case 0x34a638u: goto label_34a638;
        case 0x34a680u: goto label_34a680;
        case 0x34a688u: goto label_34a688;
        case 0x34a690u: goto label_34a690;
        case 0x34a698u: goto label_34a698;
        case 0x34a6a4u: goto label_34a6a4;
        case 0x34a6b0u: goto label_34a6b0;
        case 0x34a6bcu: goto label_34a6bc;
        case 0x34a6c8u: goto label_34a6c8;
        case 0x34a6e0u: goto label_34a6e0;
        case 0x34a6f0u: goto label_34a6f0;
        case 0x34a6fcu: goto label_34a6fc;
        case 0x34a70cu: goto label_34a70c;
        case 0x34a718u: goto label_34a718;
        case 0x34a724u: goto label_34a724;
        case 0x34a73cu: goto label_34a73c;
        case 0x34a74cu: goto label_34a74c;
        case 0x34a758u: goto label_34a758;
        case 0x34a764u: goto label_34a764;
        case 0x34a770u: goto label_34a770;
        case 0x34a778u: goto label_34a778;
        case 0x34a784u: goto label_34a784;
        case 0x34a790u: goto label_34a790;
        case 0x34a79cu: goto label_34a79c;
        case 0x34a7acu: goto label_34a7ac;
        case 0x34a7bcu: goto label_34a7bc;
        case 0x34a7ccu: goto label_34a7cc;
        case 0x34a7dcu: goto label_34a7dc;
        case 0x34a7ecu: goto label_34a7ec;
        case 0x34a7fcu: goto label_34a7fc;
        case 0x34a80cu: goto label_34a80c;
        case 0x34a81cu: goto label_34a81c;
        case 0x34a828u: goto label_34a828;
        case 0x34a838u: goto label_34a838;
        case 0x34a844u: goto label_34a844;
        case 0x34a854u: goto label_34a854;
        case 0x34a864u: goto label_34a864;
        case 0x34a874u: goto label_34a874;
        case 0x34a87cu: goto label_34a87c;
        default: break;
    }

    ctx->pc = 0x34a240u;

    // 0x34a240: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x34a240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x34a244: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x34a244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34a248: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x34a248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x34a24c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34a24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34a250: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34a250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34a254: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34a254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34a258: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34a258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34a25c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x34a25cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34a260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34a264: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34a264u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a268: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34a268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34a26c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x34a26cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a270: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34a270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34a274: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x34a274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a278: 0x12620105  beq         $s3, $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x34A278u;
    {
        const bool branch_taken_0x34a278 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x34A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A278u;
        // 0x34a27c: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a278) {
            ctx->pc = 0x34A690u;
            goto label_34a690;
        }
    }
    ctx->pc = 0x34A280u;
    // 0x34a280: 0x12420103  beq         $s2, $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x34A280u;
    {
        const bool branch_taken_0x34a280 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a280) {
            ctx->pc = 0x34A690u;
            goto label_34a690;
        }
    }
    ctx->pc = 0x34A288u;
    // 0x34a288: 0xa2800031  sb          $zero, 0x31($s4)
    ctx->pc = 0x34a288u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x34a28c: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a28cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a290: 0xa280001b  sb          $zero, 0x1B($s4)
    ctx->pc = 0x34a290u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 27), (uint8_t)GPR_U32(ctx, 0));
    // 0x34a294: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a298: 0xae800034  sw          $zero, 0x34($s4)
    ctx->pc = 0x34a298u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 0));
    // 0x34a29c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a2a0: 0x92820003  lbu         $v0, 0x3($s4)
    ctx->pc = 0x34a2a0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x34a2a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a2a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a2a8: 0x24e72d40  addiu       $a3, $a3, 0x2D40
    ctx->pc = 0x34a2a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11584));
    // 0x34a2ac: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x34a2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x34a2b0: 0xc309680  jal         func_C25A00
    ctx->pc = 0x34A2B0u;
    SET_GPR_U32(ctx, 31, 0x34A2B8u);
    ctx->pc = 0x34A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A2B0u;
    // 0x34a2b4: 0x2b02b  sltu        $s6, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25A00u, 0x34A2B0u, 0x34A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A2B8u;
label_34a2b8:
    // 0x34a2b8: 0x544000f7  bnel        $v0, $zero, . + 4 + (0xF7 << 2)
    ctx->pc = 0x34A2B8u;
    {
        const bool branch_taken_0x34a2b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a2b8) {
            ctx->pc = 0x34A2BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A2B8u;
            // 0x34a2bc: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A698u;
            goto label_34a698;
        }
    }
    ctx->pc = 0x34A2C0u;
label_34a2c0:
    // 0x34a2c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a2c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a2c8: 0xc309624  jal         func_C25890
    ctx->pc = 0x34A2C8u;
    SET_GPR_U32(ctx, 31, 0x34A2D0u);
    ctx->pc = 0x34A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A2C8u;
    // 0x34a2cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25890u, 0x34A2C8u, 0x34A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A2D0u;
label_34a2d0:
    // 0x34a2d0: 0x544000f4  bnel        $v0, $zero, . + 4 + (0xF4 << 2)
    ctx->pc = 0x34A2D0u;
    {
        const bool branch_taken_0x34a2d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a2d0) {
            ctx->pc = 0x34A2D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A2D0u;
            // 0x34a2d4: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A6A4u;
            goto label_34a6a4;
        }
    }
    ctx->pc = 0x34A2D8u;
label_34a2d8:
    // 0x34a2d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a2dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a2dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a2e0: 0xc3095c8  jal         func_C25720
    ctx->pc = 0x34A2E0u;
    SET_GPR_U32(ctx, 31, 0x34A2E8u);
    ctx->pc = 0x34A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A2E0u;
    // 0x34a2e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25720u, 0x34A2E0u, 0x34A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A2E8u;
label_34a2e8:
    // 0x34a2e8: 0x544000f1  bnel        $v0, $zero, . + 4 + (0xF1 << 2)
    ctx->pc = 0x34A2E8u;
    {
        const bool branch_taken_0x34a2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a2e8) {
            ctx->pc = 0x34A2ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A2E8u;
            // 0x34a2ec: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A6B0u;
            goto label_34a6b0;
        }
    }
    ctx->pc = 0x34A2F0u;
label_34a2f0:
    // 0x34a2f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a2f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a2f8: 0xc30955c  jal         func_C25570
    ctx->pc = 0x34A2F8u;
    SET_GPR_U32(ctx, 31, 0x34A300u);
    ctx->pc = 0x34A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A2F8u;
    // 0x34a2fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25570u, 0x34A2F8u, 0x34A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A300u;
label_34a300:
    // 0x34a300: 0x544000ee  bnel        $v0, $zero, . + 4 + (0xEE << 2)
    ctx->pc = 0x34A300u;
    {
        const bool branch_taken_0x34a300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a300) {
            ctx->pc = 0x34A304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A300u;
            // 0x34a304: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A6BCu;
            goto label_34a6bc;
        }
    }
    ctx->pc = 0x34A308u;
label_34a308:
    // 0x34a308: 0x16a82b  sltu        $s5, $zero, $s6
    ctx->pc = 0x34a308u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x34a30c: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x34A30Cu;
    {
        const bool branch_taken_0x34a30c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a30c) {
            ctx->pc = 0x34A330u;
            goto label_34a330;
        }
    }
    ctx->pc = 0x34A314u;
    // 0x34a314: 0x92860003  lbu         $a2, 0x3($s4)
    ctx->pc = 0x34a314u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x34a318: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a318u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a31c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a320: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a324: 0xc309498  jal         func_C25260
    ctx->pc = 0x34A324u;
    SET_GPR_U32(ctx, 31, 0x34A32Cu);
    ctx->pc = 0x34A328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A324u;
    // 0x34a328: 0x24e72d00  addiu       $a3, $a3, 0x2D00 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11520));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25260u, 0x34A324u, 0x34A32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A32Cu;
label_34a32c:
    // 0x34a32c: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x34a32cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34a330:
    // 0x34a330: 0x12a000e5  beqz        $s5, . + 4 + (0xE5 << 2)
    ctx->pc = 0x34A330u;
    {
        const bool branch_taken_0x34a330 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a330) {
            ctx->pc = 0x34A6C8u;
            goto label_34a6c8;
        }
    }
    ctx->pc = 0x34A338u;
    // 0x34a338: 0x8e820034  lw          $v0, 0x34($s4)
    ctx->pc = 0x34a338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_34a33c:
    // 0x34a33c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x34a33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x34a340: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x34a340u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
label_34a344:
    // 0x34a344: 0x9282001b  lbu         $v0, 0x1B($s4)
    ctx->pc = 0x34a344u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 27)));
    // 0x34a348: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x34a348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x34a34c: 0x16a82b  sltu        $s5, $zero, $s6
    ctx->pc = 0x34a34cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x34a350: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x34a350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x34a354: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x34A354u;
    {
        const bool branch_taken_0x34a354 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A354u;
        // 0x34a358: 0xa282001b  sb          $v0, 0x1B($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 27), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a354) {
            ctx->pc = 0x34A370u;
            goto label_34a370;
        }
    }
    ctx->pc = 0x34A35Cu;
    // 0x34a35c: 0x92860003  lbu         $a2, 0x3($s4)
    ctx->pc = 0x34a35cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x34a360: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a364: 0xc309490  jal         func_C25240
    ctx->pc = 0x34A364u;
    SET_GPR_U32(ctx, 31, 0x34A36Cu);
    ctx->pc = 0x34A368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A364u;
    // 0x34a368: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25240u, 0x34A364u, 0x34A36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A36Cu;
label_34a36c:
    // 0x34a36c: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x34a36cu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34a370:
    // 0x34a370: 0x52a000df  beql        $s5, $zero, . + 4 + (0xDF << 2)
    ctx->pc = 0x34A370u;
    {
        const bool branch_taken_0x34a370 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a370) {
            ctx->pc = 0x34A374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A370u;
            // 0x34a374: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A6F0u;
            goto label_34a6f0;
        }
    }
    ctx->pc = 0x34A378u;
    // 0x34a378: 0x8e820034  lw          $v0, 0x34($s4)
    ctx->pc = 0x34a378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_34a37c:
    // 0x34a37c: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x34a37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x34a380: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x34a380u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
label_34a384:
    // 0x34a384: 0x9282001b  lbu         $v0, 0x1B($s4)
    ctx->pc = 0x34a384u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 27)));
    // 0x34a388: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x34a388u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x34a38c: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a38cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a390: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a394: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a398: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a39c: 0x24e72cb0  addiu       $a3, $a3, 0x2CB0
    ctx->pc = 0x34a39cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11440));
    // 0x34a3a0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x34a3a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x34a3a4: 0xc309340  jal         func_C24D00
    ctx->pc = 0x34A3A4u;
    SET_GPR_U32(ctx, 31, 0x34A3ACu);
    ctx->pc = 0x34A3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A3A4u;
    // 0x34a3a8: 0xa282001b  sb          $v0, 0x1B($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 27), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24D00u, 0x34A3A4u, 0x34A3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A3ACu;
label_34a3ac:
    // 0x34a3ac: 0x544000d7  bnel        $v0, $zero, . + 4 + (0xD7 << 2)
    ctx->pc = 0x34A3ACu;
    {
        const bool branch_taken_0x34a3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a3ac) {
            ctx->pc = 0x34A3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A3ACu;
            // 0x34a3b0: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A70Cu;
            goto label_34a70c;
        }
    }
    ctx->pc = 0x34A3B4u;
label_34a3b4:
    // 0x34a3b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a3b8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a3b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a3bc: 0xc309308  jal         func_C24C20
    ctx->pc = 0x34A3BCu;
    SET_GPR_U32(ctx, 31, 0x34A3C4u);
    ctx->pc = 0x34A3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A3BCu;
    // 0x34a3c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24C20u, 0x34A3BCu, 0x34A3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A3C4u;
label_34a3c4:
    // 0x34a3c4: 0x544000d4  bnel        $v0, $zero, . + 4 + (0xD4 << 2)
    ctx->pc = 0x34A3C4u;
    {
        const bool branch_taken_0x34a3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a3c4) {
            ctx->pc = 0x34A3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A3C4u;
            // 0x34a3c8: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A718u;
            goto label_34a718;
        }
    }
    ctx->pc = 0x34A3CCu;
label_34a3cc:
    // 0x34a3cc: 0x16a82b  sltu        $s5, $zero, $s6
    ctx->pc = 0x34a3ccu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x34a3d0: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x34A3D0u;
    {
        const bool branch_taken_0x34a3d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a3d0) {
            ctx->pc = 0x34A3F4u;
            goto label_34a3f4;
        }
    }
    ctx->pc = 0x34A3D8u;
    // 0x34a3d8: 0x92860003  lbu         $a2, 0x3($s4)
    ctx->pc = 0x34a3d8u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 3)));
    // 0x34a3dc: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a3dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a3e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a3e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a3e8: 0xc309250  jal         func_C24940
    ctx->pc = 0x34A3E8u;
    SET_GPR_U32(ctx, 31, 0x34A3F0u);
    ctx->pc = 0x34A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A3E8u;
    // 0x34a3ec: 0x24e72870  addiu       $a3, $a3, 0x2870 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10352));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24940u, 0x34A3E8u, 0x34A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A3F0u;
label_34a3f0:
    // 0x34a3f0: 0x2a82b  sltu        $s5, $zero, $v0
    ctx->pc = 0x34a3f0u;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34a3f4:
    // 0x34a3f4: 0x12a000cb  beqz        $s5, . + 4 + (0xCB << 2)
    ctx->pc = 0x34A3F4u;
    {
        const bool branch_taken_0x34a3f4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a3f4) {
            ctx->pc = 0x34A724u;
            goto label_34a724;
        }
    }
    ctx->pc = 0x34A3FCu;
    // 0x34a3fc: 0x8e820034  lw          $v0, 0x34($s4)
    ctx->pc = 0x34a3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_34a400:
    // 0x34a400: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x34a400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x34a404: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x34a404u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
label_34a408:
    // 0x34a408: 0x9282001b  lbu         $v0, 0x1B($s4)
    ctx->pc = 0x34a408u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 27)));
    // 0x34a40c: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x34a40cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x34a410: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a410u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a414: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a418: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a41c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a41cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a420: 0x24e72c80  addiu       $a3, $a3, 0x2C80
    ctx->pc = 0x34a420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11392));
    // 0x34a424: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x34a424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x34a428: 0xc309094  jal         func_C24250
    ctx->pc = 0x34A428u;
    SET_GPR_U32(ctx, 31, 0x34A430u);
    ctx->pc = 0x34A42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A428u;
    // 0x34a42c: 0xa282001b  sb          $v0, 0x1B($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 27), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24250u, 0x34A428u, 0x34A430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A430u;
label_34a430:
    // 0x34a430: 0x544000c6  bnel        $v0, $zero, . + 4 + (0xC6 << 2)
    ctx->pc = 0x34A430u;
    {
        const bool branch_taken_0x34a430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a430) {
            ctx->pc = 0x34A434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A430u;
            // 0x34a434: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A74Cu;
            goto label_34a74c;
        }
    }
    ctx->pc = 0x34A438u;
label_34a438:
    // 0x34a438: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a438u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a43c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a440: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a444: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a444u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a448: 0xc309030  jal         func_C240C0
    ctx->pc = 0x34A448u;
    SET_GPR_U32(ctx, 31, 0x34A450u);
    ctx->pc = 0x34A44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A448u;
    // 0x34a44c: 0x24e72c50  addiu       $a3, $a3, 0x2C50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11344));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC240C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC240C0u, 0x34A448u, 0x34A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A450u;
label_34a450:
    // 0x34a450: 0x544000c1  bnel        $v0, $zero, . + 4 + (0xC1 << 2)
    ctx->pc = 0x34A450u;
    {
        const bool branch_taken_0x34a450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a450) {
            ctx->pc = 0x34A454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A450u;
            // 0x34a454: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A758u;
            goto label_34a758;
        }
    }
    ctx->pc = 0x34A458u;
label_34a458:
    // 0x34a458: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a458u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a45c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a460: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a460u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a464: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a468: 0xc308f78  jal         func_C23DE0
    ctx->pc = 0x34A468u;
    SET_GPR_U32(ctx, 31, 0x34A470u);
    ctx->pc = 0x34A46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A468u;
    // 0x34a46c: 0x24e72bf0  addiu       $a3, $a3, 0x2BF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11248));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23DE0u, 0x34A468u, 0x34A470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A470u;
label_34a470:
    // 0x34a470: 0x544000bc  bnel        $v0, $zero, . + 4 + (0xBC << 2)
    ctx->pc = 0x34A470u;
    {
        const bool branch_taken_0x34a470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a470) {
            ctx->pc = 0x34A474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A470u;
            // 0x34a474: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A764u;
            goto label_34a764;
        }
    }
    ctx->pc = 0x34A478u;
label_34a478:
    // 0x34a478: 0x8e830034  lw          $v1, 0x34($s4)
    ctx->pc = 0x34a478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x34a47c: 0x30621c00  andi        $v0, $v1, 0x1C00
    ctx->pc = 0x34a47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7168);
    // 0x34a480: 0x544000bb  bnel        $v0, $zero, . + 4 + (0xBB << 2)
    ctx->pc = 0x34A480u;
    {
        const bool branch_taken_0x34a480 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a480) {
            ctx->pc = 0x34A484u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A480u;
            // 0x34a484: 0x34620200  ori         $v0, $v1, 0x200 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A770u;
            goto label_34a770;
        }
    }
    ctx->pc = 0x34A488u;
label_34a488:
    // 0x34a488: 0x8e82002c  lw          $v0, 0x2C($s4)
    ctx->pc = 0x34a488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
    // 0x34a48c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x34a48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x34a490: 0x544000b9  bnel        $v0, $zero, . + 4 + (0xB9 << 2)
    ctx->pc = 0x34A490u;
    {
        const bool branch_taken_0x34a490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a490) {
            ctx->pc = 0x34A494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A490u;
            // 0x34a494: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A778u;
            goto label_34a778;
        }
    }
    ctx->pc = 0x34A498u;
label_34a498:
    // 0x34a498: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a498u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a49c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4a0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a4a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4a8: 0xc308f38  jal         func_C23CE0
    ctx->pc = 0x34A4A8u;
    SET_GPR_U32(ctx, 31, 0x34A4B0u);
    ctx->pc = 0x34A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A4A8u;
    // 0x34a4ac: 0x24e72bb0  addiu       $a3, $a3, 0x2BB0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11184));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23CE0u, 0x34A4A8u, 0x34A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A4B0u;
label_34a4b0:
    // 0x34a4b0: 0x544000b4  bnel        $v0, $zero, . + 4 + (0xB4 << 2)
    ctx->pc = 0x34A4B0u;
    {
        const bool branch_taken_0x34a4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a4b0) {
            ctx->pc = 0x34A4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A4B0u;
            // 0x34a4b4: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A784u;
            goto label_34a784;
        }
    }
    ctx->pc = 0x34A4B8u;
label_34a4b8:
    // 0x34a4b8: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a4b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a4bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4c8: 0xc308eec  jal         func_C23BB0
    ctx->pc = 0x34A4C8u;
    SET_GPR_U32(ctx, 31, 0x34A4D0u);
    ctx->pc = 0x34A4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A4C8u;
    // 0x34a4cc: 0x24e72b80  addiu       $a3, $a3, 0x2B80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11136));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23BB0u, 0x34A4C8u, 0x34A4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A4D0u;
label_34a4d0:
    // 0x34a4d0: 0x544000af  bnel        $v0, $zero, . + 4 + (0xAF << 2)
    ctx->pc = 0x34A4D0u;
    {
        const bool branch_taken_0x34a4d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a4d0) {
            ctx->pc = 0x34A4D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A4D0u;
            // 0x34a4d4: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A790u;
            goto label_34a790;
        }
    }
    ctx->pc = 0x34A4D8u;
label_34a4d8:
    // 0x34a4d8: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a4d8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a4dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a4e8: 0xc308ea4  jal         func_C23A90
    ctx->pc = 0x34A4E8u;
    SET_GPR_U32(ctx, 31, 0x34A4F0u);
    ctx->pc = 0x34A4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A4E8u;
    // 0x34a4ec: 0x24e72ab0  addiu       $a3, $a3, 0x2AB0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10928));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23A90u, 0x34A4E8u, 0x34A4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A4F0u;
label_34a4f0:
    // 0x34a4f0: 0x544000aa  bnel        $v0, $zero, . + 4 + (0xAA << 2)
    ctx->pc = 0x34A4F0u;
    {
        const bool branch_taken_0x34a4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a4f0) {
            ctx->pc = 0x34A4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A4F0u;
            // 0x34a4f4: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A79Cu;
            goto label_34a79c;
        }
    }
    ctx->pc = 0x34A4F8u;
label_34a4f8:
    // 0x34a4f8: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a4f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a4fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a500: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a504: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a508: 0xc308df0  jal         func_C237C0
    ctx->pc = 0x34A508u;
    SET_GPR_U32(ctx, 31, 0x34A510u);
    ctx->pc = 0x34A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A508u;
    // 0x34a50c: 0x24e72830  addiu       $a3, $a3, 0x2830 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10288));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC237C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC237C0u, 0x34A508u, 0x34A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A510u;
label_34a510:
    // 0x34a510: 0x544000a6  bnel        $v0, $zero, . + 4 + (0xA6 << 2)
    ctx->pc = 0x34A510u;
    {
        const bool branch_taken_0x34a510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a510) {
            ctx->pc = 0x34A514u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A510u;
            // 0x34a514: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A7ACu;
            goto label_34a7ac;
        }
    }
    ctx->pc = 0x34A518u;
label_34a518:
    // 0x34a518: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a51c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a51cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a520: 0xc308db4  jal         func_C236D0
    ctx->pc = 0x34A520u;
    SET_GPR_U32(ctx, 31, 0x34A528u);
    ctx->pc = 0x34A524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A520u;
    // 0x34a524: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC236D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC236D0u, 0x34A520u, 0x34A528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A528u;
label_34a528:
    // 0x34a528: 0x544000a4  bnel        $v0, $zero, . + 4 + (0xA4 << 2)
    ctx->pc = 0x34A528u;
    {
        const bool branch_taken_0x34a528 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a528) {
            ctx->pc = 0x34A52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A528u;
            // 0x34a52c: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A7BCu;
            goto label_34a7bc;
        }
    }
    ctx->pc = 0x34A530u;
label_34a530:
    // 0x34a530: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a530u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a534: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a538: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a53c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34a53cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a540: 0xc308d8c  jal         func_C23630
    ctx->pc = 0x34A540u;
    SET_GPR_U32(ctx, 31, 0x34A548u);
    ctx->pc = 0x34A544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A540u;
    // 0x34a544: 0x24e72aa0  addiu       $a3, $a3, 0x2AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10912));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23630u, 0x34A540u, 0x34A548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A548u;
label_34a548:
    // 0x34a548: 0x544000a0  bnel        $v0, $zero, . + 4 + (0xA0 << 2)
    ctx->pc = 0x34A548u;
    {
        const bool branch_taken_0x34a548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a548) {
            ctx->pc = 0x34A54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A548u;
            // 0x34a54c: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A7CCu;
            goto label_34a7cc;
        }
    }
    ctx->pc = 0x34A550u;
label_34a550:
    // 0x34a550: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a550u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a554: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a558: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a55c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34a55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a560: 0xc308d44  jal         func_C23510
    ctx->pc = 0x34A560u;
    SET_GPR_U32(ctx, 31, 0x34A568u);
    ctx->pc = 0x34A564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A560u;
    // 0x34a564: 0x24e72a70  addiu       $a3, $a3, 0x2A70 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10864));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23510u, 0x34A560u, 0x34A568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A568u;
label_34a568:
    // 0x34a568: 0x5440009c  bnel        $v0, $zero, . + 4 + (0x9C << 2)
    ctx->pc = 0x34A568u;
    {
        const bool branch_taken_0x34a568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a568) {
            ctx->pc = 0x34A56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A568u;
            // 0x34a56c: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A7DCu;
            goto label_34a7dc;
        }
    }
    ctx->pc = 0x34A570u;
label_34a570:
    // 0x34a570: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a570u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a574: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a578: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a57c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34a57cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a580: 0xc308cf8  jal         func_C233E0
    ctx->pc = 0x34A580u;
    SET_GPR_U32(ctx, 31, 0x34A588u);
    ctx->pc = 0x34A584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A580u;
    // 0x34a584: 0x24e72a40  addiu       $a3, $a3, 0x2A40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10816));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC233E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC233E0u, 0x34A580u, 0x34A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A588u;
label_34a588:
    // 0x34a588: 0x54400098  bnel        $v0, $zero, . + 4 + (0x98 << 2)
    ctx->pc = 0x34A588u;
    {
        const bool branch_taken_0x34a588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a588) {
            ctx->pc = 0x34A58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A588u;
            // 0x34a58c: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A7ECu;
            goto label_34a7ec;
        }
    }
    ctx->pc = 0x34A590u;
label_34a590:
    // 0x34a590: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x34a590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x34a594: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34a594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34a598: 0x50620098  beql        $v1, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x34A598u;
    {
        const bool branch_taken_0x34a598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a598) {
            ctx->pc = 0x34A59Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A598u;
            // 0x34a59c: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A7FCu;
            goto label_34a7fc;
        }
    }
    ctx->pc = 0x34A5A0u;
label_34a5a0:
    // 0x34a5a0: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a5a0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a5a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a5a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a5a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a5ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x34a5acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a5b0: 0xc308d8c  jal         func_C23630
    ctx->pc = 0x34A5B0u;
    SET_GPR_U32(ctx, 31, 0x34A5B8u);
    ctx->pc = 0x34A5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A5B0u;
    // 0x34a5b4: 0x24e72aa0  addiu       $a3, $a3, 0x2AA0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10912));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23630u, 0x34A5B0u, 0x34A5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A5B8u;
label_34a5b8:
    // 0x34a5b8: 0x54400094  bnel        $v0, $zero, . + 4 + (0x94 << 2)
    ctx->pc = 0x34A5B8u;
    {
        const bool branch_taken_0x34a5b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a5b8) {
            ctx->pc = 0x34A5BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A5B8u;
            // 0x34a5bc: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A80Cu;
            goto label_34a80c;
        }
    }
    ctx->pc = 0x34A5C0u;
label_34a5c0:
    // 0x34a5c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a5c4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a5c8: 0xc308c50  jal         func_C23140
    ctx->pc = 0x34A5C8u;
    SET_GPR_U32(ctx, 31, 0x34A5D0u);
    ctx->pc = 0x34A5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A5C8u;
    // 0x34a5cc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23140u, 0x34A5C8u, 0x34A5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A5D0u;
label_34a5d0:
    // 0x34a5d0: 0x50400092  beql        $v0, $zero, . + 4 + (0x92 << 2)
    ctx->pc = 0x34A5D0u;
    {
        const bool branch_taken_0x34a5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a5d0) {
            ctx->pc = 0x34A5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A5D0u;
            // 0x34a5d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A81Cu;
            goto label_34a81c;
        }
    }
    ctx->pc = 0x34A5D8u;
    // 0x34a5d8: 0x8e830034  lw          $v1, 0x34($s4)
    ctx->pc = 0x34a5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_34a5dc:
    // 0x34a5dc: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x34a5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x34a5e0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a5e4: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x34a5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
label_34a5e8:
    // 0x34a5e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a5ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a5ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a5f0: 0xc308be0  jal         func_C22F80
    ctx->pc = 0x34A5F0u;
    SET_GPR_U32(ctx, 31, 0x34A5F8u);
    ctx->pc = 0x34A5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A5F0u;
    // 0x34a5f4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22F80u, 0x34A5F0u, 0x34A5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A5F8u;
label_34a5f8:
    // 0x34a5f8: 0x5040008f  beql        $v0, $zero, . + 4 + (0x8F << 2)
    ctx->pc = 0x34A5F8u;
    {
        const bool branch_taken_0x34a5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a5f8) {
            ctx->pc = 0x34A5FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A5F8u;
            // 0x34a5fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A838u;
            goto label_34a838;
        }
    }
    ctx->pc = 0x34A600u;
    // 0x34a600: 0x8e830034  lw          $v1, 0x34($s4)
    ctx->pc = 0x34a600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
label_34a604:
    // 0x34a604: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x34a604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x34a608: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a60c: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x34a60cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
label_34a610:
    // 0x34a610: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a614: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a618: 0xc308b58  jal         func_C22D60
    ctx->pc = 0x34A618u;
    SET_GPR_U32(ctx, 31, 0x34A620u);
    ctx->pc = 0x34A61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A618u;
    // 0x34a61c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22D60u, 0x34A618u, 0x34A620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A620u;
label_34a620:
    // 0x34a620: 0x5440008c  bnel        $v0, $zero, . + 4 + (0x8C << 2)
    ctx->pc = 0x34A620u;
    {
        const bool branch_taken_0x34a620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a620) {
            ctx->pc = 0x34A624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A620u;
            // 0x34a624: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A854u;
            goto label_34a854;
        }
    }
    ctx->pc = 0x34A628u;
label_34a628:
    // 0x34a628: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x34a628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x34a62c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34a62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34a630: 0x5062008c  beql        $v1, $v0, . + 4 + (0x8C << 2)
    ctx->pc = 0x34A630u;
    {
        const bool branch_taken_0x34a630 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x34a630) {
            ctx->pc = 0x34A634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A630u;
            // 0x34a634: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A864u;
            goto label_34a864;
        }
    }
    ctx->pc = 0x34A638u;
label_34a638:
    // 0x34a638: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x34a638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x34a63c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x34a63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34a640: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x34A640u;
    {
        const bool branch_taken_0x34a640 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34a640) {
            ctx->pc = 0x34A678u;
            goto label_34a678;
        }
    }
    ctx->pc = 0x34A648u;
    // 0x34a648: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x34a648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x34a64c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x34a64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34a650: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x34A650u;
    {
        const bool branch_taken_0x34a650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34a650) {
            ctx->pc = 0x34A678u;
            goto label_34a678;
        }
    }
    ctx->pc = 0x34A658u;
    // 0x34a658: 0x8e830024  lw          $v1, 0x24($s4)
    ctx->pc = 0x34a658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x34a65c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x34a65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x34a660: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34A660u;
    {
        const bool branch_taken_0x34a660 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34a660) {
            ctx->pc = 0x34A678u;
            goto label_34a678;
        }
    }
    ctx->pc = 0x34A668u;
    // 0x34a668: 0x8e830034  lw          $v1, 0x34($s4)
    ctx->pc = 0x34a668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
    // 0x34a66c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x34a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x34a670: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a674: 0xae820034  sw          $v0, 0x34($s4)
    ctx->pc = 0x34a674u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
label_34a678:
    // 0x34a678: 0xc0d286c  jal         func_34A1B0
    ctx->pc = 0x34A678u;
    SET_GPR_U32(ctx, 31, 0x34A680u);
    ctx->pc = 0x34A67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A678u;
    // 0x34a67c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34A1B0u, 0x34A678u, 0x34A680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A680u;
label_34a680:
    // 0x34a680: 0x5440007c  bnel        $v0, $zero, . + 4 + (0x7C << 2)
    ctx->pc = 0x34A680u;
    {
        const bool branch_taken_0x34a680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34a680) {
            ctx->pc = 0x34A684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34A680u;
            // 0x34a684: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34A874u;
            goto label_34a874;
        }
    }
    ctx->pc = 0x34A688u;
label_34a688:
    // 0x34a688: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x34A688u;
    {
        const bool branch_taken_0x34a688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A688u;
        // 0x34a68c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a688) {
            ctx->pc = 0x34A87Cu;
            goto label_34a87c;
        }
    }
    ctx->pc = 0x34A690u;
label_34a690:
    // 0x34a690: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x34A690u;
    {
        const bool branch_taken_0x34a690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A690u;
        // 0x34a694: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a690) {
            ctx->pc = 0x34A87Cu;
            goto label_34a87c;
        }
    }
    ctx->pc = 0x34A698u;
label_34a698:
    // 0x34a698: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x34a698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x34a69c: 0x1000ff08  b           . + 4 + (-0xF8 << 2)
    ctx->pc = 0x34A69Cu;
    {
        const bool branch_taken_0x34a69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A69Cu;
        // 0x34a6a0: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a69c) {
            ctx->pc = 0x34A2C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a2c0;
        }
    }
    ctx->pc = 0x34A6A4u;
label_34a6a4:
    // 0x34a6a4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x34a6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x34a6a8: 0x1000ff0b  b           . + 4 + (-0xF5 << 2)
    ctx->pc = 0x34A6A8u;
    {
        const bool branch_taken_0x34a6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A6A8u;
        // 0x34a6ac: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a6a8) {
            ctx->pc = 0x34A2D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a2d8;
        }
    }
    ctx->pc = 0x34A6B0u;
label_34a6b0:
    // 0x34a6b0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x34a6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x34a6b4: 0x1000ff0e  b           . + 4 + (-0xF2 << 2)
    ctx->pc = 0x34A6B4u;
    {
        const bool branch_taken_0x34a6b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A6B4u;
        // 0x34a6b8: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a6b4) {
            ctx->pc = 0x34A2F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a2f0;
        }
    }
    ctx->pc = 0x34A6BCu;
label_34a6bc:
    // 0x34a6bc: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x34a6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x34a6c0: 0x1000ff11  b           . + 4 + (-0xEF << 2)
    ctx->pc = 0x34A6C0u;
    {
        const bool branch_taken_0x34a6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A6C0u;
        // 0x34a6c4: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a6c0) {
            ctx->pc = 0x34A308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a308;
        }
    }
    ctx->pc = 0x34A6C8u;
label_34a6c8:
    // 0x34a6c8: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a6cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a6d0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a6d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a6d8: 0xc309498  jal         func_C25260
    ctx->pc = 0x34A6D8u;
    SET_GPR_U32(ctx, 31, 0x34A6E0u);
    ctx->pc = 0x34A6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A6D8u;
    // 0x34a6dc: 0x24e72d00  addiu       $a3, $a3, 0x2D00 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11520));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25260u, 0x34A6D8u, 0x34A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A6E0u;
label_34a6e0:
    // 0x34a6e0: 0x1040ff18  beqz        $v0, . + 4 + (-0xE8 << 2)
    ctx->pc = 0x34A6E0u;
    {
        const bool branch_taken_0x34a6e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a6e0) {
            ctx->pc = 0x34A344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a344;
        }
    }
    ctx->pc = 0x34A6E8u;
    // 0x34a6e8: 0x1000ff14  b           . + 4 + (-0xEC << 2)
    ctx->pc = 0x34A6E8u;
    {
        const bool branch_taken_0x34a6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A6E8u;
        // 0x34a6ec: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a6e8) {
            ctx->pc = 0x34A33Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a33c;
        }
    }
    ctx->pc = 0x34A6F0u;
label_34a6f0:
    // 0x34a6f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a6f4: 0xc309490  jal         func_C25240
    ctx->pc = 0x34A6F4u;
    SET_GPR_U32(ctx, 31, 0x34A6FCu);
    ctx->pc = 0x34A6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A6F4u;
    // 0x34a6f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC25240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC25240u, 0x34A6F4u, 0x34A6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A6FCu;
label_34a6fc:
    // 0x34a6fc: 0x1040ff21  beqz        $v0, . + 4 + (-0xDF << 2)
    ctx->pc = 0x34A6FCu;
    {
        const bool branch_taken_0x34a6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a6fc) {
            ctx->pc = 0x34A384u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a384;
        }
    }
    ctx->pc = 0x34A704u;
    // 0x34a704: 0x1000ff1d  b           . + 4 + (-0xE3 << 2)
    ctx->pc = 0x34A704u;
    {
        const bool branch_taken_0x34a704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A704u;
        // 0x34a708: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a704) {
            ctx->pc = 0x34A37Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a37c;
        }
    }
    ctx->pc = 0x34A70Cu;
label_34a70c:
    // 0x34a70c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x34a70cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x34a710: 0x1000ff28  b           . + 4 + (-0xD8 << 2)
    ctx->pc = 0x34A710u;
    {
        const bool branch_taken_0x34a710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A710u;
        // 0x34a714: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a710) {
            ctx->pc = 0x34A3B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a3b4;
        }
    }
    ctx->pc = 0x34A718u;
label_34a718:
    // 0x34a718: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x34a718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x34a71c: 0x1000ff2b  b           . + 4 + (-0xD5 << 2)
    ctx->pc = 0x34A71Cu;
    {
        const bool branch_taken_0x34a71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A71Cu;
        // 0x34a720: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a71c) {
            ctx->pc = 0x34A3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a3cc;
        }
    }
    ctx->pc = 0x34A724u;
label_34a724:
    // 0x34a724: 0x3c070035  lui         $a3, 0x35
    ctx->pc = 0x34a724u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)53 << 16));
    // 0x34a728: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a72c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a72cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a730: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34a730u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a734: 0xc309250  jal         func_C24940
    ctx->pc = 0x34A734u;
    SET_GPR_U32(ctx, 31, 0x34A73Cu);
    ctx->pc = 0x34A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A734u;
    // 0x34a738: 0x24e72870  addiu       $a3, $a3, 0x2870 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10352));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC24940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC24940u, 0x34A734u, 0x34A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A73Cu;
label_34a73c:
    // 0x34a73c: 0x1040ff32  beqz        $v0, . + 4 + (-0xCE << 2)
    ctx->pc = 0x34A73Cu;
    {
        const bool branch_taken_0x34a73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a73c) {
            ctx->pc = 0x34A408u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a408;
        }
    }
    ctx->pc = 0x34A744u;
    // 0x34a744: 0x1000ff2e  b           . + 4 + (-0xD2 << 2)
    ctx->pc = 0x34A744u;
    {
        const bool branch_taken_0x34a744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A744u;
        // 0x34a748: 0x8e820034  lw          $v0, 0x34($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a744) {
            ctx->pc = 0x34A400u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a400;
        }
    }
    ctx->pc = 0x34A74Cu;
label_34a74c:
    // 0x34a74c: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x34a74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x34a750: 0x1000ff39  b           . + 4 + (-0xC7 << 2)
    ctx->pc = 0x34A750u;
    {
        const bool branch_taken_0x34a750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A750u;
        // 0x34a754: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a750) {
            ctx->pc = 0x34A438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a438;
        }
    }
    ctx->pc = 0x34A758u;
label_34a758:
    // 0x34a758: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x34a758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x34a75c: 0x1000ff3e  b           . + 4 + (-0xC2 << 2)
    ctx->pc = 0x34A75Cu;
    {
        const bool branch_taken_0x34a75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A75Cu;
        // 0x34a760: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a75c) {
            ctx->pc = 0x34A458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a458;
        }
    }
    ctx->pc = 0x34A764u;
label_34a764:
    // 0x34a764: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x34a764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x34a768: 0x1000ff43  b           . + 4 + (-0xBD << 2)
    ctx->pc = 0x34A768u;
    {
        const bool branch_taken_0x34a768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A768u;
        // 0x34a76c: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a768) {
            ctx->pc = 0x34A478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a478;
        }
    }
    ctx->pc = 0x34A770u;
label_34a770:
    // 0x34a770: 0x1000ff45  b           . + 4 + (-0xBB << 2)
    ctx->pc = 0x34A770u;
    {
        const bool branch_taken_0x34a770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A770u;
        // 0x34a774: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a770) {
            ctx->pc = 0x34A488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a488;
        }
    }
    ctx->pc = 0x34A778u;
label_34a778:
    // 0x34a778: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x34a778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x34a77c: 0x1000ff46  b           . + 4 + (-0xBA << 2)
    ctx->pc = 0x34A77Cu;
    {
        const bool branch_taken_0x34a77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A77Cu;
        // 0x34a780: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a77c) {
            ctx->pc = 0x34A498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a498;
        }
    }
    ctx->pc = 0x34A784u;
label_34a784:
    // 0x34a784: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x34a784u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x34a788: 0x1000ff4b  b           . + 4 + (-0xB5 << 2)
    ctx->pc = 0x34A788u;
    {
        const bool branch_taken_0x34a788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A788u;
        // 0x34a78c: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a788) {
            ctx->pc = 0x34A4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a4b8;
        }
    }
    ctx->pc = 0x34A790u;
label_34a790:
    // 0x34a790: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x34a790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x34a794: 0x1000ff50  b           . + 4 + (-0xB0 << 2)
    ctx->pc = 0x34A794u;
    {
        const bool branch_taken_0x34a794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A794u;
        // 0x34a798: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a794) {
            ctx->pc = 0x34A4D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a4d8;
        }
    }
    ctx->pc = 0x34A79Cu;
label_34a79c:
    // 0x34a79c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x34a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x34a7a0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a7a4: 0x1000ff54  b           . + 4 + (-0xAC << 2)
    ctx->pc = 0x34A7A4u;
    {
        const bool branch_taken_0x34a7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7A4u;
        // 0x34a7a8: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a7a4) {
            ctx->pc = 0x34A4F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a4f8;
        }
    }
    ctx->pc = 0x34A7ACu;
label_34a7ac:
    // 0x34a7ac: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x34a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x34a7b0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a7b4: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x34A7B4u;
    {
        const bool branch_taken_0x34a7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7B4u;
        // 0x34a7b8: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a7b4) {
            ctx->pc = 0x34A518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a518;
        }
    }
    ctx->pc = 0x34A7BCu;
label_34a7bc:
    // 0x34a7bc: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x34a7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x34a7c0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a7c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a7c4: 0x1000ff5a  b           . + 4 + (-0xA6 << 2)
    ctx->pc = 0x34A7C4u;
    {
        const bool branch_taken_0x34a7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7C4u;
        // 0x34a7c8: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a7c4) {
            ctx->pc = 0x34A530u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a530;
        }
    }
    ctx->pc = 0x34A7CCu;
label_34a7cc:
    // 0x34a7cc: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x34a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x34a7d0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a7d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a7d4: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x34A7D4u;
    {
        const bool branch_taken_0x34a7d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7D4u;
        // 0x34a7d8: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a7d4) {
            ctx->pc = 0x34A550u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a550;
        }
    }
    ctx->pc = 0x34A7DCu;
label_34a7dc:
    // 0x34a7dc: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x34a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x34a7e0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a7e4: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x34A7E4u;
    {
        const bool branch_taken_0x34a7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7E4u;
        // 0x34a7e8: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a7e4) {
            ctx->pc = 0x34A570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a570;
        }
    }
    ctx->pc = 0x34A7ECu;
label_34a7ec:
    // 0x34a7ec: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x34a7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x34a7f0: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a7f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a7f4: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x34A7F4u;
    {
        const bool branch_taken_0x34a7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A7F4u;
        // 0x34a7f8: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a7f4) {
            ctx->pc = 0x34A590u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a590;
        }
    }
    ctx->pc = 0x34A7FCu;
label_34a7fc:
    // 0x34a7fc: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x34a7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x34a800: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a804: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x34A804u;
    {
        const bool branch_taken_0x34a804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A804u;
        // 0x34a808: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a804) {
            ctx->pc = 0x34A5A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a5a0;
        }
    }
    ctx->pc = 0x34A80Cu;
label_34a80c:
    // 0x34a80c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x34a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x34a810: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a814: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x34A814u;
    {
        const bool branch_taken_0x34a814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A814u;
        // 0x34a818: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a814) {
            ctx->pc = 0x34A5C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a5c0;
        }
    }
    ctx->pc = 0x34A81Cu;
label_34a81c:
    // 0x34a81c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34a81cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a820: 0xc308c20  jal         func_C23080
    ctx->pc = 0x34A820u;
    SET_GPR_U32(ctx, 31, 0x34A828u);
    ctx->pc = 0x34A824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A820u;
    // 0x34a824: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC23080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC23080u, 0x34A820u, 0x34A828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A828u;
label_34a828:
    // 0x34a828: 0x1040ff6f  beqz        $v0, . + 4 + (-0x91 << 2)
    ctx->pc = 0x34A828u;
    {
        const bool branch_taken_0x34a828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a828) {
            ctx->pc = 0x34A5E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a5e8;
        }
    }
    ctx->pc = 0x34A830u;
    // 0x34a830: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x34A830u;
    {
        const bool branch_taken_0x34a830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A830u;
        // 0x34a834: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a830) {
            ctx->pc = 0x34A5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a5dc;
        }
    }
    ctx->pc = 0x34A838u;
label_34a838:
    // 0x34a838: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34a838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34a83c: 0xc308ba0  jal         func_C22E80
    ctx->pc = 0x34A83Cu;
    SET_GPR_U32(ctx, 31, 0x34A844u);
    ctx->pc = 0x34A840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34A83Cu;
    // 0x34a840: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC22E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC22E80u, 0x34A83Cu, 0x34A844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34A844u;
label_34a844:
    // 0x34a844: 0x1040ff72  beqz        $v0, . + 4 + (-0x8E << 2)
    ctx->pc = 0x34A844u;
    {
        const bool branch_taken_0x34a844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34a844) {
            ctx->pc = 0x34A610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a610;
        }
    }
    ctx->pc = 0x34A84Cu;
    // 0x34a84c: 0x1000ff6d  b           . + 4 + (-0x93 << 2)
    ctx->pc = 0x34A84Cu;
    {
        const bool branch_taken_0x34a84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A84Cu;
        // 0x34a850: 0x8e830034  lw          $v1, 0x34($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a84c) {
            ctx->pc = 0x34A604u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a604;
        }
    }
    ctx->pc = 0x34A854u;
label_34a854:
    // 0x34a854: 0x3c020400  lui         $v0, 0x400
    ctx->pc = 0x34a854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1024 << 16));
    // 0x34a858: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a85c: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x34A85Cu;
    {
        const bool branch_taken_0x34a85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A85Cu;
        // 0x34a860: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a85c) {
            ctx->pc = 0x34A628u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a628;
        }
    }
    ctx->pc = 0x34A864u;
label_34a864:
    // 0x34a864: 0x3c020800  lui         $v0, 0x800
    ctx->pc = 0x34a864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x34a868: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x34a868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x34a86c: 0x1000ff72  b           . + 4 + (-0x8E << 2)
    ctx->pc = 0x34A86Cu;
    {
        const bool branch_taken_0x34a86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A86Cu;
        // 0x34a870: 0xae820034  sw          $v0, 0x34($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a86c) {
            ctx->pc = 0x34A638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a638;
        }
    }
    ctx->pc = 0x34A874u;
label_34a874:
    // 0x34a874: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x34A874u;
    {
        const bool branch_taken_0x34a874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A874u;
        // 0x34a878: 0xa2820031  sb          $v0, 0x31($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34a874) {
            ctx->pc = 0x34A688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_34a688;
        }
    }
    ctx->pc = 0x34A87Cu;
label_34a87c:
    // 0x34a87c: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x34a87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34a880: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34a880u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34a884: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34a884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34a888: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34a888u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34a88c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34a88cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34a890: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34a890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34a894: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34a894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34a898: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34a898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34a89c: 0x3e00008  jr          $ra
    ctx->pc = 0x34A89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34A89Cu;
        // 0x34a8a0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34A89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34A8A4u;
    // 0x34a8a4: 0x0  nop
    ctx->pc = 0x34a8a4u;
    // NOP
    // 0x34a8a8: 0x0  nop
    ctx->pc = 0x34a8a8u;
    // NOP
    // 0x34a8ac: 0x0  nop
    ctx->pc = 0x34a8acu;
    // NOP
    ctx->pc = 0x34a8b0u;
}
