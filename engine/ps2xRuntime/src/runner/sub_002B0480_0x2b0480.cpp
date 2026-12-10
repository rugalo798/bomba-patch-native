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

// Function: sub_002B0480
// Address: 0x2b0480 - 0x2b06e0
void sub_002B0480_0x2b0480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0480_0x2b0480");
#endif

    switch (ctx->pc) {
        case 0x2b0480u: goto label_2b0480;
        case 0x2b0484u: goto label_2b0484;
        case 0x2b0488u: goto label_2b0488;
        case 0x2b048cu: goto label_2b048c;
        case 0x2b0490u: goto label_2b0490;
        case 0x2b0494u: goto label_2b0494;
        case 0x2b0498u: goto label_2b0498;
        case 0x2b049cu: goto label_2b049c;
        case 0x2b04a0u: goto label_2b04a0;
        case 0x2b04a4u: goto label_2b04a4;
        case 0x2b04a8u: goto label_2b04a8;
        case 0x2b04acu: goto label_2b04ac;
        case 0x2b04b0u: goto label_2b04b0;
        case 0x2b04b4u: goto label_2b04b4;
        case 0x2b04b8u: goto label_2b04b8;
        case 0x2b04bcu: goto label_2b04bc;
        case 0x2b04c0u: goto label_2b04c0;
        case 0x2b04c4u: goto label_2b04c4;
        case 0x2b04c8u: goto label_2b04c8;
        case 0x2b04ccu: goto label_2b04cc;
        case 0x2b04d0u: goto label_2b04d0;
        case 0x2b04d4u: goto label_2b04d4;
        case 0x2b04d8u: goto label_2b04d8;
        case 0x2b04dcu: goto label_2b04dc;
        case 0x2b04e0u: goto label_2b04e0;
        case 0x2b04e4u: goto label_2b04e4;
        case 0x2b04e8u: goto label_2b04e8;
        case 0x2b04ecu: goto label_2b04ec;
        case 0x2b04f0u: goto label_2b04f0;
        case 0x2b04f4u: goto label_2b04f4;
        case 0x2b04f8u: goto label_2b04f8;
        case 0x2b04fcu: goto label_2b04fc;
        case 0x2b0500u: goto label_2b0500;
        case 0x2b0504u: goto label_2b0504;
        case 0x2b0508u: goto label_2b0508;
        case 0x2b050cu: goto label_2b050c;
        case 0x2b0510u: goto label_2b0510;
        case 0x2b0514u: goto label_2b0514;
        case 0x2b0518u: goto label_2b0518;
        case 0x2b051cu: goto label_2b051c;
        case 0x2b0520u: goto label_2b0520;
        case 0x2b0524u: goto label_2b0524;
        case 0x2b0528u: goto label_2b0528;
        case 0x2b052cu: goto label_2b052c;
        case 0x2b0530u: goto label_2b0530;
        case 0x2b0534u: goto label_2b0534;
        case 0x2b0538u: goto label_2b0538;
        case 0x2b053cu: goto label_2b053c;
        case 0x2b0540u: goto label_2b0540;
        case 0x2b0544u: goto label_2b0544;
        case 0x2b0548u: goto label_2b0548;
        case 0x2b054cu: goto label_2b054c;
        case 0x2b0550u: goto label_2b0550;
        case 0x2b0554u: goto label_2b0554;
        case 0x2b0558u: goto label_2b0558;
        case 0x2b055cu: goto label_2b055c;
        case 0x2b0560u: goto label_2b0560;
        case 0x2b0564u: goto label_2b0564;
        case 0x2b0568u: goto label_2b0568;
        case 0x2b056cu: goto label_2b056c;
        case 0x2b0570u: goto label_2b0570;
        case 0x2b0574u: goto label_2b0574;
        case 0x2b0578u: goto label_2b0578;
        case 0x2b057cu: goto label_2b057c;
        case 0x2b0580u: goto label_2b0580;
        case 0x2b0584u: goto label_2b0584;
        case 0x2b0588u: goto label_2b0588;
        case 0x2b058cu: goto label_2b058c;
        case 0x2b0590u: goto label_2b0590;
        case 0x2b0594u: goto label_2b0594;
        case 0x2b0598u: goto label_2b0598;
        case 0x2b059cu: goto label_2b059c;
        case 0x2b05a0u: goto label_2b05a0;
        case 0x2b05a4u: goto label_2b05a4;
        case 0x2b05a8u: goto label_2b05a8;
        case 0x2b05acu: goto label_2b05ac;
        case 0x2b05b0u: goto label_2b05b0;
        case 0x2b05b4u: goto label_2b05b4;
        case 0x2b05b8u: goto label_2b05b8;
        case 0x2b05bcu: goto label_2b05bc;
        case 0x2b05c0u: goto label_2b05c0;
        case 0x2b05c4u: goto label_2b05c4;
        case 0x2b05c8u: goto label_2b05c8;
        case 0x2b05ccu: goto label_2b05cc;
        case 0x2b05d0u: goto label_2b05d0;
        case 0x2b05d4u: goto label_2b05d4;
        case 0x2b05d8u: goto label_2b05d8;
        case 0x2b05dcu: goto label_2b05dc;
        case 0x2b05e0u: goto label_2b05e0;
        case 0x2b05e4u: goto label_2b05e4;
        case 0x2b05e8u: goto label_2b05e8;
        case 0x2b05ecu: goto label_2b05ec;
        case 0x2b05f0u: goto label_2b05f0;
        case 0x2b05f4u: goto label_2b05f4;
        case 0x2b05f8u: goto label_2b05f8;
        case 0x2b05fcu: goto label_2b05fc;
        case 0x2b0600u: goto label_2b0600;
        case 0x2b0604u: goto label_2b0604;
        case 0x2b0608u: goto label_2b0608;
        case 0x2b060cu: goto label_2b060c;
        case 0x2b0610u: goto label_2b0610;
        case 0x2b0614u: goto label_2b0614;
        case 0x2b0618u: goto label_2b0618;
        case 0x2b061cu: goto label_2b061c;
        case 0x2b0620u: goto label_2b0620;
        case 0x2b0624u: goto label_2b0624;
        case 0x2b0628u: goto label_2b0628;
        case 0x2b062cu: goto label_2b062c;
        case 0x2b0630u: goto label_2b0630;
        case 0x2b0634u: goto label_2b0634;
        case 0x2b0638u: goto label_2b0638;
        case 0x2b063cu: goto label_2b063c;
        case 0x2b0640u: goto label_2b0640;
        case 0x2b0644u: goto label_2b0644;
        case 0x2b0648u: goto label_2b0648;
        case 0x2b064cu: goto label_2b064c;
        case 0x2b0650u: goto label_2b0650;
        case 0x2b0654u: goto label_2b0654;
        case 0x2b0658u: goto label_2b0658;
        case 0x2b065cu: goto label_2b065c;
        case 0x2b0660u: goto label_2b0660;
        case 0x2b0664u: goto label_2b0664;
        case 0x2b0668u: goto label_2b0668;
        case 0x2b066cu: goto label_2b066c;
        case 0x2b0670u: goto label_2b0670;
        case 0x2b0674u: goto label_2b0674;
        case 0x2b0678u: goto label_2b0678;
        case 0x2b067cu: goto label_2b067c;
        case 0x2b0680u: goto label_2b0680;
        case 0x2b0684u: goto label_2b0684;
        case 0x2b0688u: goto label_2b0688;
        case 0x2b068cu: goto label_2b068c;
        case 0x2b0690u: goto label_2b0690;
        case 0x2b0694u: goto label_2b0694;
        case 0x2b0698u: goto label_2b0698;
        case 0x2b069cu: goto label_2b069c;
        case 0x2b06a0u: goto label_2b06a0;
        case 0x2b06a4u: goto label_2b06a4;
        case 0x2b06a8u: goto label_2b06a8;
        case 0x2b06acu: goto label_2b06ac;
        case 0x2b06b0u: goto label_2b06b0;
        case 0x2b06b4u: goto label_2b06b4;
        case 0x2b06b8u: goto label_2b06b8;
        case 0x2b06bcu: goto label_2b06bc;
        case 0x2b06c0u: goto label_2b06c0;
        case 0x2b06c4u: goto label_2b06c4;
        case 0x2b06c8u: goto label_2b06c8;
        case 0x2b06ccu: goto label_2b06cc;
        case 0x2b06d0u: goto label_2b06d0;
        case 0x2b06d4u: goto label_2b06d4;
        case 0x2b06d8u: goto label_2b06d8;
        case 0x2b06dcu: goto label_2b06dc;
        default: break;
    }

    ctx->pc = 0x2b0480u;

label_2b0480:
    // 0x2b0480: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2b0480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2b0484:
    // 0x2b0484: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b0484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_2b0488:
    // 0x2b0488: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b0488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2b048c:
    // 0x2b048c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b048cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2b0490:
    // 0x2b0490: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2b0490u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2b0494:
    // 0x2b0494: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b0494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2b0498:
    // 0x2b0498: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b0498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2b049c:
    // 0x2b049c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2b049cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_2b04a0:
    // 0x2b04a0: 0xc2f73c4  jal         func_BDCF10
label_2b04a4:
    if (ctx->pc == 0x2B04A4u) {
        ctx->pc = 0x2B04A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B04A0u;
        // 0x2b04a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B04A8u;
        goto label_2b04a8;
    }
    ctx->pc = 0x2B04A0u;
    SET_GPR_U32(ctx, 31, 0x2B04A8u);
    ctx->pc = 0x2B04A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B04A0u;
    // 0x2b04a4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B04A0u, 0x2B04A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B04A8u;
label_2b04a8:
    // 0x2b04a8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b04a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b04ac:
    // 0x2b04ac: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2b04acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2b04b0:
    // 0x2b04b0: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
label_2b04b4:
    if (ctx->pc == 0x2B04B4u) {
        ctx->pc = 0x2B04B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B04B0u;
        // 0x2b04b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B04B8u;
        goto label_2b04b8;
    }
    ctx->pc = 0x2B04B0u;
    {
        const bool branch_taken_0x2b04b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b04b0) {
            ctx->pc = 0x2B04B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B04B0u;
            // 0x2b04b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B04C0u;
            goto label_2b04c0;
        }
    }
    ctx->pc = 0x2B04B8u;
label_2b04b8:
    // 0x2b04b8: 0x10000080  b           . + 4 + (0x80 << 2)
label_2b04bc:
    if (ctx->pc == 0x2B04BCu) {
        ctx->pc = 0x2B04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B04B8u;
        // 0x2b04bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B04C0u;
        goto label_2b04c0;
    }
    ctx->pc = 0x2B04B8u;
    {
        const bool branch_taken_0x2b04b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B04B8u;
        // 0x2b04bc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b04b8) {
            ctx->pc = 0x2B06BCu;
            goto label_2b06bc;
        }
    }
    ctx->pc = 0x2B04C0u;
label_2b04c0:
    // 0x2b04c0: 0xc2f73c0  jal         func_BDCF00
label_2b04c4:
    if (ctx->pc == 0x2B04C4u) {
        ctx->pc = 0x2B04C8u;
        goto label_2b04c8;
    }
    ctx->pc = 0x2B04C0u;
    SET_GPR_U32(ctx, 31, 0x2B04C8u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B04C0u, 0x2B04C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B04C8u;
label_2b04c8:
    // 0x2b04c8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2b04c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b04cc:
    // 0x2b04cc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b04ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2b04d0:
    // 0x2b04d0: 0x904328d4  lbu         $v1, 0x28D4($v0)
    ctx->pc = 0x2b04d0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10452)));
label_2b04d4:
    // 0x2b04d4: 0x41143  sra         $v0, $a0, 5
    ctx->pc = 0x2b04d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 5));
label_2b04d8:
    // 0x2b04d8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b04d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2b04dc:
    // 0x2b04dc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_2b04e0:
    if (ctx->pc == 0x2B04E0u) {
        ctx->pc = 0x2B04E4u;
        goto label_2b04e4;
    }
    ctx->pc = 0x2B04DCu;
    {
        const bool branch_taken_0x2b04dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b04dc) {
            ctx->pc = 0x2B04B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b04b8;
        }
    }
    ctx->pc = 0x2B04E4u;
label_2b04e4:
    // 0x2b04e4: 0xc0acee8  jal         func_2B3BA0
label_2b04e8:
    if (ctx->pc == 0x2B04E8u) {
        ctx->pc = 0x2B04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B04E4u;
        // 0x2b04e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B04ECu;
        goto label_2b04ec;
    }
    ctx->pc = 0x2B04E4u;
    SET_GPR_U32(ctx, 31, 0x2B04ECu);
    ctx->pc = 0x2B04E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B04E4u;
    // 0x2b04e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3BA0u, 0x2B04E4u, 0x2B04ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B04ECu;
label_2b04ec:
    // 0x2b04ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b04ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b04f0:
    // 0x2b04f0: 0xc0ace98  jal         func_2B3A60
label_2b04f4:
    if (ctx->pc == 0x2B04F4u) {
        ctx->pc = 0x2B04F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B04F0u;
        // 0x2b04f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B04F8u;
        goto label_2b04f8;
    }
    ctx->pc = 0x2B04F0u;
    SET_GPR_U32(ctx, 31, 0x2B04F8u);
    ctx->pc = 0x2B04F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B04F0u;
    // 0x2b04f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B3A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B3A60u, 0x2B04F0u, 0x2B04F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B04F8u;
label_2b04f8:
    // 0x2b04f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b04f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b04fc:
    // 0x2b04fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b04fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b0500:
    // 0x2b0500: 0x1242001c  beq         $s2, $v0, . + 4 + (0x1C << 2)
label_2b0504:
    if (ctx->pc == 0x2B0504u) {
        ctx->pc = 0x2B0508u;
        goto label_2b0508;
    }
    ctx->pc = 0x2B0500u;
    {
        const bool branch_taken_0x2b0500 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0500) {
            ctx->pc = 0x2B0574u;
            goto label_2b0574;
        }
    }
    ctx->pc = 0x2B0508u;
label_2b0508:
    // 0x2b0508: 0x1222001a  beq         $s1, $v0, . + 4 + (0x1A << 2)
label_2b050c:
    if (ctx->pc == 0x2B050Cu) {
        ctx->pc = 0x2B0510u;
        goto label_2b0510;
    }
    ctx->pc = 0x2B0508u;
    {
        const bool branch_taken_0x2b0508 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0508) {
            ctx->pc = 0x2B0574u;
            goto label_2b0574;
        }
    }
    ctx->pc = 0x2B0510u;
label_2b0510:
    // 0x2b0510: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b0510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2b0514:
    // 0x2b0514: 0x905028d4  lbu         $s0, 0x28D4($v0)
    ctx->pc = 0x2b0514u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10452)));
label_2b0518:
    // 0x2b0518: 0xc2f73c4  jal         func_BDCF10
label_2b051c:
    if (ctx->pc == 0x2B051Cu) {
        ctx->pc = 0x2B051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0518u;
        // 0x2b051c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0520u;
        goto label_2b0520;
    }
    ctx->pc = 0x2B0518u;
    SET_GPR_U32(ctx, 31, 0x2B0520u);
    ctx->pc = 0x2B051Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0518u;
    // 0x2b051c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0518u, 0x2B0520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0520u;
label_2b0520:
    // 0x2b0520: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b0520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b0524:
    // 0x2b0524: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b0524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b0528:
    // 0x2b0528: 0x10450017  beq         $v0, $a1, . + 4 + (0x17 << 2)
label_2b052c:
    if (ctx->pc == 0x2B052Cu) {
        ctx->pc = 0x2B0530u;
        goto label_2b0530;
    }
    ctx->pc = 0x2B0528u;
    {
        const bool branch_taken_0x2b0528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b0528) {
            ctx->pc = 0x2B0588u;
            goto label_2b0588;
        }
    }
    ctx->pc = 0x2B0530u;
label_2b0530:
    // 0x2b0530: 0xc2f74cc  jal         func_BDD330
label_2b0534:
    if (ctx->pc == 0x2B0534u) {
        ctx->pc = 0x2B0534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0530u;
        // 0x2b0534: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0538u;
        goto label_2b0538;
    }
    ctx->pc = 0x2B0530u;
    SET_GPR_U32(ctx, 31, 0x2B0538u);
    ctx->pc = 0x2B0534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0530u;
    // 0x2b0534: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B0530u, 0x2B0538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0538u;
label_2b0538:
    // 0x2b0538: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b0538u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b053c:
    // 0x2b053c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b053cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b0540:
    // 0x2b0540: 0x16620011  bne         $s3, $v0, . + 4 + (0x11 << 2)
label_2b0544:
    if (ctx->pc == 0x2B0544u) {
        ctx->pc = 0x2B0548u;
        goto label_2b0548;
    }
    ctx->pc = 0x2B0540u;
    {
        const bool branch_taken_0x2b0540 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b0540) {
            ctx->pc = 0x2B0588u;
            goto label_2b0588;
        }
    }
    ctx->pc = 0x2B0548u;
label_2b0548:
    // 0x2b0548: 0xc2f7524  jal         func_BDD490
label_2b054c:
    if (ctx->pc == 0x2B054Cu) {
        ctx->pc = 0x2B0550u;
        goto label_2b0550;
    }
    ctx->pc = 0x2B0548u;
    SET_GPR_U32(ctx, 31, 0x2B0550u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B0548u, 0x2B0550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0550u;
label_2b0550:
    // 0x2b0550: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b0550u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b0554:
    // 0x2b0554: 0xc2f73c4  jal         func_BDCF10
label_2b0558:
    if (ctx->pc == 0x2B0558u) {
        ctx->pc = 0x2B0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0554u;
        // 0x2b0558: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B055Cu;
        goto label_2b055c;
    }
    ctx->pc = 0x2B0554u;
    SET_GPR_U32(ctx, 31, 0x2B055Cu);
    ctx->pc = 0x2B0558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0554u;
    // 0x2b0558: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0554u, 0x2B055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B055Cu;
label_2b055c:
    // 0x2b055c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b055cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b0560:
    // 0x2b0560: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b0560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b0564:
    // 0x2b0564: 0x54450005  bnel        $v0, $a1, . + 4 + (0x5 << 2)
label_2b0568:
    if (ctx->pc == 0x2B0568u) {
        ctx->pc = 0x2B0568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0564u;
        // 0x2b0568: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B056Cu;
        goto label_2b056c;
    }
    ctx->pc = 0x2B0564u;
    {
        const bool branch_taken_0x2b0564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b0564) {
            ctx->pc = 0x2B0568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0564u;
            // 0x2b0568: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B057Cu;
            goto label_2b057c;
        }
    }
    ctx->pc = 0x2B056Cu;
label_2b056c:
    // 0x2b056c: 0x10000007  b           . + 4 + (0x7 << 2)
label_2b0570:
    if (ctx->pc == 0x2B0570u) {
        ctx->pc = 0x2B0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B056Cu;
        // 0x2b0570: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0574u;
        goto label_2b0574;
    }
    ctx->pc = 0x2B056Cu;
    {
        const bool branch_taken_0x2b056c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B056Cu;
        // 0x2b0570: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b056c) {
            ctx->pc = 0x2B058Cu;
            goto label_2b058c;
        }
    }
    ctx->pc = 0x2B0574u;
label_2b0574:
    // 0x2b0574: 0x10000051  b           . + 4 + (0x51 << 2)
label_2b0578:
    if (ctx->pc == 0x2B0578u) {
        ctx->pc = 0x2B0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0574u;
        // 0x2b0578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B057Cu;
        goto label_2b057c;
    }
    ctx->pc = 0x2B0574u;
    {
        const bool branch_taken_0x2b0574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0574u;
        // 0x2b0578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0574) {
            ctx->pc = 0x2B06BCu;
            goto label_2b06bc;
        }
    }
    ctx->pc = 0x2B057Cu;
label_2b057c:
    // 0x2b057c: 0xc2f74e4  jal         func_BDD390
label_2b0580:
    if (ctx->pc == 0x2B0580u) {
        ctx->pc = 0x2B0584u;
        goto label_2b0584;
    }
    ctx->pc = 0x2B057Cu;
    SET_GPR_U32(ctx, 31, 0x2B0584u);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B057Cu, 0x2B0584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0584u;
label_2b0584:
    // 0x2b0584: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2b0584u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b0588:
    // 0x2b0588: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2b0588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b058c:
    // 0x2b058c: 0xc2f73b4  jal         func_BDCED0
label_2b0590:
    if (ctx->pc == 0x2B0590u) {
        ctx->pc = 0x2B0594u;
        goto label_2b0594;
    }
    ctx->pc = 0x2B058Cu;
    SET_GPR_U32(ctx, 31, 0x2B0594u);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B058Cu, 0x2B0594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0594u;
label_2b0594:
    // 0x2b0594: 0xc2f8a80  jal         func_BE2A00
label_2b0598:
    if (ctx->pc == 0x2B0598u) {
        ctx->pc = 0x2B0598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0594u;
        // 0x2b0598: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B059Cu;
        goto label_2b059c;
    }
    ctx->pc = 0x2B0594u;
    SET_GPR_U32(ctx, 31, 0x2B059Cu);
    ctx->pc = 0x2B0598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0594u;
    // 0x2b0598: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B0594u, 0x2B059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B059Cu;
label_2b059c:
    // 0x2b059c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b059cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b05a0:
    // 0x2b05a0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2b05a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2b05a4:
    // 0x2b05a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b05a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2b05a8:
    // 0x2b05a8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
label_2b05ac:
    if (ctx->pc == 0x2B05ACu) {
        ctx->pc = 0x2B05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05A8u;
        // 0x2b05ac: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B05B0u;
        goto label_2b05b0;
    }
    ctx->pc = 0x2B05A8u;
    {
        const bool branch_taken_0x2b05a8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B05ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05A8u;
        // 0x2b05ac: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b05a8) {
            ctx->pc = 0x2B05BCu;
            goto label_2b05bc;
        }
    }
    ctx->pc = 0x2B05B0u;
label_2b05b0:
    // 0x2b05b0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2b05b4:
    if (ctx->pc == 0x2B05B4u) {
        ctx->pc = 0x2B05B8u;
        goto label_2b05b8;
    }
    ctx->pc = 0x2B05B0u;
    {
        const bool branch_taken_0x2b05b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b05b0) {
            ctx->pc = 0x2B05BCu;
            goto label_2b05bc;
        }
    }
    ctx->pc = 0x2B05B8u;
label_2b05b8:
    // 0x2b05b8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b05b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2b05bc:
    // 0x2b05bc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x2b05bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2b05c0:
    // 0x2b05c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b05c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b05c4:
    // 0x2b05c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b05c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b05c8:
    // 0x2b05c8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2b05c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2b05cc:
    // 0x2b05cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b05ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b05d0:
    // 0x2b05d0: 0xc2f73b4  jal         func_BDCED0
label_2b05d4:
    if (ctx->pc == 0x2B05D4u) {
        ctx->pc = 0x2B05D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05D0u;
        // 0x2b05d4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B05D8u;
        goto label_2b05d8;
    }
    ctx->pc = 0x2B05D0u;
    SET_GPR_U32(ctx, 31, 0x2B05D8u);
    ctx->pc = 0x2B05D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B05D0u;
    // 0x2b05d4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B05D0u, 0x2B05D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B05D8u;
label_2b05d8:
    // 0x2b05d8: 0x94520002  lhu         $s2, 0x2($v0)
    ctx->pc = 0x2b05d8u;
    SET_GPR_ZE32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2b05dc:
    // 0x2b05dc: 0xc2f73b4  jal         func_BDCED0
label_2b05e0:
    if (ctx->pc == 0x2B05E0u) {
        ctx->pc = 0x2B05E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05DCu;
        // 0x2b05e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B05E4u;
        goto label_2b05e4;
    }
    ctx->pc = 0x2B05DCu;
    SET_GPR_U32(ctx, 31, 0x2B05E4u);
    ctx->pc = 0x2B05E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B05DCu;
    // 0x2b05e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B05DCu, 0x2B05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B05E4u;
label_2b05e4:
    // 0x2b05e4: 0x94500002  lhu         $s0, 0x2($v0)
    ctx->pc = 0x2b05e4u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2b05e8:
    // 0x2b05e8: 0xc2f73b4  jal         func_BDCED0
label_2b05ec:
    if (ctx->pc == 0x2B05ECu) {
        ctx->pc = 0x2B05ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B05E8u;
        // 0x2b05ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B05F0u;
        goto label_2b05f0;
    }
    ctx->pc = 0x2B05E8u;
    SET_GPR_U32(ctx, 31, 0x2B05F0u);
    ctx->pc = 0x2B05ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B05E8u;
    // 0x2b05ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B05E8u, 0x2B05F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B05F0u;
label_2b05f0:
    // 0x2b05f0: 0x3243ffff  andi        $v1, $s2, 0xFFFF
    ctx->pc = 0x2b05f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
label_2b05f4:
    // 0x2b05f4: 0x24060138  addiu       $a2, $zero, 0x138
    ctx->pc = 0x2b05f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
label_2b05f8:
    // 0x2b05f8: 0x94470002  lhu         $a3, 0x2($v0)
    ctx->pc = 0x2b05f8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2b05fc:
    // 0x2b05fc: 0x66001a  div         $zero, $v1, $a2
    ctx->pc = 0x2b05fcu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2b0600:
    // 0x2b0600: 0x2810  mfhi        $a1
    ctx->pc = 0x2b0600u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2b0604:
    // 0x2b0604: 0x3c0442ad  lui         $a0, 0x42AD
    ctx->pc = 0x2b0604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17069 << 16));
label_2b0608:
    // 0x2b0608: 0x34842eeb  ori         $a0, $a0, 0x2EEB
    ctx->pc = 0x2b0608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)12011);
label_2b060c:
    // 0x2b060c: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x2b060cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
label_2b0610:
    // 0x2b0610: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2b0610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
label_2b0614:
    // 0x2b0614: 0x3202ffff  andi        $v0, $s0, 0xFFFF
    ctx->pc = 0x2b0614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
label_2b0618:
    // 0x2b0618: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2b0618u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b061c:
    // 0x2b061c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b061cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2b0620:
    // 0x2b0620: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b0620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2b0624:
    // 0x2b0624: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2b0624u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_2b0628:
    // 0x2b0628: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b0628u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2b062c:
    // 0x2b062c: 0x0  nop
    ctx->pc = 0x2b062cu;
    // NOP
label_2b0630:
    // 0x2b0630: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2b0630u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2b0634:
    // 0x2b0634: 0x4600a302  mul.s       $f12, $f20, $f0
    ctx->pc = 0x2b0634u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_2b0638:
    // 0x2b0638: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x2b0638u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2b063c:
    // 0x2b063c: 0x1810  mfhi        $v1
    ctx->pc = 0x2b063cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2b0640:
    // 0x2b0640: 0x3c02d20d  lui         $v0, 0xD20D
    ctx->pc = 0x2b0640u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53773 << 16));
label_2b0644:
    // 0x2b0644: 0x344220d3  ori         $v0, $v0, 0x20D3
    ctx->pc = 0x2b0644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8403);
label_2b0648:
    // 0x2b0648: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b0648u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b064c:
    // 0x2b064c: 0x0  nop
    ctx->pc = 0x2b064cu;
    // NOP
label_2b0650:
    // 0x2b0650: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b0650u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2b0654:
    // 0x2b0654: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x2b0654u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_2b0658:
    // 0x2b0658: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x2b0658u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_2b065c:
    // 0x2b065c: 0x4600a342  mul.s       $f13, $f20, $f0
    ctx->pc = 0x2b065cu;
    ctx->f[13] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_2b0660:
    // 0x2b0660: 0x470018  mult        $zero, $v0, $a3
    ctx->pc = 0x2b0660u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2b0664:
    // 0x2b0664: 0x72fc2  srl         $a1, $a3, 31
    ctx->pc = 0x2b0664u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
label_2b0668:
    // 0x2b0668: 0x0  nop
    ctx->pc = 0x2b0668u;
    // NOP
label_2b066c:
    // 0x2b066c: 0x2010  mfhi        $a0
    ctx->pc = 0x2b066cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2b0670:
    // 0x2b0670: 0x3c0242a7  lui         $v0, 0x42A7
    ctx->pc = 0x2b0670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17063 << 16));
label_2b0674:
    // 0x2b0674: 0x34430fec  ori         $v1, $v0, 0xFEC
    ctx->pc = 0x2b0674u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4076);
label_2b0678:
    // 0x2b0678: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b0678u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2b067c:
    // 0x2b067c: 0x3c024608  lui         $v0, 0x4608
    ctx->pc = 0x2b067cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17928 << 16));
label_2b0680:
    // 0x2b0680: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2b0680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_2b0684:
    // 0x2b0684: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x2b0684u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
label_2b0688:
    // 0x2b0688: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x2b0688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
label_2b068c:
    // 0x2b068c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2b068cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2b0690:
    // 0x2b0690: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b0690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2b0694:
    // 0x2b0694: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b0694u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2b0698:
    // 0x2b0698: 0x8c4228d0  lw          $v0, 0x28D0($v0)
    ctx->pc = 0x2b0698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10448)));
label_2b069c:
    // 0x2b069c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b069cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b06a0:
    // 0x2b06a0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b06a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2b06a4:
    // 0x2b06a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b06a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_2b06a8:
    // 0x2b06a8: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b06a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2b06ac:
    // 0x2b06ac: 0x40f809  jalr        $v0
label_2b06b0:
    if (ctx->pc == 0x2B06B0u) {
        ctx->pc = 0x2B06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06ACu;
        // 0x2b06b0: 0x4600a382  mul.s       $f14, $f20, $f0 (Delay Slot)
        ctx->f[14] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B06B4u;
        goto label_2b06b4;
    }
    ctx->pc = 0x2B06ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2B06B4u);
        ctx->pc = 0x2B06B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06ACu;
        // 0x2b06b0: 0x4600a382  mul.s       $f14, $f20, $f0 (Delay Slot)
        ctx->f[14] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B06ACu, 0x2B06B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B06B4u;
label_2b06b4:
    // 0x2b06b4: 0x1000ff80  b           . + 4 + (-0x80 << 2)
label_2b06b8:
    if (ctx->pc == 0x2B06B8u) {
        ctx->pc = 0x2B06B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06B4u;
        // 0x2b06b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B06BCu;
        goto label_2b06bc;
    }
    ctx->pc = 0x2B06B4u;
    {
        const bool branch_taken_0x2b06b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B06B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06B4u;
        // 0x2b06b8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b06b4) {
            ctx->pc = 0x2B04B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b04b8;
        }
    }
    ctx->pc = 0x2B06BCu;
label_2b06bc:
    // 0x2b06bc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b06bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_2b06c0:
    // 0x2b06c0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2b06c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2b06c4:
    // 0x2b06c4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b06c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b06c8:
    // 0x2b06c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b06c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b06cc:
    // 0x2b06cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b06ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b06d0:
    // 0x2b06d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b06d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b06d4:
    // 0x2b06d4: 0x3e00008  jr          $ra
label_2b06d8:
    if (ctx->pc == 0x2B06D8u) {
        ctx->pc = 0x2B06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06D4u;
        // 0x2b06d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B06DCu;
        goto label_2b06dc;
    }
    ctx->pc = 0x2B06D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B06D4u;
        // 0x2b06d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B06D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B06DCu;
label_2b06dc:
    // 0x2b06dc: 0x0  nop
    ctx->pc = 0x2b06dcu;
    // NOP
    ctx->pc = 0x2b06e0u;
}
