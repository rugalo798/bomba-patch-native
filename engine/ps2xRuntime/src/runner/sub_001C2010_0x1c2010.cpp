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

// Function: sub_001C2010
// Address: 0x1c2010 - 0x1c36f8
void sub_001C2010_0x1c2010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2010_0x1c2010");
#endif

    switch (ctx->pc) {
        case 0x1c2018u: goto label_1c2018;
        case 0x1c205cu: goto label_1c205c;
        case 0x1c2088u: goto label_1c2088;
        case 0x1c20c8u: goto label_1c20c8;
        case 0x1c20f8u: goto label_1c20f8;
        case 0x1c2134u: goto label_1c2134;
        case 0x1c2158u: goto label_1c2158;
        case 0x1c2160u: goto label_1c2160;
        case 0x1c2180u: goto label_1c2180;
        case 0x1c21e0u: goto label_1c21e0;
        case 0x1c221cu: goto label_1c221c;
        case 0x1c2220u: goto label_1c2220;
        case 0x1c222cu: goto label_1c222c;
        case 0x1c2230u: goto label_1c2230;
        case 0x1c2250u: goto label_1c2250;
        case 0x1c2270u: goto label_1c2270;
        case 0x1c22a8u: goto label_1c22a8;
        case 0x1c22d8u: goto label_1c22d8;
        case 0x1c22e8u: goto label_1c22e8;
        case 0x1c2328u: goto label_1c2328;
        case 0x1c2330u: goto label_1c2330;
        case 0x1c2338u: goto label_1c2338;
        case 0x1c2368u: goto label_1c2368;
        case 0x1c2370u: goto label_1c2370;
        case 0x1c2378u: goto label_1c2378;
        case 0x1c23a0u: goto label_1c23a0;
        case 0x1c23f8u: goto label_1c23f8;
        case 0x1c2408u: goto label_1c2408;
        case 0x1c2418u: goto label_1c2418;
        case 0x1c2464u: goto label_1c2464;
        case 0x1c247cu: goto label_1c247c;
        case 0x1c24acu: goto label_1c24ac;
        case 0x1c24c0u: goto label_1c24c0;
        case 0x1c24e8u: goto label_1c24e8;
        case 0x1c2554u: goto label_1c2554;
        case 0x1c2580u: goto label_1c2580;
        case 0x1c25b0u: goto label_1c25b0;
        case 0x1c2690u: goto label_1c2690;
        case 0x1c26a0u: goto label_1c26a0;
        case 0x1c26c8u: goto label_1c26c8;
        case 0x1c26f4u: goto label_1c26f4;
        case 0x1c2720u: goto label_1c2720;
        case 0x1c2728u: goto label_1c2728;
        case 0x1c2760u: goto label_1c2760;
        case 0x1c2770u: goto label_1c2770;
        case 0x1c27c0u: goto label_1c27c0;
        case 0x1c2830u: goto label_1c2830;
        case 0x1c2838u: goto label_1c2838;
        case 0x1c2878u: goto label_1c2878;
        case 0x1c2880u: goto label_1c2880;
        case 0x1c289cu: goto label_1c289c;
        case 0x1c28c0u: goto label_1c28c0;
        case 0x1c28c8u: goto label_1c28c8;
        case 0x1c2948u: goto label_1c2948;
        case 0x1c2990u: goto label_1c2990;
        case 0x1c29ccu: goto label_1c29cc;
        case 0x1c29f8u: goto label_1c29f8;
        case 0x1c2a34u: goto label_1c2a34;
        case 0x1c2a8cu: goto label_1c2a8c;
        case 0x1c2aa0u: goto label_1c2aa0;
        case 0x1c2af4u: goto label_1c2af4;
        case 0x1c2b40u: goto label_1c2b40;
        case 0x1c2b7cu: goto label_1c2b7c;
        case 0x1c2ba8u: goto label_1c2ba8;
        case 0x1c2be4u: goto label_1c2be4;
        case 0x1c2c20u: goto label_1c2c20;
        case 0x1c2c5cu: goto label_1c2c5c;
        case 0x1c2c88u: goto label_1c2c88;
        case 0x1c2cc4u: goto label_1c2cc4;
        case 0x1c2d00u: goto label_1c2d00;
        case 0x1c2d18u: goto label_1c2d18;
        case 0x1c2d64u: goto label_1c2d64;
        case 0x1c2dd0u: goto label_1c2dd0;
        case 0x1c2e08u: goto label_1c2e08;
        case 0x1c2e40u: goto label_1c2e40;
        case 0x1c2e68u: goto label_1c2e68;
        case 0x1c2e98u: goto label_1c2e98;
        case 0x1c2ee4u: goto label_1c2ee4;
        case 0x1c2f48u: goto label_1c2f48;
        case 0x1c2f80u: goto label_1c2f80;
        case 0x1c2fb8u: goto label_1c2fb8;
        case 0x1c2fe0u: goto label_1c2fe0;
        case 0x1c301cu: goto label_1c301c;
        case 0x1c306cu: goto label_1c306c;
        case 0x1c3080u: goto label_1c3080;
        case 0x1c30c8u: goto label_1c30c8;
        case 0x1c3108u: goto label_1c3108;
        case 0x1c3140u: goto label_1c3140;
        case 0x1c3168u: goto label_1c3168;
        case 0x1c31a4u: goto label_1c31a4;
        case 0x1c3234u: goto label_1c3234;
        case 0x1c3290u: goto label_1c3290;
        case 0x1c32f0u: goto label_1c32f0;
        case 0x1c3374u: goto label_1c3374;
        case 0x1c3394u: goto label_1c3394;
        case 0x1c33e4u: goto label_1c33e4;
        case 0x1c33f8u: goto label_1c33f8;
        case 0x1c3420u: goto label_1c3420;
        case 0x1c3458u: goto label_1c3458;
        case 0x1c3480u: goto label_1c3480;
        case 0x1c34bcu: goto label_1c34bc;
        case 0x1c34d0u: goto label_1c34d0;
        case 0x1c3508u: goto label_1c3508;
        case 0x1c3558u: goto label_1c3558;
        case 0x1c35a0u: goto label_1c35a0;
        case 0x1c35d8u: goto label_1c35d8;
        case 0x1c3600u: goto label_1c3600;
        case 0x1c3638u: goto label_1c3638;
        case 0x1c3674u: goto label_1c3674;
        case 0x1c36a4u: goto label_1c36a4;
        default: break;
    }

    ctx->pc = 0x1c2010u;

    // 0x1c2010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c2010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c2014: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1c2014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1c2018:
    // 0x1c2018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c2018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c201c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1c201cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1c2020: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c2020u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2024: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1c2024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1c2028: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c2028u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c202c: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x1c202cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x1c2030: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1c2030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1c2034: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2034u;
    {
        const bool branch_taken_0x1c2034 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2034u;
        // 0x1c2038: 0x3c020038  lui         $v0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2034) {
            ctx->pc = 0x1C2048u;
            goto label_1c2048;
        }
    }
    ctx->pc = 0x1C203Cu;
    // 0x1c203c: 0x8c42b1a8  lw          $v0, -0x4E58($v0)
    ctx->pc = 0x1c203cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947240)));
    // 0x1c2040: 0xae020054  sw          $v0, 0x54($s0)
    ctx->pc = 0x1c2040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    // 0x1c2044: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c2044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c2048:
    // 0x1c2048: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x1c2048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x1c204c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C204Cu;
    {
        const bool branch_taken_0x1c204c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C204Cu;
        // 0x1c2050: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c204c) {
            ctx->pc = 0x1C2064u;
            goto label_1c2064;
        }
    }
    ctx->pc = 0x1C2054u;
    // 0x1c2054: 0xc06f564  jal         func_1BD590
    ctx->pc = 0x1C2054u;
    SET_GPR_U32(ctx, 31, 0x1C205Cu);
    ctx->pc = 0x1BD590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD590u, 0x1C2054u, 0x1C205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C205Cu;
label_1c205c:
    // 0x1c205c: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x1c205cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1c2060: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c2060u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1c2064:
    // 0x1c2064: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1c2064u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c2068: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c2068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c206c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1c206cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1c2070: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1c2070u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2074: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1c2074u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c2078: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1c2078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c207c: 0x8070822  j           func_1C2088
    ctx->pc = 0x1C207Cu;
    ctx->pc = 0x1C2080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C207Cu;
    // 0x1c2080: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2088u;
    goto label_1c2088;
    ctx->pc = 0x1C2084u;
    // 0x1c2084: 0x0  nop
    ctx->pc = 0x1c2084u;
    // NOP
label_1c2088:
    // 0x1c2088: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x1c2088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
    // 0x1c208c: 0xffb00240  sd          $s0, 0x240($sp)
    ctx->pc = 0x1c208cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 16));
    // 0x1c2090: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1c2090u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2094: 0xffb60270  sd          $s6, 0x270($sp)
    ctx->pc = 0x1c2094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 22));
    // 0x1c2098: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x1c2098u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c209c: 0xafa401e4  sw          $a0, 0x1E4($sp)
    ctx->pc = 0x1c209cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 4));
    // 0x1c20a0: 0xffb10248  sd          $s1, 0x248($sp)
    ctx->pc = 0x1c20a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 584), GPR_U64(ctx, 17));
    // 0x1c20a4: 0xffb20250  sd          $s2, 0x250($sp)
    ctx->pc = 0x1c20a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 592), GPR_U64(ctx, 18));
    // 0x1c20a8: 0xffb30258  sd          $s3, 0x258($sp)
    ctx->pc = 0x1c20a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 600), GPR_U64(ctx, 19));
    // 0x1c20ac: 0xffb40260  sd          $s4, 0x260($sp)
    ctx->pc = 0x1c20acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 20));
    // 0x1c20b0: 0xffb50268  sd          $s5, 0x268($sp)
    ctx->pc = 0x1c20b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 21));
    // 0x1c20b4: 0xffb70278  sd          $s7, 0x278($sp)
    ctx->pc = 0x1c20b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 23));
    // 0x1c20b8: 0xffbe0280  sd          $fp, 0x280($sp)
    ctx->pc = 0x1c20b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 30));
    // 0x1c20bc: 0xffbf0288  sd          $ra, 0x288($sp)
    ctx->pc = 0x1c20bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 648), GPR_U64(ctx, 31));
    // 0x1c20c0: 0xc06f810  jal         func_1BE040
    ctx->pc = 0x1C20C0u;
    SET_GPR_U32(ctx, 31, 0x1C20C8u);
    ctx->pc = 0x1C20C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C20C0u;
    // 0x1c20c4: 0xafa501e8  sw          $a1, 0x1E8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE040u, 0x1C20C0u, 0x1C20C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20C8u;
label_1c20c8:
    // 0x1c20c8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c20c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c20cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c20ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c20d0: 0x9483000c  lhu         $v1, 0xC($a0)
    ctx->pc = 0x1c20d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c20d4: 0xafa201f4  sw          $v0, 0x1F4($sp)
    ctx->pc = 0x1c20d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 2));
    // 0x1c20d8: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x1c20d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x1c20dc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C20DCu;
    {
        const bool branch_taken_0x1c20dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C20E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20DCu;
        // 0x1c20e0: 0xafa001d8  sw          $zero, 0x1D8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 472), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c20dc) {
            ctx->pc = 0x1C20F0u;
            goto label_1c20f0;
        }
    }
    ctx->pc = 0x1C20E4u;
    // 0x1c20e4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x1c20e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1c20e8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C20E8u;
    {
        const bool branch_taken_0x1c20e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c20e8) {
            ctx->pc = 0x1C20ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C20E8u;
            // 0x1c20ec: 0x3063001a  andi        $v1, $v1, 0x1A (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C210Cu;
            goto label_1c210c;
        }
    }
    ctx->pc = 0x1C20F0u;
label_1c20f0:
    // 0x1c20f0: 0xc070eaa  jal         func_1C3AA8
    ctx->pc = 0x1C20F0u;
    SET_GPR_U32(ctx, 31, 0x1C20F8u);
    ctx->pc = 0x1C20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C20F0u;
    // 0x1c20f4: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3AA8u, 0x1C20F0u, 0x1C20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C20F8u;
label_1c20f8:
    // 0x1c20f8: 0x14400573  bnez        $v0, . + 4 + (0x573 << 2)
    ctx->pc = 0x1C20F8u;
    {
        const bool branch_taken_0x1c20f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C20F8u;
        // 0x1c20fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c20f8) {
            ctx->pc = 0x1C36C8u;
            goto label_1c36c8;
        }
    }
    ctx->pc = 0x1C2100u;
    // 0x1c2100: 0x8fa501e8  lw          $a1, 0x1E8($sp)
    ctx->pc = 0x1c2100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2104: 0x94a3000c  lhu         $v1, 0xC($a1)
    ctx->pc = 0x1c2104u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x1c2108: 0x3063001a  andi        $v1, $v1, 0x1A
    ctx->pc = 0x1c2108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)26);
label_1c210c:
    // 0x1c210c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1c210cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c2110: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2110u;
    {
        const bool branch_taken_0x1c2110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2110u;
        // 0x1c2114: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2110) {
            ctx->pc = 0x1C2140u;
            goto label_1c2140;
        }
    }
    ctx->pc = 0x1C2118u;
    // 0x1c2118: 0x8fa601e8  lw          $a2, 0x1E8($sp)
    ctx->pc = 0x1c2118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c211c: 0x84c2000e  lh          $v0, 0xE($a2)
    ctx->pc = 0x1c211cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 14)));
    // 0x1c2120: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C2120u;
    {
        const bool branch_taken_0x1c2120 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1C2124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2120u;
        // 0x1c2124: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2120) {
            ctx->pc = 0x1C2140u;
            goto label_1c2140;
        }
    }
    ctx->pc = 0x1C2128u;
    // 0x1c2128: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1c2128u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c212c: 0xc0707d6  jal         func_1C1F58
    ctx->pc = 0x1C212Cu;
    SET_GPR_U32(ctx, 31, 0x1C2134u);
    ctx->pc = 0x1C2130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C212Cu;
    // 0x1c2130: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F58u, 0x1C212Cu, 0x1C2134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2134u;
label_1c2134:
    // 0x1c2134: 0x10000565  b           . + 4 + (0x565 << 2)
    ctx->pc = 0x1C2134u;
    {
        const bool branch_taken_0x1c2134 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2134u;
        // 0x1c2138: 0xdfb00240  ld          $s0, 0x240($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2134) {
            ctx->pc = 0x1C36CCu;
            goto label_1c36cc;
        }
    }
    ctx->pc = 0x1C213Cu;
    // 0x1c213c: 0x0  nop
    ctx->pc = 0x1c213cu;
    // NOP
label_1c2140:
    // 0x1c2140: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1c2140u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1c2144: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1c2144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1c2148: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x1c2148u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c214c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1c214cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1c2150: 0xafa001ec  sw          $zero, 0x1EC($sp)
    ctx->pc = 0x1c2150u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 0));
    // 0x1c2154: 0x0  nop
    ctx->pc = 0x1c2154u;
    // NOP
label_1c2158:
    // 0x1c2158: 0x240a82d  daddu       $s5, $s2, $zero
    ctx->pc = 0x1c2158u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c215c: 0x24110025  addiu       $s1, $zero, 0x25
    ctx->pc = 0x1c215cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_1c2160:
    // 0x1c2160: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1c2160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1c2164: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1c2164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1c2168: 0x8c44b1a8  lw          $a0, -0x4E58($v0)
    ctx->pc = 0x1c2168u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x37B1A8u));
    // 0x1c216c: 0x27a501d4  addiu       $a1, $sp, 0x1D4
    ctx->pc = 0x1c216cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x1c2170: 0x8c67b1b0  lw          $a3, -0x4E50($v1)
    ctx->pc = 0x1c2170u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x37B1B0u));
    // 0x1c2174: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c2174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2178: 0xc06fae6  jal         func_1BEB98
    ctx->pc = 0x1C2178u;
    SET_GPR_U32(ctx, 31, 0x1C2180u);
    ctx->pc = 0x1C217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2178u;
    // 0x1c217c: 0x27a801d8  addiu       $t0, $sp, 0x1D8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEB98u, 0x1C2178u, 0x1C2180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2180u;
label_1c2180:
    // 0x1c2180: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2184: 0x5a000006  blezl       $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C2184u;
    {
        const bool branch_taken_0x1c2184 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1c2184) {
            ctx->pc = 0x1C2188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2184u;
            // 0x1c2188: 0x2558823  subu        $s1, $s2, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C21A0u;
            goto label_1c21a0;
        }
    }
    ctx->pc = 0x1C218Cu;
    // 0x1c218c: 0x8fa201d4  lw          $v0, 0x1D4($sp)
    ctx->pc = 0x1c218cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x1c2190: 0x1451fff3  bne         $v0, $s1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1C2190u;
    {
        const bool branch_taken_0x1c2190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C2194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2190u;
        // 0x1c2194: 0x2509021  addu        $s2, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2190) {
            ctx->pc = 0x1C2160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2160;
        }
    }
    ctx->pc = 0x1C2198u;
    // 0x1c2198: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1c2198u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1c219c: 0x2558823  subu        $s1, $s2, $s5
    ctx->pc = 0x1c219cu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
label_1c21a0:
    // 0x1c21a0: 0x12200016  beqz        $s1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1C21A0u;
    {
        const bool branch_taken_0x1c21a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c21a0) {
            ctx->pc = 0x1C21FCu;
            goto label_1c21fc;
        }
    }
    ctx->pc = 0x1C21A8u;
    // 0x1c21a8: 0xae710004  sw          $s1, 0x4($s3)
    ctx->pc = 0x1c21a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 17));
    // 0x1c21ac: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1c21acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1c21b0: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c21b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c21b4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c21b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c21b8: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c21b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c21bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c21bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c21c0: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1c21c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1c21c4: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c21c4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c21c8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c21cc: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C21CCu;
    {
        const bool branch_taken_0x1c21cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C21D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21CCu;
        // 0x1c21d0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c21cc) {
            ctx->pc = 0x1C21F0u;
            goto label_1c21f0;
        }
    }
    ctx->pc = 0x1C21D4u;
    // 0x1c21d4: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c21d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c21d8: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C21D8u;
    SET_GPR_U32(ctx, 31, 0x1C21E0u);
    ctx->pc = 0x1C21DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C21D8u;
    // 0x1c21dc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C21D8u, 0x1C21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C21E0u;
label_1c21e0:
    // 0x1c21e0: 0x14400534  bnez        $v0, . + 4 + (0x534 << 2)
    ctx->pc = 0x1C21E0u;
    {
        const bool branch_taken_0x1c21e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C21E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21E0u;
        // 0x1c21e4: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c21e0) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C21E8u;
    // 0x1c21e8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c21e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c21ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c21ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c21f0:
    // 0x1c21f0: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x1c21f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1c21f4: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x1c21f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x1c21f8: 0xafa501ec  sw          $a1, 0x1EC($sp)
    ctx->pc = 0x1c21f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 5));
label_1c21fc:
    // 0x1c21fc: 0x1a000525  blez        $s0, . + 4 + (0x525 << 2)
    ctx->pc = 0x1C21FCu;
    {
        const bool branch_taken_0x1c21fc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C2200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C21FCu;
        // 0x1c2200: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c21fc) {
            ctx->pc = 0x1C3694u;
            goto label_1c3694;
        }
    }
    ctx->pc = 0x1C2204u;
    // 0x1c2204: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x1c2204u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c2208: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c2208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c220c: 0xafa00204  sw          $zero, 0x204($sp)
    ctx->pc = 0x1c220cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 0));
    // 0x1c2210: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1c2210u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2214: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x1c2214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x1c2218: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x1c2218u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1c221c:
    // 0x1c221c: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1c221cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
label_1c2220:
    // 0x1c2220: 0x41600  sll         $v0, $a0, 24
    ctx->pc = 0x1c2220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x1c2224: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c2224u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c2228: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x1c2228u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
label_1c222c:
    // 0x1c222c: 0x2623ffe0  addiu       $v1, $s1, -0x20
    ctx->pc = 0x1c222cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
label_1c2230:
    // 0x1c2230: 0x2c620059  sltiu       $v0, $v1, 0x59
    ctx->pc = 0x1c2230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
    // 0x1c2234: 0x104001b2  beqz        $v0, . + 4 + (0x1B2 << 2)
    ctx->pc = 0x1C2234u;
    {
        const bool branch_taken_0x1c2234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2234u;
        // 0x1c2238: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2234) {
            ctx->pc = 0x1C2900u;
            goto label_1c2900;
        }
    }
    ctx->pc = 0x1C223Cu;
    // 0x1c223c: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x1c223cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x1c2240: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c2240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c2244: 0x8c634280  lw          $v1, 0x4280($v1)
    ctx->pc = 0x1c2244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17024)));
    // 0x1c2248: 0x600008  jr          $v1
    ctx->pc = 0x1C2248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C2250u: goto label_1c2250;
            case 0x1C2268u: goto label_1c2268;
            case 0x1C2270u: goto label_1c2270;
            case 0x1C228Cu: goto label_1c228c;
            case 0x1C2298u: goto label_1c2298;
            case 0x1C22A8u: goto label_1c22a8;
            case 0x1C2328u: goto label_1c2328;
            case 0x1C2330u: goto label_1c2330;
            case 0x1C2368u: goto label_1c2368;
            case 0x1C2370u: goto label_1c2370;
            case 0x1C2378u: goto label_1c2378;
            case 0x1C238Cu: goto label_1c238c;
            case 0x1C23A0u: goto label_1c23a0;
            case 0x1C23C0u: goto label_1c23c0;
            case 0x1C23C4u: goto label_1c23c4;
            case 0x1C2418u: goto label_1c2418;
            case 0x1C25F8u: goto label_1c25f8;
            case 0x1C2658u: goto label_1c2658;
            case 0x1C265Cu: goto label_1c265c;
            case 0x1C26A0u: goto label_1c26a0;
            case 0x1C26C8u: goto label_1c26c8;
            case 0x1C2728u: goto label_1c2728;
            case 0x1C272Cu: goto label_1c272c;
            case 0x1C2770u: goto label_1c2770;
            case 0x1C2780u: goto label_1c2780;
            case 0x1C2900u: goto label_1c2900;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2248u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C2250u;
label_1c2250:
    // 0x1c2250: 0x83a201d1  lb          $v0, 0x1D1($sp)
    ctx->pc = 0x1c2250u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x1c2254: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x1C2254u;
    {
        const bool branch_taken_0x1c2254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2254) {
            ctx->pc = 0x1C2258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2254u;
            // 0x1c2258: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2220;
        }
    }
    ctx->pc = 0x1C225Cu;
    // 0x1c225c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1C225Cu;
    {
        const bool branch_taken_0x1c225c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C225Cu;
        // 0x1c2260: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c225c) {
            ctx->pc = 0x1C229Cu;
            goto label_1c229c;
        }
    }
    ctx->pc = 0x1C2264u;
    // 0x1c2264: 0x0  nop
    ctx->pc = 0x1c2264u;
    // NOP
label_1c2268:
    // 0x1c2268: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x1C2268u;
    {
        const bool branch_taken_0x1c2268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C226Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2268u;
        // 0x1c226c: 0x36f70001  ori         $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2268) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C2270u;
label_1c2270:
    // 0x1c2270: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1c2270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2274: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2274u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c2278: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1c2278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c227c: 0x441ffe7  bgez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1C227Cu;
    {
        const bool branch_taken_0x1c227c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1C2280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C227Cu;
        // 0x1c2280: 0xafa201f0  sw          $v0, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c227c) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C2284u;
    // 0x1c2284: 0x21023  negu        $v0, $v0
    ctx->pc = 0x1c2284u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1c2288: 0xafa201f0  sw          $v0, 0x1F0($sp)
    ctx->pc = 0x1c2288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
label_1c228c:
    // 0x1c228c: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    ctx->pc = 0x1C228Cu;
    {
        const bool branch_taken_0x1c228c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C228Cu;
        // 0x1c2290: 0x36f70004  ori         $s7, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c228c) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C2294u;
    // 0x1c2294: 0x0  nop
    ctx->pc = 0x1c2294u;
    // NOP
label_1c2298:
    // 0x1c2298: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x1c2298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_1c229c:
    // 0x1c229c: 0x92440000  lbu         $a0, 0x0($s2)
    ctx->pc = 0x1c229cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c22a0: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
    ctx->pc = 0x1C22A0u;
    {
        const bool branch_taken_0x1c22a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C22A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C22A0u;
        // 0x1c22a4: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c22a0) {
            ctx->pc = 0x1C2220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2220;
        }
    }
    ctx->pc = 0x1C22A8u;
label_1c22a8:
    // 0x1c22a8: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c22a8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c22ac: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x1c22acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1c22b0: 0x16220009  bne         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C22B0u;
    {
        const bool branch_taken_0x1c22b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C22B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C22B0u;
        // 0x1c22b4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c22b0) {
            ctx->pc = 0x1C22D8u;
            goto label_1c22d8;
        }
    }
    ctx->pc = 0x1C22B8u;
    // 0x1c22b8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1c22b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c22bc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1c22bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c22c0: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x1c22c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c22c4: 0x2a82ffff  slti        $v0, $s4, -0x1
    ctx->pc = 0x1c22c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x1c22c8: 0x1040ffd4  beqz        $v0, . + 4 + (-0x2C << 2)
    ctx->pc = 0x1C22C8u;
    {
        const bool branch_taken_0x1c22c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C22CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C22C8u;
        // 0x1c22cc: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c22c8) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C22D0u;
    // 0x1c22d0: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1C22D0u;
    {
        const bool branch_taken_0x1c22d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C22D0u;
        // 0x1c22d4: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c22d0) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C22D8u;
label_1c22d8:
    // 0x1c22d8: 0x2622ffd0  addiu       $v0, $s1, -0x30
    ctx->pc = 0x1c22d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x1c22dc: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c22dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c22e0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C22E0u;
    {
        const bool branch_taken_0x1c22e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C22E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C22E0u;
        // 0x1c22e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c22e0) {
            ctx->pc = 0x1C2310u;
            goto label_1c2310;
        }
    }
    ctx->pc = 0x1C22E8u;
label_1c22e8:
    // 0x1c22e8: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1c22e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1c22ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c22ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c22f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1c22f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1c22f4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c22f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c22f8: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c22f8u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c22fc: 0x2450ffd0  addiu       $s0, $v0, -0x30
    ctx->pc = 0x1c22fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x1c2300: 0x2622ffd0  addiu       $v0, $s1, -0x30
    ctx->pc = 0x1c2300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x1c2304: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c2304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c2308: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C2308u;
    {
        const bool branch_taken_0x1c2308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C230Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2308u;
        // 0x1c230c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2308) {
            ctx->pc = 0x1C22E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c22e8;
        }
    }
    ctx->pc = 0x1C2310u;
label_1c2310:
    // 0x1c2310: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x1c2310u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2314: 0x2a82ffff  slti        $v0, $s4, -0x1
    ctx->pc = 0x1c2314u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4294967295) ? 1 : 0);
    // 0x1c2318: 0x5440ffc4  bnel        $v0, $zero, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1C2318u;
    {
        const bool branch_taken_0x1c2318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2318) {
            ctx->pc = 0x1C231Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2318u;
            // 0x1c231c: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C222Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c222c;
        }
    }
    ctx->pc = 0x1C2320u;
    // 0x1c2320: 0x1000ffc3  b           . + 4 + (-0x3D << 2)
    ctx->pc = 0x1C2320u;
    {
        const bool branch_taken_0x1c2320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2320u;
        // 0x1c2324: 0x2623ffe0  addiu       $v1, $s1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2320) {
            ctx->pc = 0x1C2230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2230;
        }
    }
    ctx->pc = 0x1C2328u;
label_1c2328:
    // 0x1c2328: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1C2328u;
    {
        const bool branch_taken_0x1c2328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2328u;
        // 0x1c232c: 0x36f70080  ori         $s7, $s7, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2328) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C2330u;
label_1c2330:
    // 0x1c2330: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c2330u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2334: 0x0  nop
    ctx->pc = 0x1c2334u;
    // NOP
label_1c2338:
    // 0x1c2338: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1c2338u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1c233c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c233cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c2340: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1c2340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1c2344: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1c2344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c2348: 0x82510000  lb          $s1, 0x0($s2)
    ctx->pc = 0x1c2348u;
    SET_GPR_S32(ctx, 17, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c234c: 0x2450ffd0  addiu       $s0, $v0, -0x30
    ctx->pc = 0x1c234cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x1c2350: 0x2622ffd0  addiu       $v0, $s1, -0x30
    ctx->pc = 0x1c2350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967248));
    // 0x1c2354: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x1c2354u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c2358: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C2358u;
    {
        const bool branch_taken_0x1c2358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2358u;
        // 0x1c235c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2358) {
            ctx->pc = 0x1C2338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2338;
        }
    }
    ctx->pc = 0x1C2360u;
    // 0x1c2360: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1C2360u;
    {
        const bool branch_taken_0x1c2360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2360u;
        // 0x1c2364: 0xafb001f0  sw          $s0, 0x1F0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2360) {
            ctx->pc = 0x1C222Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c222c;
        }
    }
    ctx->pc = 0x1C2368u;
label_1c2368:
    // 0x1c2368: 0x1000ffac  b           . + 4 + (-0x54 << 2)
    ctx->pc = 0x1C2368u;
    {
        const bool branch_taken_0x1c2368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C236Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2368u;
        // 0x1c236c: 0x36f70008  ori         $s7, $s7, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2368) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C2370u;
label_1c2370:
    // 0x1c2370: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
    ctx->pc = 0x1C2370u;
    {
        const bool branch_taken_0x1c2370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2370u;
        // 0x1c2374: 0x36f70040  ori         $s7, $s7, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2370) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C2378u;
label_1c2378:
    // 0x1c2378: 0x82430000  lb          $v1, 0x0($s2)
    ctx->pc = 0x1c2378u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c237c: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x1c237cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x1c2380: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2380u;
    {
        const bool branch_taken_0x1c2380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2380u;
        // 0x1c2384: 0x92440000  lbu         $a0, 0x0($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2380) {
            ctx->pc = 0x1C2398u;
            goto label_1c2398;
        }
    }
    ctx->pc = 0x1C2388u;
    // 0x1c2388: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c2388u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1c238c:
    // 0x1c238c: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1C238Cu;
    {
        const bool branch_taken_0x1c238c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C238Cu;
        // 0x1c2390: 0x36f70020  ori         $s7, $s7, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c238c) {
            ctx->pc = 0x1C221Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c221c;
        }
    }
    ctx->pc = 0x1C2394u;
    // 0x1c2394: 0x0  nop
    ctx->pc = 0x1c2394u;
    // NOP
label_1c2398:
    // 0x1c2398: 0x1000ffa1  b           . + 4 + (-0x5F << 2)
    ctx->pc = 0x1C2398u;
    {
        const bool branch_taken_0x1c2398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2398u;
        // 0x1c239c: 0x36f70010  ori         $s7, $s7, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2398) {
            ctx->pc = 0x1C2220u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2220;
        }
    }
    ctx->pc = 0x1C23A0u;
label_1c23a0:
    // 0x1c23a0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1c23a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c23a4: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c23a4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c23a8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1c23a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c23ac: 0x27b50060  addiu       $s5, $sp, 0x60
    ctx->pc = 0x1c23acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1c23b0: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1c23b0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c23b4: 0x10000156  b           . + 4 + (0x156 << 2)
    ctx->pc = 0x1C23B4u;
    {
        const bool branch_taken_0x1c23b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C23B4u;
        // 0x1c23b8: 0xa2a30000  sb          $v1, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c23b4) {
            ctx->pc = 0x1C2910u;
            goto label_1c2910;
        }
    }
    ctx->pc = 0x1C23BCu;
    // 0x1c23bc: 0x0  nop
    ctx->pc = 0x1c23bcu;
    // NOP
label_1c23c0:
    // 0x1c23c0: 0x36f70010  ori         $s7, $s7, 0x10
    ctx->pc = 0x1c23c0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16);
label_1c23c4:
    // 0x1c23c4: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1c23c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1c23c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C23C8u;
    {
        const bool branch_taken_0x1c23c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C23CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C23C8u;
        // 0x1c23cc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c23c8) {
            ctx->pc = 0x1C23E0u;
            goto label_1c23e0;
        }
    }
    ctx->pc = 0x1C23D0u;
    // 0x1c23d0: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c23d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c23d4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C23D4u;
    {
        const bool branch_taken_0x1c23d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C23D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C23D4u;
        // 0x1c23d8: 0xdc500000  ld          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c23d4) {
            ctx->pc = 0x1C2400u;
            goto label_1c2400;
        }
    }
    ctx->pc = 0x1C23DCu;
    // 0x1c23dc: 0x0  nop
    ctx->pc = 0x1c23dcu;
    // NOP
label_1c23e0:
    // 0x1c23e0: 0x32e20040  andi        $v0, $s7, 0x40
    ctx->pc = 0x1c23e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
    // 0x1c23e4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C23E4u;
    {
        const bool branch_taken_0x1c23e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C23E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C23E4u;
        // 0x1c23e8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c23e4) {
            ctx->pc = 0x1C23F8u;
            goto label_1c23f8;
        }
    }
    ctx->pc = 0x1C23ECu;
    // 0x1c23ec: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c23ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c23f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C23F0u;
    {
        const bool branch_taken_0x1c23f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C23F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C23F0u;
        // 0x1c23f4: 0x84500000  lh          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c23f0) {
            ctx->pc = 0x1C2400u;
            goto label_1c2400;
        }
    }
    ctx->pc = 0x1C23F8u;
label_1c23f8:
    // 0x1c23f8: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c23f8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c23fc: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1c23fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c2400:
    // 0x1c2400: 0x60100f7  bgez        $s0, . + 4 + (0xF7 << 2)
    ctx->pc = 0x1C2400u;
    {
        const bool branch_taken_0x1c2400 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x1C2404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2400u;
        // 0x1c2404: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2400) {
            ctx->pc = 0x1C27E0u;
            goto label_1c27e0;
        }
    }
    ctx->pc = 0x1C2408u;
label_1c2408:
    // 0x1c2408: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1c2408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1c240c: 0x10802f  dsubu       $s0, $zero, $s0
    ctx->pc = 0x1c240cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) - GPR_U64(ctx, 16));
    // 0x1c2410: 0x100000f3  b           . + 4 + (0xF3 << 2)
    ctx->pc = 0x1C2410u;
    {
        const bool branch_taken_0x1c2410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2410u;
        // 0x1c2414: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2410) {
            ctx->pc = 0x1C27E0u;
            goto label_1c27e0;
        }
    }
    ctx->pc = 0x1C2418u;
label_1c2418:
    // 0x1c2418: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c2418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c241c: 0x16820004  bne         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C241Cu;
    {
        const bool branch_taken_0x1c241c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C241Cu;
        // 0x1c2420: 0x24020067  addiu       $v0, $zero, 0x67 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c241c) {
            ctx->pc = 0x1C2430u;
            goto label_1c2430;
        }
    }
    ctx->pc = 0x1C2424u;
    // 0x1c2424: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2424u;
    {
        const bool branch_taken_0x1c2424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2424u;
        // 0x1c2428: 0x24140006  addiu       $s4, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2424) {
            ctx->pc = 0x1C2448u;
            goto label_1c2448;
        }
    }
    ctx->pc = 0x1C242Cu;
    // 0x1c242c: 0x0  nop
    ctx->pc = 0x1c242cu;
    // NOP
label_1c2430:
    // 0x1c2430: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2430u;
    {
        const bool branch_taken_0x1c2430 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C2434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2430u;
        // 0x1c2434: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2430) {
            ctx->pc = 0x1C2440u;
            goto label_1c2440;
        }
    }
    ctx->pc = 0x1C2438u;
    // 0x1c2438: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2438u;
    {
        const bool branch_taken_0x1c2438 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2438u;
        // 0x1c243c: 0x32e20008  andi        $v0, $s7, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2438) {
            ctx->pc = 0x1C244Cu;
            goto label_1c244c;
        }
    }
    ctx->pc = 0x1C2440u;
label_1c2440:
    // 0x1c2440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c2440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2444: 0x54a00a  movz        $s4, $v0, $s4
    ctx->pc = 0x1c2444u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
label_1c2448:
    // 0x1c2448: 0x32e20008  andi        $v0, $s7, 0x8
    ctx->pc = 0x1c2448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)8);
label_1c244c:
    // 0x1c244c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1c244cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2450: 0xdc420000  ld          $v0, 0x0($v0)
    ctx->pc = 0x1c2450u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c2454: 0xffa201f8  sd          $v0, 0x1F8($sp)
    ctx->pc = 0x1c2454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 504), GPR_U64(ctx, 2));
    // 0x1c2458: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1c2458u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1c245c: 0xc0471c6  jal         func_11C718
    ctx->pc = 0x1C245Cu;
    SET_GPR_U32(ctx, 31, 0x1C2464u);
    ctx->pc = 0x1C2460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C245Cu;
    // 0x1c2460: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C718u, 0x1C245Cu, 0x1C2464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2464u;
label_1c2464:
    // 0x1c2464: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C2464u;
    {
        const bool branch_taken_0x1c2464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2464) {
            ctx->pc = 0x1C24A0u;
            goto label_1c24a0;
        }
    }
    ctx->pc = 0x1C246Cu;
    // 0x1c246c: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1c246cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1c2470: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c2470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2474: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1C2474u;
    SET_GPR_U32(ctx, 31, 0x1C247Cu);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1C2474u, 0x1C247Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C247Cu;
label_1c247c:
    // 0x1c247c: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C247Cu;
    {
        const bool branch_taken_0x1c247c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1C2480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C247Cu;
        // 0x1c2480: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c247c) {
            ctx->pc = 0x1C2490u;
            goto label_1c2490;
        }
    }
    ctx->pc = 0x1C2484u;
    // 0x1c2484: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x1c2484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x1c2488: 0xa3a201d1  sb          $v0, 0x1D1($sp)
    ctx->pc = 0x1c2488u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c248c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c248cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_1c2490:
    // 0x1c2490: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x1c2490u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c2494: 0x1000011f  b           . + 4 + (0x11F << 2)
    ctx->pc = 0x1C2494u;
    {
        const bool branch_taken_0x1c2494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2494u;
        // 0x1c2498: 0x24554200  addiu       $s5, $v0, 0x4200 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2494) {
            ctx->pc = 0x1C2914u;
            goto label_1c2914;
        }
    }
    ctx->pc = 0x1C249Cu;
    // 0x1c249c: 0x0  nop
    ctx->pc = 0x1c249cu;
    // NOP
label_1c24a0:
    // 0x1c24a0: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1c24a0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1c24a4: 0xc0471d8  jal         func_11C760
    ctx->pc = 0x1C24A4u;
    SET_GPR_U32(ctx, 31, 0x1C24ACu);
    ctx->pc = 0x11C760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C760u, 0x1C24A4u, 0x1C24ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24ACu;
label_1c24ac:
    // 0x1c24ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C24ACu;
    {
        const bool branch_taken_0x1c24ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C24B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C24ACu;
        // 0x1c24b0: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c24ac) {
            ctx->pc = 0x1C24C0u;
            goto label_1c24c0;
        }
    }
    ctx->pc = 0x1C24B4u;
    // 0x1c24b4: 0x241e0003  addiu       $fp, $zero, 0x3
    ctx->pc = 0x1c24b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c24b8: 0x10000116  b           . + 4 + (0x116 << 2)
    ctx->pc = 0x1C24B8u;
    {
        const bool branch_taken_0x1c24b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C24BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C24B8u;
        // 0x1c24bc: 0x24554208  addiu       $s5, $v0, 0x4208 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c24b8) {
            ctx->pc = 0x1C2914u;
            goto label_1c2914;
        }
    }
    ctx->pc = 0x1C24C0u;
label_1c24c0:
    // 0x1c24c0: 0x36f70100  ori         $s7, $s7, 0x100
    ctx->pc = 0x1c24c0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)256);
    // 0x1c24c4: 0x8fa401e4  lw          $a0, 0x1E4($sp)
    ctx->pc = 0x1c24c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x1c24c8: 0xdfa501f8  ld          $a1, 0x1F8($sp)
    ctx->pc = 0x1c24c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1c24cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1c24ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24d0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1c24d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24d4: 0x27a801d0  addiu       $t0, $sp, 0x1D0
    ctx->pc = 0x1c24d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x1c24d8: 0x27a901dc  addiu       $t1, $sp, 0x1DC
    ctx->pc = 0x1c24d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    // 0x1c24dc: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x1c24dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24e0: 0xc070dbe  jal         func_1C36F8
    ctx->pc = 0x1C24E0u;
    SET_GPR_U32(ctx, 31, 0x1C24E8u);
    ctx->pc = 0x1C24E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24E0u;
    // 0x1c24e4: 0x27ab01e0  addiu       $t3, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C36F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C36F8u, 0x1C24E0u, 0x1C24E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24E8u;
label_1c24e8:
    // 0x1c24e8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c24e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24ec: 0x24020067  addiu       $v0, $zero, 0x67
    ctx->pc = 0x1c24ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x1c24f0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C24F0u;
    {
        const bool branch_taken_0x1c24f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C24F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C24F0u;
        // 0x1c24f4: 0x24020047  addiu       $v0, $zero, 0x47 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c24f0) {
            ctx->pc = 0x1C2500u;
            goto label_1c2500;
        }
    }
    ctx->pc = 0x1C24F8u;
    // 0x1c24f8: 0x1622000d  bne         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C24F8u;
    {
        const bool branch_taken_0x1c24f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C24FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C24F8u;
        // 0x1c24fc: 0x8fa701dc  lw          $a3, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c24f8) {
            ctx->pc = 0x1C2530u;
            goto label_1c2530;
        }
    }
    ctx->pc = 0x1C2500u;
label_1c2500:
    // 0x1c2500: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x1c2500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c2504: 0x28e2fffd  slti        $v0, $a3, -0x3
    ctx->pc = 0x1c2504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x1c2508: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2508u;
    {
        const bool branch_taken_0x1c2508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C250Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2508u;
        // 0x1c250c: 0x24020065  addiu       $v0, $zero, 0x65 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2508) {
            ctx->pc = 0x1C2520u;
            goto label_1c2520;
        }
    }
    ctx->pc = 0x1C2510u;
    // 0x1c2510: 0x287102a  slt         $v0, $s4, $a3
    ctx->pc = 0x1c2510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x1c2514: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C2514u;
    {
        const bool branch_taken_0x1c2514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2514) {
            ctx->pc = 0x1C2518u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2514u;
            // 0x1c2518: 0x24110067  addiu       $s1, $zero, 0x67 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2530u;
            goto label_1c2530;
        }
    }
    ctx->pc = 0x1C251Cu;
    // 0x1c251c: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x1c251cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
label_1c2520:
    // 0x1c2520: 0x3a240067  xori        $a0, $s1, 0x67
    ctx->pc = 0x1c2520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)103);
    // 0x1c2524: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x1c2524u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x1c2528: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c2528u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c252c: 0x64880b  movn        $s1, $v1, $a0
    ctx->pc = 0x1c252cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_1c2530:
    // 0x1c2530: 0x2a220066  slti        $v0, $s1, 0x66
    ctx->pc = 0x1c2530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)102) ? 1 : 0);
    // 0x1c2534: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C2534u;
    {
        const bool branch_taken_0x1c2534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2534) {
            ctx->pc = 0x1C2538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2534u;
            // 0x1c2538: 0x24020066  addiu       $v0, $zero, 0x66 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2580u;
            goto label_1c2580;
        }
    }
    ctx->pc = 0x1C253Cu;
    // 0x1c253c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x1c253cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x1c2540: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1c2540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2544: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1c2544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2548: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x1c2548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c254c: 0xc070e2e  jal         func_1C38B8
    ctx->pc = 0x1C254Cu;
    SET_GPR_U32(ctx, 31, 0x1C2554u);
    ctx->pc = 0x1C2550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C254Cu;
    // 0x1c2550: 0xafa701dc  sw          $a3, 0x1DC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C38B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C38B8u, 0x1C254Cu, 0x1C2554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2554u;
label_1c2554:
    // 0x1c2554: 0xafa20200  sw          $v0, 0x200($sp)
    ctx->pc = 0x1c2554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 2));
    // 0x1c2558: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1c2558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c255c: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1c255cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1c2560: 0x28430002  slti        $v1, $v0, 0x2
    ctx->pc = 0x1c2560u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c2564: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2564u;
    {
        const bool branch_taken_0x1c2564 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2564u;
        // 0x1c2568: 0xc2f021  addu        $fp, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2564) {
            ctx->pc = 0x1C2578u;
            goto label_1c2578;
        }
    }
    ctx->pc = 0x1C256Cu;
    // 0x1c256c: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1c256cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1c2570: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C2570u;
    {
        const bool branch_taken_0x1c2570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2570u;
        // 0x1c2574: 0x83a201d0  lb          $v0, 0x1D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2570) {
            ctx->pc = 0x1C25E4u;
            goto label_1c25e4;
        }
    }
    ctx->pc = 0x1C2578u;
label_1c2578:
    // 0x1c2578: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1C2578u;
    {
        const bool branch_taken_0x1c2578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C257Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2578u;
        // 0x1c257c: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2578) {
            ctx->pc = 0x1C25E0u;
            goto label_1c25e0;
        }
    }
    ctx->pc = 0x1C2580u;
label_1c2580:
    // 0x1c2580: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2580u;
    {
        const bool branch_taken_0x1c2580 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2580u;
        // 0x1c2584: 0x8fa501e0  lw          $a1, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2580) {
            ctx->pc = 0x1C25B0u;
            goto label_1c25b0;
        }
    }
    ctx->pc = 0x1C2588u;
    // 0x1c2588: 0x18e00015  blez        $a3, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C2588u;
    {
        const bool branch_taken_0x1c2588 = (GPR_S64(ctx, 7) <= 0);
        ctx->pc = 0x1C258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2588u;
        // 0x1c258c: 0x269e0002  addiu       $fp, $s4, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2588) {
            ctx->pc = 0x1C25E0u;
            goto label_1c25e0;
        }
    }
    ctx->pc = 0x1C2590u;
    // 0x1c2590: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2590u;
    {
        const bool branch_taken_0x1c2590 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2590u;
        // 0x1c2594: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2590) {
            ctx->pc = 0x1C25A4u;
            goto label_1c25a4;
        }
    }
    ctx->pc = 0x1C2598u;
    // 0x1c2598: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1c2598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1c259c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C259Cu;
    {
        const bool branch_taken_0x1c259c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C259Cu;
        // 0x1c25a0: 0x83a201d0  lb          $v0, 0x1D0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c259c) {
            ctx->pc = 0x1C25E4u;
            goto label_1c25e4;
        }
    }
    ctx->pc = 0x1C25A4u;
label_1c25a4:
    // 0x1c25a4: 0xf41021  addu        $v0, $a3, $s4
    ctx->pc = 0x1c25a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 20)));
    // 0x1c25a8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C25A8u;
    {
        const bool branch_taken_0x1c25a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25A8u;
        // 0x1c25ac: 0x245e0001  addiu       $fp, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25a8) {
            ctx->pc = 0x1C25E0u;
            goto label_1c25e0;
        }
    }
    ctx->pc = 0x1C25B0u;
label_1c25b0:
    // 0x1c25b0: 0xe5102a  slt         $v0, $a3, $a1
    ctx->pc = 0x1c25b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c25b4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C25B4u;
    {
        const bool branch_taken_0x1c25b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C25B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25B4u;
        // 0x1c25b8: 0x32e20001  andi        $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25b4) {
            ctx->pc = 0x1C25D0u;
            goto label_1c25d0;
        }
    }
    ctx->pc = 0x1C25BCu;
    // 0x1c25bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C25BCu;
    {
        const bool branch_taken_0x1c25bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25BCu;
        // 0x1c25c0: 0xe0f02d  daddu       $fp, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25bc) {
            ctx->pc = 0x1C25E0u;
            goto label_1c25e0;
        }
    }
    ctx->pc = 0x1C25C4u;
    // 0x1c25c4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C25C4u;
    {
        const bool branch_taken_0x1c25c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25C4u;
        // 0x1c25c8: 0x24fe0001  addiu       $fp, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25c4) {
            ctx->pc = 0x1C25E0u;
            goto label_1c25e0;
        }
    }
    ctx->pc = 0x1C25CCu;
    // 0x1c25cc: 0x0  nop
    ctx->pc = 0x1c25ccu;
    // NOP
label_1c25d0:
    // 0x1c25d0: 0x5ce00003  bgtzl       $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C25D0u;
    {
        const bool branch_taken_0x1c25d0 = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x1c25d0) {
            ctx->pc = 0x1C25D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C25D0u;
            // 0x1c25d4: 0x24be0001  addiu       $fp, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C25E0u;
            goto label_1c25e0;
        }
    }
    ctx->pc = 0x1C25D8u;
    // 0x1c25d8: 0xa71023  subu        $v0, $a1, $a3
    ctx->pc = 0x1c25d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1c25dc: 0x245e0002  addiu       $fp, $v0, 0x2
    ctx->pc = 0x1c25dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
label_1c25e0:
    // 0x1c25e0: 0x83a201d0  lb          $v0, 0x1D0($sp)
    ctx->pc = 0x1c25e0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 464)));
label_1c25e4:
    // 0x1c25e4: 0x104000cb  beqz        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x1C25E4u;
    {
        const bool branch_taken_0x1c25e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25E4u;
        // 0x1c25e8: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25e4) {
            ctx->pc = 0x1C2914u;
            goto label_1c2914;
        }
    }
    ctx->pc = 0x1C25ECu;
    // 0x1c25ec: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x1C25ECu;
    {
        const bool branch_taken_0x1c25ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C25F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25ECu;
        // 0x1c25f0: 0xa3a201d1  sb          $v0, 0x1D1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25ec) {
            ctx->pc = 0x1C2914u;
            goto label_1c2914;
        }
    }
    ctx->pc = 0x1C25F4u;
    // 0x1c25f4: 0x0  nop
    ctx->pc = 0x1c25f4u;
    // NOP
label_1c25f8:
    // 0x1c25f8: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1c25f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1c25fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C25FCu;
    {
        const bool branch_taken_0x1c25fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25FCu;
        // 0x1c2600: 0x32e20040  andi        $v0, $s7, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25fc) {
            ctx->pc = 0x1C2620u;
            goto label_1c2620;
        }
    }
    ctx->pc = 0x1C2604u;
    // 0x1c2604: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x1c2604u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2608: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2608u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c260c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c260cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c2610: 0x8fa301ec  lw          $v1, 0x1EC($sp)
    ctx->pc = 0x1c2610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1c2614: 0x1000fed0  b           . + 4 + (-0x130 << 2)
    ctx->pc = 0x1C2614u;
    {
        const bool branch_taken_0x1c2614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2614u;
        // 0x1c2618: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2614) {
            ctx->pc = 0x1C2158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2158;
        }
    }
    ctx->pc = 0x1C261Cu;
    // 0x1c261c: 0x0  nop
    ctx->pc = 0x1c261cu;
    // NOP
label_1c2620:
    // 0x1c2620: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C2620u;
    {
        const bool branch_taken_0x1c2620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2620u;
        // 0x1c2624: 0x2c0182d  daddu       $v1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2620) {
            ctx->pc = 0x1C2640u;
            goto label_1c2640;
        }
    }
    ctx->pc = 0x1C2628u;
    // 0x1c2628: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2628u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c262c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c262cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c2630: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x1c2630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1c2634: 0x1000fec8  b           . + 4 + (-0x138 << 2)
    ctx->pc = 0x1C2634u;
    {
        const bool branch_taken_0x1c2634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2634u;
        // 0x1c2638: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2634) {
            ctx->pc = 0x1C2158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2158;
        }
    }
    ctx->pc = 0x1C263Cu;
    // 0x1c263c: 0x0  nop
    ctx->pc = 0x1c263cu;
    // NOP
label_1c2640:
    // 0x1c2640: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2640u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c2644: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1c2644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c2648: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x1c2648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1c264c: 0x1000fec2  b           . + 4 + (-0x13E << 2)
    ctx->pc = 0x1C264Cu;
    {
        const bool branch_taken_0x1c264c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C264Cu;
        // 0x1c2650: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c264c) {
            ctx->pc = 0x1C2158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2158;
        }
    }
    ctx->pc = 0x1C2654u;
    // 0x1c2654: 0x0  nop
    ctx->pc = 0x1c2654u;
    // NOP
label_1c2658:
    // 0x1c2658: 0x36f70010  ori         $s7, $s7, 0x10
    ctx->pc = 0x1c2658u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16);
label_1c265c:
    // 0x1c265c: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1c265cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1c2660: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2660u;
    {
        const bool branch_taken_0x1c2660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2660u;
        // 0x1c2664: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2660) {
            ctx->pc = 0x1C2678u;
            goto label_1c2678;
        }
    }
    ctx->pc = 0x1C2668u;
    // 0x1c2668: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2668u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c266c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C266Cu;
    {
        const bool branch_taken_0x1c266c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C266Cu;
        // 0x1c2670: 0xdc500000  ld          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c266c) {
            ctx->pc = 0x1C2698u;
            goto label_1c2698;
        }
    }
    ctx->pc = 0x1C2674u;
    // 0x1c2674: 0x0  nop
    ctx->pc = 0x1c2674u;
    // NOP
label_1c2678:
    // 0x1c2678: 0x32e20040  andi        $v0, $s7, 0x40
    ctx->pc = 0x1c2678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
    // 0x1c267c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C267Cu;
    {
        const bool branch_taken_0x1c267c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C267Cu;
        // 0x1c2680: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c267c) {
            ctx->pc = 0x1C2690u;
            goto label_1c2690;
        }
    }
    ctx->pc = 0x1C2684u;
    // 0x1c2684: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2684u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c2688: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2688u;
    {
        const bool branch_taken_0x1c2688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2688u;
        // 0x1c268c: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2688) {
            ctx->pc = 0x1C2698u;
            goto label_1c2698;
        }
    }
    ctx->pc = 0x1C2690u;
label_1c2690:
    // 0x1c2690: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2690u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c2694: 0x9c500000  lwu         $s0, 0x0($v0)
    ctx->pc = 0x1c2694u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c2698:
    // 0x1c2698: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1C2698u;
    {
        const bool branch_taken_0x1c2698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2698u;
        // 0x1c269c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2698) {
            ctx->pc = 0x1C27DCu;
            goto label_1c27dc;
        }
    }
    ctx->pc = 0x1C26A0u;
label_1c26a0:
    // 0x1c26a0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c26a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c26a4: 0x2c0182d  daddu       $v1, $s6, $zero
    ctx->pc = 0x1c26a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c26a8: 0x24424210  addiu       $v0, $v0, 0x4210
    ctx->pc = 0x1c26a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16912));
    // 0x1c26ac: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x1c26acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c26b0: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c26b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c26b4: 0x36f70002  ori         $s7, $s7, 0x2
    ctx->pc = 0x1c26b4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)2);
    // 0x1c26b8: 0xafa2020c  sw          $v0, 0x20C($sp)
    ctx->pc = 0x1c26b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 2));
    // 0x1c26bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c26bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c26c0: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1C26C0u;
    {
        const bool branch_taken_0x1c26c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C26C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26C0u;
        // 0x1c26c4: 0x24110078  addiu       $s1, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26c0) {
            ctx->pc = 0x1C27DCu;
            goto label_1c27dc;
        }
    }
    ctx->pc = 0x1C26C8u;
label_1c26c8:
    // 0x1c26c8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1c26c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c26cc: 0x8c550000  lw          $s5, 0x0($v0)
    ctx->pc = 0x1c26ccu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c26d0: 0x16a00003  bnez        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C26D0u;
    {
        const bool branch_taken_0x1c26d0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C26D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26D0u;
        // 0x1c26d4: 0x26d60008  addiu       $s6, $s6, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26d0) {
            ctx->pc = 0x1C26E0u;
            goto label_1c26e0;
        }
    }
    ctx->pc = 0x1C26D8u;
    // 0x1c26d8: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c26d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c26dc: 0x24554228  addiu       $s5, $v0, 0x4228
    ctx->pc = 0x1c26dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16936));
label_1c26e0:
    // 0x1c26e0: 0x680000d  bltz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x1C26E0u;
    {
        const bool branch_taken_0x1c26e0 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x1C26E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26E0u;
        // 0x1c26e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26e0) {
            ctx->pc = 0x1C2718u;
            goto label_1c2718;
        }
    }
    ctx->pc = 0x1C26E8u;
    // 0x1c26e8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c26e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c26ec: 0xc06faf4  jal         func_1BEBD0
    ctx->pc = 0x1C26ECu;
    SET_GPR_U32(ctx, 31, 0x1C26F4u);
    ctx->pc = 0x1C26F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C26ECu;
    // 0x1c26f0: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEBD0u, 0x1C26ECu, 0x1C26F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C26F4u;
label_1c26f4:
    // 0x1c26f4: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x1C26F4u;
    {
        const bool branch_taken_0x1c26f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26F4u;
        // 0x1c26f8: 0x280f02d  daddu       $fp, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26f4) {
            ctx->pc = 0x1C2910u;
            goto label_1c2910;
        }
    }
    ctx->pc = 0x1C26FCu;
    // 0x1c26fc: 0x55f023  subu        $fp, $v0, $s5
    ctx->pc = 0x1c26fcu;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1c2700: 0x29e102a  slt         $v0, $s4, $fp
    ctx->pc = 0x1c2700u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1c2704: 0x50400083  beql        $v0, $zero, . + 4 + (0x83 << 2)
    ctx->pc = 0x1C2704u;
    {
        const bool branch_taken_0x1c2704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2704) {
            ctx->pc = 0x1C2708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2704u;
            // 0x1c2708: 0xa3a001d1  sb          $zero, 0x1D1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2914u;
            goto label_1c2914;
        }
    }
    ctx->pc = 0x1C270Cu;
    // 0x1c270c: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x1C270Cu;
    {
        const bool branch_taken_0x1c270c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C270Cu;
        // 0x1c2710: 0x280f02d  daddu       $fp, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c270c) {
            ctx->pc = 0x1C2910u;
            goto label_1c2910;
        }
    }
    ctx->pc = 0x1C2714u;
    // 0x1c2714: 0x0  nop
    ctx->pc = 0x1c2714u;
    // NOP
label_1c2718:
    // 0x1c2718: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x1C2718u;
    SET_GPR_U32(ctx, 31, 0x1C2720u);
    ctx->pc = 0x1C271Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2718u;
    // 0x1c271c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x1C2718u, 0x1C2720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2720u;
label_1c2720:
    // 0x1c2720: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1C2720u;
    {
        const bool branch_taken_0x1c2720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2720u;
        // 0x1c2724: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2720) {
            ctx->pc = 0x1C2910u;
            goto label_1c2910;
        }
    }
    ctx->pc = 0x1C2728u;
label_1c2728:
    // 0x1c2728: 0x36f70010  ori         $s7, $s7, 0x10
    ctx->pc = 0x1c2728u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)16);
label_1c272c:
    // 0x1c272c: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1c272cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1c2730: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2730u;
    {
        const bool branch_taken_0x1c2730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2730u;
        // 0x1c2734: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2730) {
            ctx->pc = 0x1C2748u;
            goto label_1c2748;
        }
    }
    ctx->pc = 0x1C2738u;
    // 0x1c2738: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2738u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c273c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C273Cu;
    {
        const bool branch_taken_0x1c273c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C273Cu;
        // 0x1c2740: 0xdc500000  ld          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c273c) {
            ctx->pc = 0x1C2768u;
            goto label_1c2768;
        }
    }
    ctx->pc = 0x1C2744u;
    // 0x1c2744: 0x0  nop
    ctx->pc = 0x1c2744u;
    // NOP
label_1c2748:
    // 0x1c2748: 0x32e20040  andi        $v0, $s7, 0x40
    ctx->pc = 0x1c2748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
    // 0x1c274c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C274Cu;
    {
        const bool branch_taken_0x1c274c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C274Cu;
        // 0x1c2750: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c274c) {
            ctx->pc = 0x1C2760u;
            goto label_1c2760;
        }
    }
    ctx->pc = 0x1C2754u;
    // 0x1c2754: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2754u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c2758: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2758u;
    {
        const bool branch_taken_0x1c2758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2758u;
        // 0x1c275c: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2758) {
            ctx->pc = 0x1C2768u;
            goto label_1c2768;
        }
    }
    ctx->pc = 0x1C2760u;
label_1c2760:
    // 0x1c2760: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2760u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c2764: 0x9c500000  lwu         $s0, 0x0($v0)
    ctx->pc = 0x1c2764u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c2768:
    // 0x1c2768: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1C2768u;
    {
        const bool branch_taken_0x1c2768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C276Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2768u;
        // 0x1c276c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2768) {
            ctx->pc = 0x1C27DCu;
            goto label_1c27dc;
        }
    }
    ctx->pc = 0x1C2770u;
label_1c2770:
    // 0x1c2770: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c2770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c2774: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2774u;
    {
        const bool branch_taken_0x1c2774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2774u;
        // 0x1c2778: 0x24424230  addiu       $v0, $v0, 0x4230 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2774) {
            ctx->pc = 0x1C2788u;
            goto label_1c2788;
        }
    }
    ctx->pc = 0x1C277Cu;
    // 0x1c277c: 0x0  nop
    ctx->pc = 0x1c277cu;
    // NOP
label_1c2780:
    // 0x1c2780: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c2780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c2784: 0x24424210  addiu       $v0, $v0, 0x4210
    ctx->pc = 0x1c2784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16912));
label_1c2788:
    // 0x1c2788: 0xafa2020c  sw          $v0, 0x20C($sp)
    ctx->pc = 0x1c2788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 2));
    // 0x1c278c: 0x32e20010  andi        $v0, $s7, 0x10
    ctx->pc = 0x1c278cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)16);
    // 0x1c2790: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2790u;
    {
        const bool branch_taken_0x1c2790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2790u;
        // 0x1c2794: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2790) {
            ctx->pc = 0x1C27A8u;
            goto label_1c27a8;
        }
    }
    ctx->pc = 0x1C2798u;
    // 0x1c2798: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c2798u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c279c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1C279Cu;
    {
        const bool branch_taken_0x1c279c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C27A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C279Cu;
        // 0x1c27a0: 0xdc500000  ld          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c279c) {
            ctx->pc = 0x1C27C8u;
            goto label_1c27c8;
        }
    }
    ctx->pc = 0x1C27A4u;
    // 0x1c27a4: 0x0  nop
    ctx->pc = 0x1c27a4u;
    // NOP
label_1c27a8:
    // 0x1c27a8: 0x32e20040  andi        $v0, $s7, 0x40
    ctx->pc = 0x1c27a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)64);
    // 0x1c27ac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C27ACu;
    {
        const bool branch_taken_0x1c27ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C27B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27ACu;
        // 0x1c27b0: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27ac) {
            ctx->pc = 0x1C27C0u;
            goto label_1c27c0;
        }
    }
    ctx->pc = 0x1C27B4u;
    // 0x1c27b4: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c27b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c27b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C27B8u;
    {
        const bool branch_taken_0x1c27b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C27BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27B8u;
        // 0x1c27bc: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27b8) {
            ctx->pc = 0x1C27C8u;
            goto label_1c27c8;
        }
    }
    ctx->pc = 0x1C27C0u;
label_1c27c0:
    // 0x1c27c0: 0x26d60008  addiu       $s6, $s6, 0x8
    ctx->pc = 0x1c27c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 8));
    // 0x1c27c4: 0x9c500000  lwu         $s0, 0x0($v0)
    ctx->pc = 0x1c27c4u;
    SET_GPR_ZE32(ctx, 16, READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1c27c8:
    // 0x1c27c8: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1c27c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1c27cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C27CCu;
    {
        const bool branch_taken_0x1c27cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C27D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27CCu;
        // 0x1c27d0: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27cc) {
            ctx->pc = 0x1C27DCu;
            goto label_1c27dc;
        }
    }
    ctx->pc = 0x1C27D4u;
    // 0x1c27d4: 0x36e20002  ori         $v0, $s7, 0x2
    ctx->pc = 0x1c27d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)2);
    // 0x1c27d8: 0x50b80b  movn        $s7, $v0, $s0
    ctx->pc = 0x1c27d8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 2));
label_1c27dc:
    // 0x1c27dc: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x1c27dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
label_1c27e0:
    // 0x1c27e0: 0x6800003  bltz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C27E0u;
    {
        const bool branch_taken_0x1c27e0 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x1C27E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27E0u;
        // 0x1c27e4: 0xafb40204  sw          $s4, 0x204($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 516), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27e0) {
            ctx->pc = 0x1C27F0u;
            goto label_1c27f0;
        }
    }
    ctx->pc = 0x1C27E8u;
    // 0x1c27e8: 0x2402ff7f  addiu       $v0, $zero, -0x81
    ctx->pc = 0x1c27e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x1c27ec: 0x2e2b824  and         $s7, $s7, $v0
    ctx->pc = 0x1c27ecu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
label_1c27f0:
    // 0x1c27f0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C27F0u;
    {
        const bool branch_taken_0x1c27f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C27F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27F0u;
        // 0x1c27f4: 0x27b501bc  addiu       $s5, $sp, 0x1BC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 444));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27f0) {
            ctx->pc = 0x1C2804u;
            goto label_1c2804;
        }
    }
    ctx->pc = 0x1C27F8u;
    // 0x1c27f8: 0x8fa60204  lw          $a2, 0x204($sp)
    ctx->pc = 0x1c27f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1c27fc: 0x10c0003d  beqz        $a2, . + 4 + (0x3D << 2)
    ctx->pc = 0x1C27FCu;
    {
        const bool branch_taken_0x1c27fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C27FCu;
        // 0x1c2800: 0x3b51023  subu        $v0, $sp, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c27fc) {
            ctx->pc = 0x1C28F4u;
            goto label_1c28f4;
        }
    }
    ctx->pc = 0x1C2804u;
label_1c2804:
    // 0x1c2804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c2804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2808: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C2808u;
    {
        const bool branch_taken_0x1c2808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2808u;
        // 0x1c280c: 0x2e02000a  sltiu       $v0, $s0, 0xA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2808) {
            ctx->pc = 0x1C28A4u;
            goto label_1c28a4;
        }
    }
    ctx->pc = 0x1C2810u;
    // 0x1c2810: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2810u;
    {
        const bool branch_taken_0x1c2810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2810u;
        // 0x1c2814: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2810) {
            ctx->pc = 0x1C2838u;
            goto label_1c2838;
        }
    }
    ctx->pc = 0x1C2818u;
    // 0x1c2818: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1c2818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c281c: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1C281Cu;
    {
        const bool branch_taken_0x1c281c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C2820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C281Cu;
        // 0x1c2820: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c281c) {
            ctx->pc = 0x1C28C0u;
            goto label_1c28c0;
        }
    }
    ctx->pc = 0x1C2824u;
    // 0x1c2824: 0x24554248  addiu       $s5, $v0, 0x4248
    ctx->pc = 0x1c2824u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 16968));
    // 0x1c2828: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x1C2828u;
    SET_GPR_U32(ctx, 31, 0x1C2830u);
    ctx->pc = 0x1C282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2828u;
    // 0x1c282c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x1C2828u, 0x1C2830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2830u;
label_1c2830:
    // 0x1c2830: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1C2830u;
    {
        const bool branch_taken_0x1c2830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2830u;
        // 0x1c2834: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2830) {
            ctx->pc = 0x1C2914u;
            goto label_1c2914;
        }
    }
    ctx->pc = 0x1C2838u;
label_1c2838:
    // 0x1c2838: 0x2041024  and         $v0, $s0, $a0
    ctx->pc = 0x1c2838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    // 0x1c283c: 0x1080fa  dsrl        $s0, $s0, 3
    ctx->pc = 0x1c283cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 3);
    // 0x1c2840: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x1c2840u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
    // 0x1c2844: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1c2844u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1c2848: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1c2848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c284c: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C284Cu;
    {
        const bool branch_taken_0x1c284c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C284Cu;
        // 0x1c2850: 0xa2a30000  sb          $v1, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c284c) {
            ctx->pc = 0x1C2838u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2838;
        }
    }
    ctx->pc = 0x1C2854u;
    // 0x1c2854: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1c2854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1c2858: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1C2858u;
    {
        const bool branch_taken_0x1c2858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C285Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2858u;
        // 0x1c285c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2858) {
            ctx->pc = 0x1C28F0u;
            goto label_1c28f0;
        }
    }
    ctx->pc = 0x1C2860u;
    // 0x1c2860: 0x50620024  beql        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1C2860u;
    {
        const bool branch_taken_0x1c2860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2860) {
            ctx->pc = 0x1C2864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2860u;
            // 0x1c2864: 0x3b51023  subu        $v0, $sp, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C28F4u;
            goto label_1c28f4;
        }
    }
    ctx->pc = 0x1C2868u;
    // 0x1c2868: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1c2868u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1c286c: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1C286Cu;
    {
        const bool branch_taken_0x1c286c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C286Cu;
        // 0x1c2870: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c286c) {
            ctx->pc = 0x1C28F0u;
            goto label_1c28f0;
        }
    }
    ctx->pc = 0x1C2874u;
    // 0x1c2874: 0x0  nop
    ctx->pc = 0x1c2874u;
    // NOP
label_1c2878:
    // 0x1c2878: 0xc0479bc  jal         func_11E6F0
    ctx->pc = 0x1C2878u;
    SET_GPR_U32(ctx, 31, 0x1C2880u);
    ctx->pc = 0x1C287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2878u;
    // 0x1c287c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E6F0u, 0x1C2878u, 0x1C2880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2880u;
label_1c2880:
    // 0x1c2880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c2880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2884: 0x64420030  daddiu      $v0, $v0, 0x30
    ctx->pc = 0x1c2884u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)48);
    // 0x1c2888: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1c2888u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1c288c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c288cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c2890: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1c2890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1c2894: 0xc04785c  jal         func_11E170
    ctx->pc = 0x1C2894u;
    SET_GPR_U32(ctx, 31, 0x1C289Cu);
    ctx->pc = 0x1C2898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2894u;
    // 0x1c2898: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E170u, 0x1C2894u, 0x1C289Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C289Cu;
label_1c289c:
    // 0x1c289c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c289cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c28a0: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x1c28a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_1c28a4:
    // 0x1c28a4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C28A4u;
    {
        const bool branch_taken_0x1c28a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C28A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28A4u;
        // 0x1c28a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28a4) {
            ctx->pc = 0x1C2878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2878;
        }
    }
    ctx->pc = 0x1C28ACu;
    // 0x1c28ac: 0x66020030  daddiu      $v0, $s0, 0x30
    ctx->pc = 0x1c28acu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)48);
    // 0x1c28b0: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1c28b0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1c28b4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1c28b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1c28b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1C28B8u;
    {
        const bool branch_taken_0x1c28b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C28BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28B8u;
        // 0x1c28bc: 0xa2a20000  sb          $v0, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28b8) {
            ctx->pc = 0x1C28F0u;
            goto label_1c28f0;
        }
    }
    ctx->pc = 0x1C28C0u;
label_1c28c0:
    // 0x1c28c0: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x1c28c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c28c4: 0x0  nop
    ctx->pc = 0x1c28c4u;
    // NOP
label_1c28c8:
    // 0x1c28c8: 0x8fa3020c  lw          $v1, 0x20C($sp)
    ctx->pc = 0x1c28c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x1c28cc: 0x2041024  and         $v0, $s0, $a0
    ctx->pc = 0x1c28ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & GPR_U64(ctx, 4));
    // 0x1c28d0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1c28d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1c28d4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1c28d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x1c28d8: 0x26b5ffff  addiu       $s5, $s5, -0x1
    ctx->pc = 0x1c28d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x1c28dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c28dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c28e0: 0x10813a  dsrl        $s0, $s0, 4
    ctx->pc = 0x1c28e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> 4);
    // 0x1c28e4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1c28e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c28e8: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C28E8u;
    {
        const bool branch_taken_0x1c28e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C28ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28E8u;
        // 0x1c28ec: 0xa2a30000  sb          $v1, 0x0($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28e8) {
            ctx->pc = 0x1C28C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c28c8;
        }
    }
    ctx->pc = 0x1C28F0u;
label_1c28f0:
    // 0x1c28f0: 0x3b51023  subu        $v0, $sp, $s5
    ctx->pc = 0x1c28f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
label_1c28f4:
    // 0x1c28f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C28F4u;
    {
        const bool branch_taken_0x1c28f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C28F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C28F4u;
        // 0x1c28f8: 0x245e01bc  addiu       $fp, $v0, 0x1BC (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 444));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c28f4) {
            ctx->pc = 0x1C2914u;
            goto label_1c2914;
        }
    }
    ctx->pc = 0x1C28FCu;
    // 0x1c28fc: 0x0  nop
    ctx->pc = 0x1c28fcu;
    // NOP
label_1c2900:
    // 0x1c2900: 0x12200363  beqz        $s1, . + 4 + (0x363 << 2)
    ctx->pc = 0x1C2900u;
    {
        const bool branch_taken_0x1c2900 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2900u;
        // 0x1c2904: 0x27b50060  addiu       $s5, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2900) {
            ctx->pc = 0x1C3690u;
            goto label_1c3690;
        }
    }
    ctx->pc = 0x1C2908u;
    // 0x1c2908: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1c2908u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c290c: 0xa2b10000  sb          $s1, 0x0($s5)
    ctx->pc = 0x1c290cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 17));
label_1c2910:
    // 0x1c2910: 0xa3a001d1  sb          $zero, 0x1D1($sp)
    ctx->pc = 0x1c2910u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 465), (uint8_t)GPR_U32(ctx, 0));
label_1c2914:
    // 0x1c2914: 0x8fa50204  lw          $a1, 0x204($sp)
    ctx->pc = 0x1c2914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
    // 0x1c2918: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1c2918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c291c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1c291cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2920: 0x83a301d1  lb          $v1, 0x1D1($sp)
    ctx->pc = 0x1c2920u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x1c2924: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x1c2924u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1c2928: 0x93a401d1  lbu         $a0, 0x1D1($sp)
    ctx->pc = 0x1c2928u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
    // 0x1c292c: 0xc2280a  movz        $a1, $a2, $v0
    ctx->pc = 0x1c292cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    // 0x1c2930: 0xafbe0208  sw          $fp, 0x208($sp)
    ctx->pc = 0x1c2930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 30));
    // 0x1c2934: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C2934u;
    {
        const bool branch_taken_0x1c2934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2934u;
        // 0x1c2938: 0xafa50208  sw          $a1, 0x208($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2934) {
            ctx->pc = 0x1C2948u;
            goto label_1c2948;
        }
    }
    ctx->pc = 0x1C293Cu;
    // 0x1c293c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1c293cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1c2940: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2940u;
    {
        const bool branch_taken_0x1c2940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2940u;
        // 0x1c2944: 0xafa50208  sw          $a1, 0x208($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2940) {
            ctx->pc = 0x1C2958u;
            goto label_1c2958;
        }
    }
    ctx->pc = 0x1C2948u;
label_1c2948:
    // 0x1c2948: 0x8fa30208  lw          $v1, 0x208($sp)
    ctx->pc = 0x1c2948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1c294c: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x1c294cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
    // 0x1c2950: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1c2950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c2954: 0xafa30208  sw          $v1, 0x208($sp)
    ctx->pc = 0x1c2954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 3));
label_1c2958:
    // 0x1c2958: 0x32e50084  andi        $a1, $s7, 0x84
    ctx->pc = 0x1c2958u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)132);
    // 0x1c295c: 0x14a0003a  bnez        $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1C295Cu;
    {
        const bool branch_taken_0x1c295c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C295Cu;
        // 0x1c2960: 0xafa50210  sw          $a1, 0x210($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 528), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c295c) {
            ctx->pc = 0x1C2A48u;
            goto label_1c2a48;
        }
    }
    ctx->pc = 0x1C2964u;
    // 0x1c2964: 0x8fa601f0  lw          $a2, 0x1F0($sp)
    ctx->pc = 0x1c2964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1c2968: 0x8fa20208  lw          $v0, 0x208($sp)
    ctx->pc = 0x1c2968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1c296c: 0xc28023  subu        $s0, $a2, $v0
    ctx->pc = 0x1c296cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1c2970: 0x1a000035  blez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C2970u;
    {
        const bool branch_taken_0x1c2970 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C2974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2970u;
        // 0x1c2974: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2970) {
            ctx->pc = 0x1C2A48u;
            goto label_1c2a48;
        }
    }
    ctx->pc = 0x1C2978u;
    // 0x1c2978: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C2978u;
    {
        const bool branch_taken_0x1c2978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C297Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2978u;
        // 0x1c297c: 0x3c07003b  lui         $a3, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2978) {
            ctx->pc = 0x1C29F8u;
            goto label_1c29f8;
        }
    }
    ctx->pc = 0x1C2980u;
    // 0x1c2980: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1c2980u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2984: 0x24f441e0  addiu       $s4, $a3, 0x41E0
    ctx->pc = 0x1c2984u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 16864));
    // 0x1c2988: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x1c2988u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
    // 0x1c298c: 0x0  nop
    ctx->pc = 0x1c298cu;
    // NOP
label_1c2990:
    // 0x1c2990: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x1c2990u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x1c2994: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2994u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2998: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c2998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c299c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c299cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c29a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c29a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c29a4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c29a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c29a8: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c29a8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c29ac: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c29acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c29b0: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C29B0u;
    {
        const bool branch_taken_0x1c29b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C29B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C29B0u;
        // 0x1c29b4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c29b0) {
            ctx->pc = 0x1C29E0u;
            goto label_1c29e0;
        }
    }
    ctx->pc = 0x1C29B8u;
    // 0x1c29b8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c29b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c29bc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c29bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c29c0: 0x7fa60220  sq          $a2, 0x220($sp)
    ctx->pc = 0x1c29c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 6));
    // 0x1c29c4: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C29C4u;
    SET_GPR_U32(ctx, 31, 0x1C29CCu);
    ctx->pc = 0x1C29C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C29C4u;
    // 0x1c29c8: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C29C4u, 0x1C29CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C29CCu;
label_1c29cc:
    // 0x1c29cc: 0x7ba60220  lq          $a2, 0x220($sp)
    ctx->pc = 0x1c29ccu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1c29d0: 0x14400337  bnez        $v0, . + 4 + (0x337 << 2)
    ctx->pc = 0x1C29D0u;
    {
        const bool branch_taken_0x1c29d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C29D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C29D0u;
        // 0x1c29d4: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c29d0) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C29D8u;
    // 0x1c29d8: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1c29d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c29dc: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1c29dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c29e0:
    // 0x1c29e0: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1c29e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1c29e4: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c29e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c29e8: 0x5040ffe9  beql        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C29E8u;
    {
        const bool branch_taken_0x1c29e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c29e8) {
            ctx->pc = 0x1C29ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C29E8u;
            // 0x1c29ec: 0xae660004  sw          $a2, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2990u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2990;
        }
    }
    ctx->pc = 0x1C29F0u;
    // 0x1c29f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C29F0u;
    {
        const bool branch_taken_0x1c29f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C29F0u;
        // 0x1c29f4: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c29f0) {
            ctx->pc = 0x1C29FCu;
            goto label_1c29fc;
        }
    }
    ctx->pc = 0x1C29F8u;
label_1c29f8:
    // 0x1c29f8: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c29f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c29fc:
    // 0x1c29fc: 0x24e241e0  addiu       $v0, $a3, 0x41E0
    ctx->pc = 0x1c29fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16864));
    // 0x1c2a00: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c2a00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c2a04: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2a04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2a08: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2a0c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2a10: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2a14: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c2a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c2a18: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c2a18u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2a1c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c2a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c2a20: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2A20u;
    {
        const bool branch_taken_0x1c2a20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A20u;
        // 0x1c2a24: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a20) {
            ctx->pc = 0x1C2A44u;
            goto label_1c2a44;
        }
    }
    ctx->pc = 0x1C2A28u;
    // 0x1c2a28: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2a28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2a2c: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2A2Cu;
    SET_GPR_U32(ctx, 31, 0x1C2A34u);
    ctx->pc = 0x1C2A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2A2Cu;
    // 0x1c2a30: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2A2Cu, 0x1C2A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2A34u;
label_1c2a34:
    // 0x1c2a34: 0x1440031f  bnez        $v0, . + 4 + (0x31F << 2)
    ctx->pc = 0x1C2A34u;
    {
        const bool branch_taken_0x1c2a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A34u;
        // 0x1c2a38: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a34) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2A3Cu;
    // 0x1c2a3c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c2a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2a40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c2a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c2a44:
    // 0x1c2a44: 0x93a401d1  lbu         $a0, 0x1D1($sp)
    ctx->pc = 0x1c2a44u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 465)));
label_1c2a48:
    // 0x1c2a48: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C2A48u;
    {
        const bool branch_taken_0x1c2a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A48u;
        // 0x1c2a4c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a48) {
            ctx->pc = 0x1C2AA0u;
            goto label_1c2aa0;
        }
    }
    ctx->pc = 0x1C2A50u;
    // 0x1c2a50: 0x27a301d1  addiu       $v1, $sp, 0x1D1
    ctx->pc = 0x1c2a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 465));
    // 0x1c2a54: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1c2a54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1c2a58: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1c2a58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1c2a5c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2a5cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2a60: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2a60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2a64: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2a68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2a6c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2a70: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c2a70u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2a74: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c2a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c2a78: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1C2A78u;
    {
        const bool branch_taken_0x1c2a78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A78u;
        // 0x1c2a7c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a78) {
            ctx->pc = 0x1C2B04u;
            goto label_1c2b04;
        }
    }
    ctx->pc = 0x1C2A80u;
    // 0x1c2a80: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2a84: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2A84u;
    SET_GPR_U32(ctx, 31, 0x1C2A8Cu);
    ctx->pc = 0x1C2A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2A84u;
    // 0x1c2a88: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2A84u, 0x1C2A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2A8Cu;
label_1c2a8c:
    // 0x1c2a8c: 0x14400309  bnez        $v0, . + 4 + (0x309 << 2)
    ctx->pc = 0x1C2A8Cu;
    {
        const bool branch_taken_0x1c2a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A8Cu;
        // 0x1c2a90: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a8c) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2A94u;
    // 0x1c2a94: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c2a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2a98: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1C2A98u;
    {
        const bool branch_taken_0x1c2a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2A98u;
        // 0x1c2a9c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2a98) {
            ctx->pc = 0x1C2B04u;
            goto label_1c2b04;
        }
    }
    ctx->pc = 0x1C2AA0u;
label_1c2aa0:
    // 0x1c2aa0: 0x32e20002  andi        $v0, $s7, 0x2
    ctx->pc = 0x1c2aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)2);
    // 0x1c2aa4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C2AA4u;
    {
        const bool branch_taken_0x1c2aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2AA4u;
        // 0x1c2aa8: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2aa4) {
            ctx->pc = 0x1C2B04u;
            goto label_1c2b04;
        }
    }
    ctx->pc = 0x1C2AACu;
    // 0x1c2aac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c2aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c2ab0: 0xa3a201c0  sb          $v0, 0x1C0($sp)
    ctx->pc = 0x1c2ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 448), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c2ab4: 0x27a301c0  addiu       $v1, $sp, 0x1C0
    ctx->pc = 0x1c2ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1c2ab8: 0xa3b101c1  sb          $s1, 0x1C1($sp)
    ctx->pc = 0x1c2ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 449), (uint8_t)GPR_U32(ctx, 17));
    // 0x1c2abc: 0xae640004  sw          $a0, 0x4($s3)
    ctx->pc = 0x1c2abcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
    // 0x1c2ac0: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1c2ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1c2ac4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2ac4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2ac8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2acc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2ad0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2ad4: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1c2ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1c2ad8: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c2ad8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2adc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c2adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c2ae0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2AE0u;
    {
        const bool branch_taken_0x1c2ae0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2AE0u;
        // 0x1c2ae4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ae0) {
            ctx->pc = 0x1C2B04u;
            goto label_1c2b04;
        }
    }
    ctx->pc = 0x1C2AE8u;
    // 0x1c2ae8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2aec: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2AECu;
    SET_GPR_U32(ctx, 31, 0x1C2AF4u);
    ctx->pc = 0x1C2AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2AECu;
    // 0x1c2af0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2AECu, 0x1C2AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2AF4u;
label_1c2af4:
    // 0x1c2af4: 0x144002ef  bnez        $v0, . + 4 + (0x2EF << 2)
    ctx->pc = 0x1C2AF4u;
    {
        const bool branch_taken_0x1c2af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2AF4u;
        // 0x1c2af8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2af4) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2AFCu;
    // 0x1c2afc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c2afcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2b00: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c2b00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c2b04:
    // 0x1c2b04: 0x8fa30210  lw          $v1, 0x210($sp)
    ctx->pc = 0x1c2b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1c2b08: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x1c2b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1c2b0c: 0x1462003a  bne         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1C2B0Cu;
    {
        const bool branch_taken_0x1c2b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C2B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B0Cu;
        // 0x1c2b10: 0x8fa40204  lw          $a0, 0x204($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b0c) {
            ctx->pc = 0x1C2BF8u;
            goto label_1c2bf8;
        }
    }
    ctx->pc = 0x1C2B14u;
    // 0x1c2b14: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1c2b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1c2b18: 0x8fa50208  lw          $a1, 0x208($sp)
    ctx->pc = 0x1c2b18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1c2b1c: 0x858023  subu        $s0, $a0, $a1
    ctx->pc = 0x1c2b1cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c2b20: 0x1a000035  blez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C2B20u;
    {
        const bool branch_taken_0x1c2b20 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C2B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B20u;
        // 0x1c2b24: 0x8fa40204  lw          $a0, 0x204($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b20) {
            ctx->pc = 0x1C2BF8u;
            goto label_1c2bf8;
        }
    }
    ctx->pc = 0x1C2B28u;
    // 0x1c2b28: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c2b28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c2b2c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C2B2Cu;
    {
        const bool branch_taken_0x1c2b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B2Cu;
        // 0x1c2b30: 0x3c07003b  lui         $a3, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b2c) {
            ctx->pc = 0x1C2BA8u;
            goto label_1c2ba8;
        }
    }
    ctx->pc = 0x1C2B34u;
    // 0x1c2b34: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1c2b34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2b38: 0x24f441f0  addiu       $s4, $a3, 0x41F0
    ctx->pc = 0x1c2b38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c2b3c: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x1c2b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
label_1c2b40:
    // 0x1c2b40: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x1c2b40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x1c2b44: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2b44u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2b48: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c2b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2b4c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c2b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2b50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2b54: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c2b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c2b58: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c2b58u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2b5c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c2b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c2b60: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2B60u;
    {
        const bool branch_taken_0x1c2b60 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B60u;
        // 0x1c2b64: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b60) {
            ctx->pc = 0x1C2B90u;
            goto label_1c2b90;
        }
    }
    ctx->pc = 0x1C2B68u;
    // 0x1c2b68: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2b6c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c2b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2b70: 0x7fa60220  sq          $a2, 0x220($sp)
    ctx->pc = 0x1c2b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 6));
    // 0x1c2b74: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2B74u;
    SET_GPR_U32(ctx, 31, 0x1C2B7Cu);
    ctx->pc = 0x1C2B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2B74u;
    // 0x1c2b78: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2B74u, 0x1C2B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2B7Cu;
label_1c2b7c:
    // 0x1c2b7c: 0x7ba60220  lq          $a2, 0x220($sp)
    ctx->pc = 0x1c2b7cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1c2b80: 0x144002cb  bnez        $v0, . + 4 + (0x2CB << 2)
    ctx->pc = 0x1C2B80u;
    {
        const bool branch_taken_0x1c2b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2B80u;
        // 0x1c2b84: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2b80) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C2B88u;
    // 0x1c2b88: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1c2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2b8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c2b8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c2b90:
    // 0x1c2b90: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1c2b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1c2b94: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c2b94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c2b98: 0x5040ffe9  beql        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C2B98u;
    {
        const bool branch_taken_0x1c2b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2b98) {
            ctx->pc = 0x1C2B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2B98u;
            // 0x1c2b9c: 0xae660004  sw          $a2, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2b40;
        }
    }
    ctx->pc = 0x1C2BA0u;
    // 0x1c2ba0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C2BA0u;
    {
        const bool branch_taken_0x1c2ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BA0u;
        // 0x1c2ba4: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ba0) {
            ctx->pc = 0x1C2BACu;
            goto label_1c2bac;
        }
    }
    ctx->pc = 0x1C2BA8u;
label_1c2ba8:
    // 0x1c2ba8: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c2ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c2bac:
    // 0x1c2bac: 0x24e241f0  addiu       $v0, $a3, 0x41F0
    ctx->pc = 0x1c2bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c2bb0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c2bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c2bb4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2bb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2bb8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2bbc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2bc0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2bc4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c2bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c2bc8: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c2bc8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2bcc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c2bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c2bd0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2BD0u;
    {
        const bool branch_taken_0x1c2bd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BD0u;
        // 0x1c2bd4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bd0) {
            ctx->pc = 0x1C2BF4u;
            goto label_1c2bf4;
        }
    }
    ctx->pc = 0x1C2BD8u;
    // 0x1c2bd8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2bdc: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2BDCu;
    SET_GPR_U32(ctx, 31, 0x1C2BE4u);
    ctx->pc = 0x1C2BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2BDCu;
    // 0x1c2be0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2BDCu, 0x1C2BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2BE4u;
label_1c2be4:
    // 0x1c2be4: 0x144002b3  bnez        $v0, . + 4 + (0x2B3 << 2)
    ctx->pc = 0x1C2BE4u;
    {
        const bool branch_taken_0x1c2be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BE4u;
        // 0x1c2be8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2be4) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2BECu;
    // 0x1c2bec: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1c2becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2bf0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1c2bf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c2bf4:
    // 0x1c2bf4: 0x8fa40204  lw          $a0, 0x204($sp)
    ctx->pc = 0x1c2bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
label_1c2bf8:
    // 0x1c2bf8: 0x9e8023  subu        $s0, $a0, $fp
    ctx->pc = 0x1c2bf8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
    // 0x1c2bfc: 0x1a000036  blez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1C2BFCu;
    {
        const bool branch_taken_0x1c2bfc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C2C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2BFCu;
        // 0x1c2c00: 0x32e20100  andi        $v0, $s7, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2bfc) {
            ctx->pc = 0x1C2CD8u;
            goto label_1c2cd8;
        }
    }
    ctx->pc = 0x1C2C04u;
    // 0x1c2c04: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c2c04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c2c08: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C2C08u;
    {
        const bool branch_taken_0x1c2c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C08u;
        // 0x1c2c0c: 0x3c07003b  lui         $a3, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c08) {
            ctx->pc = 0x1C2C88u;
            goto label_1c2c88;
        }
    }
    ctx->pc = 0x1C2C10u;
    // 0x1c2c10: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1c2c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2c14: 0x24f441f0  addiu       $s4, $a3, 0x41F0
    ctx->pc = 0x1c2c14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c2c18: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x1c2c18u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
    // 0x1c2c1c: 0x0  nop
    ctx->pc = 0x1c2c1cu;
    // NOP
label_1c2c20:
    // 0x1c2c20: 0xae740000  sw          $s4, 0x0($s3)
    ctx->pc = 0x1c2c20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 20));
    // 0x1c2c24: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2c24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2c28: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c2c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2c2c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c2c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2c30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2c34: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c2c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c2c38: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c2c38u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2c3c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c2c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c2c40: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C2C40u;
    {
        const bool branch_taken_0x1c2c40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C40u;
        // 0x1c2c44: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c40) {
            ctx->pc = 0x1C2C70u;
            goto label_1c2c70;
        }
    }
    ctx->pc = 0x1C2C48u;
    // 0x1c2c48: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2c4c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c2c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2c50: 0x7fa60220  sq          $a2, 0x220($sp)
    ctx->pc = 0x1c2c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 6));
    // 0x1c2c54: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2C54u;
    SET_GPR_U32(ctx, 31, 0x1C2C5Cu);
    ctx->pc = 0x1C2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2C54u;
    // 0x1c2c58: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2C54u, 0x1C2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2C5Cu;
label_1c2c5c:
    // 0x1c2c5c: 0x7ba60220  lq          $a2, 0x220($sp)
    ctx->pc = 0x1c2c5cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1c2c60: 0x14400293  bnez        $v0, . + 4 + (0x293 << 2)
    ctx->pc = 0x1C2C60u;
    {
        const bool branch_taken_0x1c2c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C60u;
        // 0x1c2c64: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c60) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C2C68u;
    // 0x1c2c68: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c2c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2c6c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c2c6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c2c70:
    // 0x1c2c70: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1c2c70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1c2c74: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c2c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c2c78: 0x5040ffe9  beql        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C2C78u;
    {
        const bool branch_taken_0x1c2c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2c78) {
            ctx->pc = 0x1C2C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2C78u;
            // 0x1c2c7c: 0xae660004  sw          $a2, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2C20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2c20;
        }
    }
    ctx->pc = 0x1C2C80u;
    // 0x1c2c80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C2C80u;
    {
        const bool branch_taken_0x1c2c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C80u;
        // 0x1c2c84: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c80) {
            ctx->pc = 0x1C2C8Cu;
            goto label_1c2c8c;
        }
    }
    ctx->pc = 0x1C2C88u;
label_1c2c88:
    // 0x1c2c88: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c2c88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c2c8c:
    // 0x1c2c8c: 0x24e241f0  addiu       $v0, $a3, 0x41F0
    ctx->pc = 0x1c2c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c2c90: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c2c90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c2c94: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2c94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2c98: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2c9c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2ca0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2ca4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c2ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c2ca8: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c2ca8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2cac: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c2cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c2cb0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2CB0u;
    {
        const bool branch_taken_0x1c2cb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CB0u;
        // 0x1c2cb4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cb0) {
            ctx->pc = 0x1C2CD4u;
            goto label_1c2cd4;
        }
    }
    ctx->pc = 0x1C2CB8u;
    // 0x1c2cb8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2cbc: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2CBCu;
    SET_GPR_U32(ctx, 31, 0x1C2CC4u);
    ctx->pc = 0x1C2CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2CBCu;
    // 0x1c2cc0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2CBCu, 0x1C2CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2CC4u;
label_1c2cc4:
    // 0x1c2cc4: 0x1440027b  bnez        $v0, . + 4 + (0x27B << 2)
    ctx->pc = 0x1C2CC4u;
    {
        const bool branch_taken_0x1c2cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CC4u;
        // 0x1c2cc8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cc4) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2CCCu;
    // 0x1c2ccc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c2cccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2cd0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c2cd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c2cd4:
    // 0x1c2cd4: 0x32e20100  andi        $v0, $s7, 0x100
    ctx->pc = 0x1c2cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)256);
label_1c2cd8:
    // 0x1c2cd8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2CD8u;
    {
        const bool branch_taken_0x1c2cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2cd8) {
            ctx->pc = 0x1C2CDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2CD8u;
            // 0x1c2cdc: 0x2a220066  slti        $v0, $s1, 0x66 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)102) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2D00u;
            goto label_1c2d00;
        }
    }
    ctx->pc = 0x1C2CE0u;
    // 0x1c2ce0: 0xae7e0004  sw          $fp, 0x4($s3)
    ctx->pc = 0x1c2ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 30));
    // 0x1c2ce4: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1c2ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1c2ce8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2ce8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2cec: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c2cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2cf0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c2cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2cf4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2cf8: 0x1000020f  b           . + 4 + (0x20F << 2)
    ctx->pc = 0x1C2CF8u;
    {
        const bool branch_taken_0x1c2cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CF8u;
        // 0x1c2cfc: 0x7e1821  addu        $v1, $v1, $fp (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cf8) {
            ctx->pc = 0x1C3538u;
            goto label_1c3538;
        }
    }
    ctx->pc = 0x1C2D00u;
label_1c2d00:
    // 0x1c2d00: 0x14400181  bnez        $v0, . + 4 + (0x181 << 2)
    ctx->pc = 0x1C2D00u;
    {
        const bool branch_taken_0x1c2d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D00u;
        // 0x1c2d04: 0x8fa201e0  lw          $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d00) {
            ctx->pc = 0x1C3308u;
            goto label_1c3308;
        }
    }
    ctx->pc = 0x1C2D08u;
    // 0x1c2d08: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1c2d08u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1c2d0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c2d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2d10: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1C2D10u;
    SET_GPR_U32(ctx, 31, 0x1C2D18u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1C2D10u, 0x1C2D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D18u;
label_1c2d18:
    // 0x1c2d18: 0x1440005f  bnez        $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x1C2D18u;
    {
        const bool branch_taken_0x1c2d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D18u;
        // 0x1c2d1c: 0x8fa301dc  lw          $v1, 0x1DC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d18) {
            ctx->pc = 0x1C2E98u;
            goto label_1c2e98;
        }
    }
    ctx->pc = 0x1C2D20u;
    // 0x1c2d20: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1c2d20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2d24: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c2d24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c2d28: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c2d28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
    // 0x1c2d2c: 0x24424268  addiu       $v0, $v0, 0x4268
    ctx->pc = 0x1c2d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17000));
    // 0x1c2d30: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c2d30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c2d34: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2d34u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2d38: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2d3c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2d40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2d44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2d48: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c2d48u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2d4c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c2d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c2d50: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2D50u;
    {
        const bool branch_taken_0x1c2d50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D50u;
        // 0x1c2d54: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d50) {
            ctx->pc = 0x1C2D74u;
            goto label_1c2d74;
        }
    }
    ctx->pc = 0x1C2D58u;
    // 0x1c2d58: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2d58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2d5c: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2D5Cu;
    SET_GPR_U32(ctx, 31, 0x1C2D64u);
    ctx->pc = 0x1C2D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2D5Cu;
    // 0x1c2d60: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2D5Cu, 0x1C2D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2D64u;
label_1c2d64:
    // 0x1c2d64: 0x14400253  bnez        $v0, . + 4 + (0x253 << 2)
    ctx->pc = 0x1C2D64u;
    {
        const bool branch_taken_0x1c2d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D64u;
        // 0x1c2d68: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d64) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2D6Cu;
    // 0x1c2d6c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1c2d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2d70: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1c2d70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c2d74:
    // 0x1c2d74: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1c2d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c2d78: 0x8fa301e0  lw          $v1, 0x1E0($sp)
    ctx->pc = 0x1c2d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c2d7c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1c2d7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c2d80: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2D80u;
    {
        const bool branch_taken_0x1c2d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2d80) {
            ctx->pc = 0x1C2D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2D80u;
            // 0x1c2d84: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2D98u;
            goto label_1c2d98;
        }
    }
    ctx->pc = 0x1C2D88u;
    // 0x1c2d88: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1c2d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1c2d8c: 0x104001f7  beqz        $v0, . + 4 + (0x1F7 << 2)
    ctx->pc = 0x1C2D8Cu;
    {
        const bool branch_taken_0x1c2d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2D8Cu;
        // 0x1c2d90: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2d8c) {
            ctx->pc = 0x1C356Cu;
            goto label_1c356c;
        }
    }
    ctx->pc = 0x1C2D94u;
    // 0x1c2d94: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c2d94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c2d98:
    // 0x1c2d98: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c2d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2d9c: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x1c2d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1c2da0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c2da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2da4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2da8: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x1c2da8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x1c2dac: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2dacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2db0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2db4: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c2db4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2db8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c2db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c2dbc: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2DBCu;
    {
        const bool branch_taken_0x1c2dbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DBCu;
        // 0x1c2dc0: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2dbc) {
            ctx->pc = 0x1C2DE0u;
            goto label_1c2de0;
        }
    }
    ctx->pc = 0x1C2DC4u;
    // 0x1c2dc4: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2dc8: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2DC8u;
    SET_GPR_U32(ctx, 31, 0x1C2DD0u);
    ctx->pc = 0x1C2DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2DC8u;
    // 0x1c2dcc: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2DC8u, 0x1C2DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2DD0u;
label_1c2dd0:
    // 0x1c2dd0: 0x14400238  bnez        $v0, . + 4 + (0x238 << 2)
    ctx->pc = 0x1C2DD0u;
    {
        const bool branch_taken_0x1c2dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DD0u;
        // 0x1c2dd4: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2dd0) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2DD8u;
    // 0x1c2dd8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c2dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2ddc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c2ddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c2de0:
    // 0x1c2de0: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1c2de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c2de4: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x1c2de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c2de8: 0x1a0001e0  blez        $s0, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x1C2DE8u;
    {
        const bool branch_taken_0x1c2de8 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C2DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DE8u;
        // 0x1c2dec: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2de8) {
            ctx->pc = 0x1C356Cu;
            goto label_1c356c;
        }
    }
    ctx->pc = 0x1C2DF0u;
    // 0x1c2df0: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c2df0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c2df4: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C2DF4u;
    {
        const bool branch_taken_0x1c2df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2DF4u;
        // 0x1c2df8: 0x3c07003b  lui         $a3, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2df4) {
            ctx->pc = 0x1C2E68u;
            goto label_1c2e68;
        }
    }
    ctx->pc = 0x1C2DFCu;
    // 0x1c2dfc: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1c2dfcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2e00: 0x24f141f0  addiu       $s1, $a3, 0x41F0
    ctx->pc = 0x1c2e00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c2e04: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1c2e04u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
label_1c2e08:
    // 0x1c2e08: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1c2e08u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1c2e0c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2e0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2e10: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c2e10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2e14: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c2e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2e18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2e1c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c2e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c2e20: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c2e20u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2e24: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c2e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c2e28: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2E28u;
    {
        const bool branch_taken_0x1c2e28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E28u;
        // 0x1c2e2c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e28) {
            ctx->pc = 0x1C2E50u;
            goto label_1c2e50;
        }
    }
    ctx->pc = 0x1C2E30u;
    // 0x1c2e30: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2e30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2e34: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c2e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2e38: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2E38u;
    SET_GPR_U32(ctx, 31, 0x1C2E40u);
    ctx->pc = 0x1C2E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2E38u;
    // 0x1c2e3c: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2E38u, 0x1C2E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2E40u;
label_1c2e40:
    // 0x1c2e40: 0x1440021b  bnez        $v0, . + 4 + (0x21B << 2)
    ctx->pc = 0x1C2E40u;
    {
        const bool branch_taken_0x1c2e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E40u;
        // 0x1c2e44: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e40) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C2E48u;
    // 0x1c2e48: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c2e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2e4c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c2e4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c2e50:
    // 0x1c2e50: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1c2e50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1c2e54: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c2e54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c2e58: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C2E58u;
    {
        const bool branch_taken_0x1c2e58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2e58) {
            ctx->pc = 0x1C2E5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2E58u;
            // 0x1c2e5c: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2E08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2e08;
        }
    }
    ctx->pc = 0x1C2E60u;
    // 0x1c2e60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C2E60u;
    {
        const bool branch_taken_0x1c2e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E60u;
        // 0x1c2e64: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e60) {
            ctx->pc = 0x1C2E6Cu;
            goto label_1c2e6c;
        }
    }
    ctx->pc = 0x1C2E68u;
label_1c2e68:
    // 0x1c2e68: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c2e68u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c2e6c:
    // 0x1c2e6c: 0x24e241f0  addiu       $v0, $a3, 0x41F0
    ctx->pc = 0x1c2e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c2e70: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c2e70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c2e74: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2e74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2e78: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2e7c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2e80: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2e84: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c2e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c2e88: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c2e88u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2e8c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c2e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c2e90: 0x100001ac  b           . + 4 + (0x1AC << 2)
    ctx->pc = 0x1C2E90u;
    {
        const bool branch_taken_0x1c2e90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E90u;
        // 0x1c2e94: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e90) {
            ctx->pc = 0x1C3544u;
            goto label_1c3544;
        }
    }
    ctx->pc = 0x1C2E98u;
label_1c2e98:
    // 0x1c2e98: 0x1c600079  bgtz        $v1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1C2E98u;
    {
        const bool branch_taken_0x1c2e98 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1C2E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2E98u;
        // 0x1c2e9c: 0x8fa201e0  lw          $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2e98) {
            ctx->pc = 0x1C3080u;
            goto label_1c3080;
        }
    }
    ctx->pc = 0x1C2EA0u;
    // 0x1c2ea0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1c2ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2ea4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c2ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c2ea8: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c2ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
    // 0x1c2eac: 0x24424268  addiu       $v0, $v0, 0x4268
    ctx->pc = 0x1c2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17000));
    // 0x1c2eb0: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c2eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c2eb4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2eb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2eb8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2ebc: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2ec0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2ec4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2ec8: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c2ec8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2ecc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c2eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c2ed0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2ED0u;
    {
        const bool branch_taken_0x1c2ed0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2ED0u;
        // 0x1c2ed4: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ed0) {
            ctx->pc = 0x1C2EF4u;
            goto label_1c2ef4;
        }
    }
    ctx->pc = 0x1C2ED8u;
    // 0x1c2ed8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2edc: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2EDCu;
    SET_GPR_U32(ctx, 31, 0x1C2EE4u);
    ctx->pc = 0x1C2EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2EDCu;
    // 0x1c2ee0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2EDCu, 0x1C2EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2EE4u;
label_1c2ee4:
    // 0x1c2ee4: 0x144001f3  bnez        $v0, . + 4 + (0x1F3 << 2)
    ctx->pc = 0x1C2EE4u;
    {
        const bool branch_taken_0x1c2ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2EE4u;
        // 0x1c2ee8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2ee4) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2EECu;
    // 0x1c2eec: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1c2eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2ef0: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1c2ef0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c2ef4:
    // 0x1c2ef4: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1c2ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c2ef8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2EF8u;
    {
        const bool branch_taken_0x1c2ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2ef8) {
            ctx->pc = 0x1C2EFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2EF8u;
            // 0x1c2efc: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2F10u;
            goto label_1c2f10;
        }
    }
    ctx->pc = 0x1C2F00u;
    // 0x1c2f00: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1c2f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c2f04: 0x10400199  beqz        $v0, . + 4 + (0x199 << 2)
    ctx->pc = 0x1C2F04u;
    {
        const bool branch_taken_0x1c2f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F04u;
        // 0x1c2f08: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f04) {
            ctx->pc = 0x1C356Cu;
            goto label_1c356c;
        }
    }
    ctx->pc = 0x1C2F0Cu;
    // 0x1c2f0c: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c2f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c2f10:
    // 0x1c2f10: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c2f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2f14: 0x8fa401f4  lw          $a0, 0x1F4($sp)
    ctx->pc = 0x1c2f14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x1c2f18: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c2f18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2f1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2f20: 0xae640000  sw          $a0, 0x0($s3)
    ctx->pc = 0x1c2f20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 4));
    // 0x1c2f24: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2f24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2f28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2f28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2f2c: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c2f2cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2f30: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c2f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c2f34: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C2F34u;
    {
        const bool branch_taken_0x1c2f34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F34u;
        // 0x1c2f38: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f34) {
            ctx->pc = 0x1C2F58u;
            goto label_1c2f58;
        }
    }
    ctx->pc = 0x1C2F3Cu;
    // 0x1c2f3c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2f40: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2F40u;
    SET_GPR_U32(ctx, 31, 0x1C2F48u);
    ctx->pc = 0x1C2F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2F40u;
    // 0x1c2f44: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2F40u, 0x1C2F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2F48u;
label_1c2f48:
    // 0x1c2f48: 0x144001da  bnez        $v0, . + 4 + (0x1DA << 2)
    ctx->pc = 0x1C2F48u;
    {
        const bool branch_taken_0x1c2f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F48u;
        // 0x1c2f4c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f48) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C2F50u;
    // 0x1c2f50: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c2f50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2f54: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c2f54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c2f58:
    // 0x1c2f58: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1c2f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c2f5c: 0x28023  negu        $s0, $v0
    ctx->pc = 0x1c2f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1c2f60: 0x5a000033  blezl       $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1C2F60u;
    {
        const bool branch_taken_0x1c2f60 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1c2f60) {
            ctx->pc = 0x1C2F64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2F60u;
            // 0x1c2f64: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3030u;
            goto label_1c3030;
        }
    }
    ctx->pc = 0x1C2F68u;
    // 0x1c2f68: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c2f68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c2f6c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1C2F6Cu;
    {
        const bool branch_taken_0x1c2f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F6Cu;
        // 0x1c2f70: 0x3c07003b  lui         $a3, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f6c) {
            ctx->pc = 0x1C2FE0u;
            goto label_1c2fe0;
        }
    }
    ctx->pc = 0x1C2F74u;
    // 0x1c2f74: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1c2f74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c2f78: 0x24f141f0  addiu       $s1, $a3, 0x41F0
    ctx->pc = 0x1c2f78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c2f7c: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1c2f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
label_1c2f80:
    // 0x1c2f80: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1c2f80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1c2f84: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2f84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2f88: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c2f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2f8c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c2f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2f90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c2f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c2f94: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c2f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c2f98: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c2f98u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c2f9c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c2f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c2fa0: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C2FA0u;
    {
        const bool branch_taken_0x1c2fa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2FA0u;
        // 0x1c2fa4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2fa0) {
            ctx->pc = 0x1C2FC8u;
            goto label_1c2fc8;
        }
    }
    ctx->pc = 0x1C2FA8u;
    // 0x1c2fa8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c2fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c2fac: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c2facu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2fb0: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C2FB0u;
    SET_GPR_U32(ctx, 31, 0x1C2FB8u);
    ctx->pc = 0x1C2FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2FB0u;
    // 0x1c2fb4: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C2FB0u, 0x1C2FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2FB8u;
label_1c2fb8:
    // 0x1c2fb8: 0x144001bd  bnez        $v0, . + 4 + (0x1BD << 2)
    ctx->pc = 0x1C2FB8u;
    {
        const bool branch_taken_0x1c2fb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2FB8u;
        // 0x1c2fbc: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2fb8) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C2FC0u;
    // 0x1c2fc0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c2fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c2fc4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c2fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c2fc8:
    // 0x1c2fc8: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1c2fc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1c2fcc: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c2fccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c2fd0: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C2FD0u;
    {
        const bool branch_taken_0x1c2fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c2fd0) {
            ctx->pc = 0x1C2FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2FD0u;
            // 0x1c2fd4: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2F80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2f80;
        }
    }
    ctx->pc = 0x1C2FD8u;
    // 0x1c2fd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C2FD8u;
    {
        const bool branch_taken_0x1c2fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2FD8u;
        // 0x1c2fdc: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2fd8) {
            ctx->pc = 0x1C2FE4u;
            goto label_1c2fe4;
        }
    }
    ctx->pc = 0x1C2FE0u;
label_1c2fe0:
    // 0x1c2fe0: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c2fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c2fe4:
    // 0x1c2fe4: 0x24e241f0  addiu       $v0, $a3, 0x41F0
    ctx->pc = 0x1c2fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c2fe8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c2fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c2fec: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c2fecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c2ff0: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c2ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c2ff4: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c2ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c2ff8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c2ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c2ffc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c3000: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c3000u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c3004: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c3004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c3008: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3008u;
    {
        const bool branch_taken_0x1c3008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3008u;
        // 0x1c300c: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3008) {
            ctx->pc = 0x1C302Cu;
            goto label_1c302c;
        }
    }
    ctx->pc = 0x1C3010u;
    // 0x1c3010: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c3014: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C3014u;
    SET_GPR_U32(ctx, 31, 0x1C301Cu);
    ctx->pc = 0x1C3018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3014u;
    // 0x1c3018: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C3014u, 0x1C301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C301Cu;
label_1c301c:
    // 0x1c301c: 0x144001a5  bnez        $v0, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x1C301Cu;
    {
        const bool branch_taken_0x1c301c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C301Cu;
        // 0x1c3020: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c301c) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C3024u;
    // 0x1c3024: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1c3024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3028: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c3028u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c302c:
    // 0x1c302c: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1c302cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
label_1c3030:
    // 0x1c3030: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1c3030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c3034: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1c3034u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1c3038: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c3038u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c303c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c303cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c3040: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c3040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3044: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x1c3044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c3048: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c304c: 0x28450008  slti        $a1, $v0, 0x8
    ctx->pc = 0x1c304cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c3050: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1c3050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1c3054: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c3054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c3058: 0x14a00143  bnez        $a1, . + 4 + (0x143 << 2)
    ctx->pc = 0x1C3058u;
    {
        const bool branch_taken_0x1c3058 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C305Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3058u;
        // 0x1c305c: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3058) {
            ctx->pc = 0x1C3568u;
            goto label_1c3568;
        }
    }
    ctx->pc = 0x1C3060u;
    // 0x1c3060: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c3064: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C3064u;
    SET_GPR_U32(ctx, 31, 0x1C306Cu);
    ctx->pc = 0x1C3068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3064u;
    // 0x1c3068: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C3064u, 0x1C306Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C306Cu;
label_1c306c:
    // 0x1c306c: 0x14400191  bnez        $v0, . + 4 + (0x191 << 2)
    ctx->pc = 0x1C306Cu;
    {
        const bool branch_taken_0x1c306c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C306Cu;
        // 0x1c3070: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c306c) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C3074u;
    // 0x1c3074: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1c3074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3078: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x1C3078u;
    {
        const bool branch_taken_0x1c3078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C307Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3078u;
        // 0x1c307c: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3078) {
            ctx->pc = 0x1C3568u;
            goto label_1c3568;
        }
    }
    ctx->pc = 0x1C3080u;
label_1c3080:
    // 0x1c3080: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1c3080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1c3084: 0x1440005c  bnez        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1C3084u;
    {
        const bool branch_taken_0x1c3084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3084u;
        // 0x1c3088: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3084) {
            ctx->pc = 0x1C31F8u;
            goto label_1c31f8;
        }
    }
    ctx->pc = 0x1C308Cu;
    // 0x1c308c: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1c308cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c3090: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1c3090u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1c3094: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c3094u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3098: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c3098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c309c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c309cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c30a0: 0x8fa501e0  lw          $a1, 0x1E0($sp)
    ctx->pc = 0x1c30a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c30a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c30a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c30a8: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c30a8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c30ac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1c30acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1c30b0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1c30b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1c30b4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C30B4u;
    {
        const bool branch_taken_0x1c30b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C30B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30B4u;
        // 0x1c30b8: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c30b4) {
            ctx->pc = 0x1C30DCu;
            goto label_1c30dc;
        }
    }
    ctx->pc = 0x1C30BCu;
    // 0x1c30bc: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c30bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c30c0: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C30C0u;
    SET_GPR_U32(ctx, 31, 0x1C30C8u);
    ctx->pc = 0x1C30C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C30C0u;
    // 0x1c30c4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C30C0u, 0x1C30C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C30C8u;
label_1c30c8:
    // 0x1c30c8: 0x1440017a  bnez        $v0, . + 4 + (0x17A << 2)
    ctx->pc = 0x1C30C8u;
    {
        const bool branch_taken_0x1c30c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C30CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30C8u;
        // 0x1c30cc: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c30c8) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C30D0u;
    // 0x1c30d0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c30d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c30d4: 0x8fa501e0  lw          $a1, 0x1E0($sp)
    ctx->pc = 0x1c30d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c30d8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c30d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c30dc:
    // 0x1c30dc: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1c30dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c30e0: 0x458023  subu        $s0, $v0, $a1
    ctx->pc = 0x1c30e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1c30e4: 0x1a000034  blez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1C30E4u;
    {
        const bool branch_taken_0x1c30e4 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30E4u;
        // 0x1c30e8: 0x32e20001  andi        $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c30e4) {
            ctx->pc = 0x1C31B8u;
            goto label_1c31b8;
        }
    }
    ctx->pc = 0x1C30ECu;
    // 0x1c30ec: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c30ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c30f0: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C30F0u;
    {
        const bool branch_taken_0x1c30f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C30F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C30F0u;
        // 0x1c30f4: 0x3c07003b  lui         $a3, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c30f0) {
            ctx->pc = 0x1C3168u;
            goto label_1c3168;
        }
    }
    ctx->pc = 0x1C30F8u;
    // 0x1c30f8: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1c30f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c30fc: 0x24f141f0  addiu       $s1, $a3, 0x41F0
    ctx->pc = 0x1c30fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c3100: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1c3100u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x1c3104: 0x0  nop
    ctx->pc = 0x1c3104u;
    // NOP
label_1c3108:
    // 0x1c3108: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1c3108u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1c310c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c310cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3110: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c3110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c3114: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c3114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3118: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c311c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c311cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c3120: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c3120u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c3124: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c3124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c3128: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3128u;
    {
        const bool branch_taken_0x1c3128 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C312Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3128u;
        // 0x1c312c: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3128) {
            ctx->pc = 0x1C3150u;
            goto label_1c3150;
        }
    }
    ctx->pc = 0x1C3130u;
    // 0x1c3130: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c3134: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c3134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c3138: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C3138u;
    SET_GPR_U32(ctx, 31, 0x1C3140u);
    ctx->pc = 0x1C313Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3138u;
    // 0x1c313c: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C3138u, 0x1C3140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3140u;
label_1c3140:
    // 0x1c3140: 0x1440015b  bnez        $v0, . + 4 + (0x15B << 2)
    ctx->pc = 0x1C3140u;
    {
        const bool branch_taken_0x1c3140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3140u;
        // 0x1c3144: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3140) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C3148u;
    // 0x1c3148: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c3148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c314c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c314cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c3150:
    // 0x1c3150: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1c3150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1c3154: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c3154u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c3158: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C3158u;
    {
        const bool branch_taken_0x1c3158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3158) {
            ctx->pc = 0x1C315Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3158u;
            // 0x1c315c: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3108;
        }
    }
    ctx->pc = 0x1C3160u;
    // 0x1c3160: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3160u;
    {
        const bool branch_taken_0x1c3160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3160u;
        // 0x1c3164: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3160) {
            ctx->pc = 0x1C316Cu;
            goto label_1c316c;
        }
    }
    ctx->pc = 0x1C3168u;
label_1c3168:
    // 0x1c3168: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c3168u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c316c:
    // 0x1c316c: 0x24e241f0  addiu       $v0, $a3, 0x41F0
    ctx->pc = 0x1c316cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c3170: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c3170u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c3174: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c3174u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3178: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c3178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c317c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c317cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3180: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c3180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c3184: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c3184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c3188: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c3188u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c318c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c318cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c3190: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3190u;
    {
        const bool branch_taken_0x1c3190 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3190u;
        // 0x1c3194: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3190) {
            ctx->pc = 0x1C31B4u;
            goto label_1c31b4;
        }
    }
    ctx->pc = 0x1C3198u;
    // 0x1c3198: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3198u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c319c: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C319Cu;
    SET_GPR_U32(ctx, 31, 0x1C31A4u);
    ctx->pc = 0x1C31A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C319Cu;
    // 0x1c31a0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C319Cu, 0x1C31A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C31A4u;
label_1c31a4:
    // 0x1c31a4: 0x14400143  bnez        $v0, . + 4 + (0x143 << 2)
    ctx->pc = 0x1C31A4u;
    {
        const bool branch_taken_0x1c31a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C31A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31A4u;
        // 0x1c31a8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31a4) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C31ACu;
    // 0x1c31ac: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c31acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c31b0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c31b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c31b4:
    // 0x1c31b4: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1c31b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
label_1c31b8:
    // 0x1c31b8: 0x104000eb  beqz        $v0, . + 4 + (0xEB << 2)
    ctx->pc = 0x1C31B8u;
    {
        const bool branch_taken_0x1c31b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C31BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31B8u;
        // 0x1c31bc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31b8) {
            ctx->pc = 0x1C3568u;
            goto label_1c3568;
        }
    }
    ctx->pc = 0x1C31C0u;
    // 0x1c31c0: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c31c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c31c4: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x1c31c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x1c31c8: 0x24424270  addiu       $v0, $v0, 0x4270
    ctx->pc = 0x1c31c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17008));
    // 0x1c31cc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c31ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c31d0: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c31d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c31d4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c31d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c31d8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c31d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c31dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c31dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c31e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c31e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c31e4: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c31e4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c31e8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c31e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c31ec: 0x100000d5  b           . + 4 + (0xD5 << 2)
    ctx->pc = 0x1C31ECu;
    {
        const bool branch_taken_0x1c31ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C31ECu;
        // 0x1c31f0: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c31ec) {
            ctx->pc = 0x1C3544u;
            goto label_1c3544;
        }
    }
    ctx->pc = 0x1C31F4u;
    // 0x1c31f4: 0x0  nop
    ctx->pc = 0x1c31f4u;
    // NOP
label_1c31f8:
    // 0x1c31f8: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x1c31f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c31fc: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1c31fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1c3200: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c3200u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3204: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c3204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c3208: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c3208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c320c: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x1c320cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c3210: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c3214: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c3214u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c3218: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1c3218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1c321c: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1c321cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1c3220: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3220u;
    {
        const bool branch_taken_0x1c3220 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3220u;
        // 0x1c3224: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3220) {
            ctx->pc = 0x1C3248u;
            goto label_1c3248;
        }
    }
    ctx->pc = 0x1C3228u;
    // 0x1c3228: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c322c: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C322Cu;
    SET_GPR_U32(ctx, 31, 0x1C3234u);
    ctx->pc = 0x1C3230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C322Cu;
    // 0x1c3230: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C322Cu, 0x1C3234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3234u;
label_1c3234:
    // 0x1c3234: 0x1440011f  bnez        $v0, . + 4 + (0x11F << 2)
    ctx->pc = 0x1C3234u;
    {
        const bool branch_taken_0x1c3234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3234u;
        // 0x1c3238: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3234) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C323Cu;
    // 0x1c323c: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1c323cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3240: 0x8fa701dc  lw          $a3, 0x1DC($sp)
    ctx->pc = 0x1c3240u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c3244: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1c3244u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c3248:
    // 0x1c3248: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c3248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c324c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1c324cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1c3250: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x1c3250u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x1c3254: 0x24424270  addiu       $v0, $v0, 0x4270
    ctx->pc = 0x1c3254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17008));
    // 0x1c3258: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c3258u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c325c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c325cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3260: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c3260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c3264: 0x2a7a821  addu        $s5, $s5, $a3
    ctx->pc = 0x1c3264u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x1c3268: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c3268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c326c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c326cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c3270: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c3274: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c3274u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c3278: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c3278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c327c: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C327Cu;
    {
        const bool branch_taken_0x1c327c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C327Cu;
        // 0x1c3280: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c327c) {
            ctx->pc = 0x1C32A0u;
            goto label_1c32a0;
        }
    }
    ctx->pc = 0x1C3284u;
    // 0x1c3284: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c3288: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C3288u;
    SET_GPR_U32(ctx, 31, 0x1C3290u);
    ctx->pc = 0x1C328Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3288u;
    // 0x1c328c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C3288u, 0x1C3290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3290u;
label_1c3290:
    // 0x1c3290: 0x14400108  bnez        $v0, . + 4 + (0x108 << 2)
    ctx->pc = 0x1C3290u;
    {
        const bool branch_taken_0x1c3290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3290u;
        // 0x1c3294: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3290) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C3298u;
    // 0x1c3298: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c3298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c329c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c329cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1c32a0:
    // 0x1c32a0: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1c32a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1c32a4: 0x8fa301dc  lw          $v1, 0x1DC($sp)
    ctx->pc = 0x1c32a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c32a8: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1c32a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c32ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1c32acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c32b0: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1c32b0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1c32b4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c32b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c32b8: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c32b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c32bc: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x1c32bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c32c0: 0x8fa501dc  lw          $a1, 0x1DC($sp)
    ctx->pc = 0x1c32c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x1c32c4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c32c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c32c8: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c32c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c32cc: 0x28660008  slti        $a2, $v1, 0x8
    ctx->pc = 0x1c32ccu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c32d0: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x1c32d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c32d4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1c32d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1c32d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1c32d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c32dc: 0x14c000a2  bnez        $a2, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1C32DCu;
    {
        const bool branch_taken_0x1c32dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C32E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32DCu;
        // 0x1c32e0: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32dc) {
            ctx->pc = 0x1C3568u;
            goto label_1c3568;
        }
    }
    ctx->pc = 0x1C32E4u;
    // 0x1c32e4: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c32e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c32e8: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C32E8u;
    SET_GPR_U32(ctx, 31, 0x1C32F0u);
    ctx->pc = 0x1C32ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C32E8u;
    // 0x1c32ec: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C32E8u, 0x1C32F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C32F0u;
label_1c32f0:
    // 0x1c32f0: 0x144000f0  bnez        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x1C32F0u;
    {
        const bool branch_taken_0x1c32f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32F0u;
        // 0x1c32f4: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32f0) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C32F8u;
    // 0x1c32f8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c32f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c32fc: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x1C32FCu;
    {
        const bool branch_taken_0x1c32fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C32FCu;
        // 0x1c3300: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c32fc) {
            ctx->pc = 0x1C3568u;
            goto label_1c3568;
        }
    }
    ctx->pc = 0x1C3304u;
    // 0x1c3304: 0x0  nop
    ctx->pc = 0x1c3304u;
    // NOP
label_1c3308:
    // 0x1c3308: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1c3308u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c330c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C330Cu;
    {
        const bool branch_taken_0x1c330c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c330c) {
            ctx->pc = 0x1C3310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C330Cu;
            // 0x1c3310: 0x92a30000  lbu         $v1, 0x0($s5) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3324u;
            goto label_1c3324;
        }
    }
    ctx->pc = 0x1C3314u;
    // 0x1c3314: 0x32e20001  andi        $v0, $s7, 0x1
    ctx->pc = 0x1c3314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)1);
    // 0x1c3318: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1C3318u;
    {
        const bool branch_taken_0x1c3318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C331Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3318u;
        // 0x1c331c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3318) {
            ctx->pc = 0x1C34D0u;
            goto label_1c34d0;
        }
    }
    ctx->pc = 0x1C3320u;
    // 0x1c3320: 0x92a30000  lbu         $v1, 0x0($s5)
    ctx->pc = 0x1c3320u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_1c3324:
    // 0x1c3324: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1c3324u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1c3328: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x1c3328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x1c332c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1c332cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c3330: 0xa3a301c0  sb          $v1, 0x1C0($sp)
    ctx->pc = 0x1c3330u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 448), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c3334: 0x27a201c0  addiu       $v0, $sp, 0x1C0
    ctx->pc = 0x1c3334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x1c3338: 0xa3a401c1  sb          $a0, 0x1C1($sp)
    ctx->pc = 0x1c3338u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 449), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c333c: 0xae650004  sw          $a1, 0x4($s3)
    ctx->pc = 0x1c333cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 5));
    // 0x1c3340: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c3340u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c3344: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c3344u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3348: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c3348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c334c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c334cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3350: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c3350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c3354: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1c3354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1c3358: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c3358u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c335c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c335cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c3360: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3360u;
    {
        const bool branch_taken_0x1c3360 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3360u;
        // 0x1c3364: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3360) {
            ctx->pc = 0x1C3384u;
            goto label_1c3384;
        }
    }
    ctx->pc = 0x1C3368u;
    // 0x1c3368: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c336c: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C336Cu;
    SET_GPR_U32(ctx, 31, 0x1C3374u);
    ctx->pc = 0x1C3370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C336Cu;
    // 0x1c3370: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C336Cu, 0x1C3374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3374u;
label_1c3374:
    // 0x1c3374: 0x144000cf  bnez        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x1C3374u;
    {
        const bool branch_taken_0x1c3374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3374u;
        // 0x1c3378: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3374) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C337Cu;
    // 0x1c337c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c337cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3380: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1c3380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c3384:
    // 0x1c3384: 0xdfa401f8  ld          $a0, 0x1F8($sp)
    ctx->pc = 0x1c3384u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x1c3388: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c3388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c338c: 0xc047ee4  jal         func_11FB90
    ctx->pc = 0x1C338Cu;
    SET_GPR_U32(ctx, 31, 0x1C3394u);
    ctx->pc = 0x11FB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FB90u, 0x1C338Cu, 0x1C3394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3394u;
label_1c3394:
    // 0x1c3394: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C3394u;
    {
        const bool branch_taken_0x1c3394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3394u;
        // 0x1c3398: 0x8fa201e0  lw          $v0, 0x1E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3394) {
            ctx->pc = 0x1C33F8u;
            goto label_1c33f8;
        }
    }
    ctx->pc = 0x1C339Cu;
    // 0x1c339c: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1c339cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1c33a0: 0x8fa201e0  lw          $v0, 0x1E0($sp)
    ctx->pc = 0x1c33a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c33a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c33a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c33a8: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1c33a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1c33ac: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c33acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c33b0: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c33b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c33b4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c33b8: 0x8fa401e0  lw          $a0, 0x1E0($sp)
    ctx->pc = 0x1c33b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1c33bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c33bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c33c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1c33c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c33c4: 0x28450008  slti        $a1, $v0, 0x8
    ctx->pc = 0x1c33c4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c33c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c33c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c33cc: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1c33ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x1c33d0: 0x14a00051  bnez        $a1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1C33D0u;
    {
        const bool branch_taken_0x1c33d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C33D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33D0u;
        // 0x1c33d4: 0xafa30018  sw          $v1, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c33d0) {
            ctx->pc = 0x1C3518u;
            goto label_1c3518;
        }
    }
    ctx->pc = 0x1C33D8u;
    // 0x1c33d8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c33d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c33dc: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C33DCu;
    SET_GPR_U32(ctx, 31, 0x1C33E4u);
    ctx->pc = 0x1C33E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C33DCu;
    // 0x1c33e0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C33DCu, 0x1C33E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C33E4u;
label_1c33e4:
    // 0x1c33e4: 0x144000b3  bnez        $v0, . + 4 + (0xB3 << 2)
    ctx->pc = 0x1C33E4u;
    {
        const bool branch_taken_0x1c33e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C33E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33E4u;
        // 0x1c33e8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c33e4) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C33ECu;
    // 0x1c33ec: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1c33ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c33f0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1C33F0u;
    {
        const bool branch_taken_0x1c33f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33F0u;
        // 0x1c33f4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c33f0) {
            ctx->pc = 0x1C3518u;
            goto label_1c3518;
        }
    }
    ctx->pc = 0x1C33F8u;
label_1c33f8:
    // 0x1c33f8: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x1c33f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1c33fc: 0x1a000047  blez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1C33FCu;
    {
        const bool branch_taken_0x1c33fc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C3400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C33FCu;
        // 0x1c3400: 0x8fa60200  lw          $a2, 0x200($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c33fc) {
            ctx->pc = 0x1C351Cu;
            goto label_1c351c;
        }
    }
    ctx->pc = 0x1C3404u;
    // 0x1c3404: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c3404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c3408: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C3408u;
    {
        const bool branch_taken_0x1c3408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3408u;
        // 0x1c340c: 0x3c07003b  lui         $a3, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3408) {
            ctx->pc = 0x1C3480u;
            goto label_1c3480;
        }
    }
    ctx->pc = 0x1C3410u;
    // 0x1c3410: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1c3410u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c3414: 0x24f141f0  addiu       $s1, $a3, 0x41F0
    ctx->pc = 0x1c3414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c3418: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1c3418u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x1c341c: 0x0  nop
    ctx->pc = 0x1c341cu;
    // NOP
label_1c3420:
    // 0x1c3420: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1c3420u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1c3424: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c3424u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3428: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c3428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c342c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c342cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3430: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c3434: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c3434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c3438: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c3438u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c343c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c343cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c3440: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3440u;
    {
        const bool branch_taken_0x1c3440 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3440u;
        // 0x1c3444: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3440) {
            ctx->pc = 0x1C3468u;
            goto label_1c3468;
        }
    }
    ctx->pc = 0x1C3448u;
    // 0x1c3448: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3448u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c344c: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c344cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c3450: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C3450u;
    SET_GPR_U32(ctx, 31, 0x1C3458u);
    ctx->pc = 0x1C3454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3450u;
    // 0x1c3454: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C3450u, 0x1C3458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3458u;
label_1c3458:
    // 0x1c3458: 0x14400095  bnez        $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x1C3458u;
    {
        const bool branch_taken_0x1c3458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3458u;
        // 0x1c345c: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3458) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C3460u;
    // 0x1c3460: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x1c3460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3464: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x1c3464u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c3468:
    // 0x1c3468: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1c3468u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1c346c: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c346cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c3470: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C3470u;
    {
        const bool branch_taken_0x1c3470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c3470) {
            ctx->pc = 0x1C3474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3470u;
            // 0x1c3474: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c3420;
        }
    }
    ctx->pc = 0x1C3478u;
    // 0x1c3478: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3478u;
    {
        const bool branch_taken_0x1c3478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3478u;
        // 0x1c347c: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3478) {
            ctx->pc = 0x1C3484u;
            goto label_1c3484;
        }
    }
    ctx->pc = 0x1C3480u;
label_1c3480:
    // 0x1c3480: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c3480u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c3484:
    // 0x1c3484: 0x24e241f0  addiu       $v0, $a3, 0x41F0
    ctx->pc = 0x1c3484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16880));
    // 0x1c3488: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c3488u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c348c: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c348cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3490: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c3490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c3494: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c3494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3498: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c3498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c349c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c349cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c34a0: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c34a0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c34a4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c34a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c34a8: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1C34A8u;
    {
        const bool branch_taken_0x1c34a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C34A8u;
        // 0x1c34ac: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c34a8) {
            ctx->pc = 0x1C3518u;
            goto label_1c3518;
        }
    }
    ctx->pc = 0x1C34B0u;
    // 0x1c34b0: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c34b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c34b4: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C34B4u;
    SET_GPR_U32(ctx, 31, 0x1C34BCu);
    ctx->pc = 0x1C34B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C34B4u;
    // 0x1c34b8: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C34B4u, 0x1C34BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C34BCu;
label_1c34bc:
    // 0x1c34bc: 0x1440007d  bnez        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x1C34BCu;
    {
        const bool branch_taken_0x1c34bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C34C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C34BCu;
        // 0x1c34c0: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c34bc) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C34C4u;
    // 0x1c34c4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c34c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c34c8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1C34C8u;
    {
        const bool branch_taken_0x1c34c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C34CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C34C8u;
        // 0x1c34cc: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c34c8) {
            ctx->pc = 0x1C3518u;
            goto label_1c3518;
        }
    }
    ctx->pc = 0x1C34D0u;
label_1c34d0:
    // 0x1c34d0: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x1c34d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
    // 0x1c34d4: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x1c34d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x1c34d8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c34d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c34dc: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c34dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c34e0: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c34e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c34e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c34e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c34e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c34e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c34ec: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c34ecu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c34f0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c34f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c34f4: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C34F4u;
    {
        const bool branch_taken_0x1c34f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C34F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C34F4u;
        // 0x1c34f8: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c34f4) {
            ctx->pc = 0x1C3518u;
            goto label_1c3518;
        }
    }
    ctx->pc = 0x1C34FCu;
    // 0x1c34fc: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c34fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c3500: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C3500u;
    SET_GPR_U32(ctx, 31, 0x1C3508u);
    ctx->pc = 0x1C3504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3500u;
    // 0x1c3504: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C3500u, 0x1C3508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3508u;
label_1c3508:
    // 0x1c3508: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1C3508u;
    {
        const bool branch_taken_0x1c3508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C350Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3508u;
        // 0x1c350c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3508) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C3510u;
    // 0x1c3510: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c3510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3514: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c3514u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c3518:
    // 0x1c3518: 0x8fa60200  lw          $a2, 0x200($sp)
    ctx->pc = 0x1c3518u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
label_1c351c:
    // 0x1c351c: 0xae7d0000  sw          $sp, 0x0($s3)
    ctx->pc = 0x1c351cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 29));
    // 0x1c3520: 0xae660004  sw          $a2, 0x4($s3)
    ctx->pc = 0x1c3520u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 6));
    // 0x1c3524: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c3524u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c3528: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c3528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c352c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c352cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3530: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c3530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c3534: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1c3534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_1c3538:
    // 0x1c3538: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c3538u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c353c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c353cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c3540: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1c3540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1c3544:
    // 0x1c3544: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C3544u;
    {
        const bool branch_taken_0x1c3544 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3544u;
        // 0x1c3548: 0x32e20004  andi        $v0, $s7, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3544) {
            ctx->pc = 0x1C356Cu;
            goto label_1c356c;
        }
    }
    ctx->pc = 0x1C354Cu;
    // 0x1c354c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c354cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c3550: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C3550u;
    SET_GPR_U32(ctx, 31, 0x1C3558u);
    ctx->pc = 0x1C3554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3550u;
    // 0x1c3554: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C3550u, 0x1C3558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3558u;
label_1c3558:
    // 0x1c3558: 0x14400056  bnez        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1C3558u;
    {
        const bool branch_taken_0x1c3558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3558u;
        // 0x1c355c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3558) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C3560u;
    // 0x1c3560: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1c3560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3564: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c3564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c3568:
    // 0x1c3568: 0x32e20004  andi        $v0, $s7, 0x4
    ctx->pc = 0x1c3568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)4);
label_1c356c:
    // 0x1c356c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1C356Cu;
    {
        const bool branch_taken_0x1c356c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C356Cu;
        // 0x1c3570: 0x8fa301f0  lw          $v1, 0x1F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c356c) {
            ctx->pc = 0x1C3640u;
            goto label_1c3640;
        }
    }
    ctx->pc = 0x1C3574u;
    // 0x1c3574: 0x8fa40208  lw          $a0, 0x208($sp)
    ctx->pc = 0x1c3574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1c3578: 0x648023  subu        $s0, $v1, $a0
    ctx->pc = 0x1c3578u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1c357c: 0x1a000032  blez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1C357Cu;
    {
        const bool branch_taken_0x1c357c = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x1C3580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C357Cu;
        // 0x1c3580: 0x8fa60208  lw          $a2, 0x208($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c357c) {
            ctx->pc = 0x1C3648u;
            goto label_1c3648;
        }
    }
    ctx->pc = 0x1C3584u;
    // 0x1c3584: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c3584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c3588: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C3588u;
    {
        const bool branch_taken_0x1c3588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C358Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3588u;
        // 0x1c358c: 0x3c07003b  lui         $a3, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3588) {
            ctx->pc = 0x1C3600u;
            goto label_1c3600;
        }
    }
    ctx->pc = 0x1C3590u;
    // 0x1c3590: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1c3590u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1c3594: 0x24f141e0  addiu       $s1, $a3, 0x41E0
    ctx->pc = 0x1c3594u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), 16864));
    // 0x1c3598: 0xae740004  sw          $s4, 0x4($s3)
    ctx->pc = 0x1c3598u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
    // 0x1c359c: 0x0  nop
    ctx->pc = 0x1c359cu;
    // NOP
label_1c35a0:
    // 0x1c35a0: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x1c35a0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x1c35a4: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1c35a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x1c35a8: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1c35a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c35ac: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c35acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c35b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c35b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c35b4: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1c35b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x1c35b8: 0x28440008  slti        $a0, $v0, 0x8
    ctx->pc = 0x1c35b8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c35bc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c35bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c35c0: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C35C0u;
    {
        const bool branch_taken_0x1c35c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C35C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C35C0u;
        // 0x1c35c4: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c35c0) {
            ctx->pc = 0x1C35E8u;
            goto label_1c35e8;
        }
    }
    ctx->pc = 0x1C35C8u;
    // 0x1c35c8: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c35c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c35cc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1c35ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c35d0: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C35D0u;
    SET_GPR_U32(ctx, 31, 0x1C35D8u);
    ctx->pc = 0x1C35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C35D0u;
    // 0x1c35d4: 0x7fa70230  sq          $a3, 0x230($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C35D0u, 0x1C35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C35D8u;
label_1c35d8:
    // 0x1c35d8: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C35D8u;
    {
        const bool branch_taken_0x1c35d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C35D8u;
        // 0x1c35dc: 0x7ba70230  lq          $a3, 0x230($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 29), 560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c35d8) {
            ctx->pc = 0x1C36B0u;
            goto label_1c36b0;
        }
    }
    ctx->pc = 0x1C35E0u;
    // 0x1c35e0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1c35e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c35e4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1c35e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1c35e8:
    // 0x1c35e8: 0x2610fff0  addiu       $s0, $s0, -0x10
    ctx->pc = 0x1c35e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
    // 0x1c35ec: 0x2a020011  slti        $v0, $s0, 0x11
    ctx->pc = 0x1c35ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1c35f0: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1C35F0u;
    {
        const bool branch_taken_0x1c35f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c35f0) {
            ctx->pc = 0x1C35F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C35F0u;
            // 0x1c35f4: 0xae740004  sw          $s4, 0x4($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C35A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c35a0;
        }
    }
    ctx->pc = 0x1C35F8u;
    // 0x1c35f8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C35F8u;
    {
        const bool branch_taken_0x1c35f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C35FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C35F8u;
        // 0x1c35fc: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c35f8) {
            ctx->pc = 0x1C3604u;
            goto label_1c3604;
        }
    }
    ctx->pc = 0x1C3600u;
label_1c3600:
    // 0x1c3600: 0xae700004  sw          $s0, 0x4($s3)
    ctx->pc = 0x1c3600u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
label_1c3604:
    // 0x1c3604: 0x24e241e0  addiu       $v0, $a3, 0x41E0
    ctx->pc = 0x1c3604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 16864));
    // 0x1c3608: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x1c3608u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x1c360c: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x1c360cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1c3610: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c3610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3614: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c3614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c3618: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1c3618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1c361c: 0x28640008  slti        $a0, $v1, 0x8
    ctx->pc = 0x1c361cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1c3620: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c3620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c3624: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3624u;
    {
        const bool branch_taken_0x1c3624 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3624u;
        // 0x1c3628: 0xafa30014  sw          $v1, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3624) {
            ctx->pc = 0x1C3640u;
            goto label_1c3640;
        }
    }
    ctx->pc = 0x1C362Cu;
    // 0x1c362c: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c362cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c3630: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C3630u;
    SET_GPR_U32(ctx, 31, 0x1C3638u);
    ctx->pc = 0x1C3634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3630u;
    // 0x1c3634: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C3630u, 0x1C3638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3638u;
label_1c3638:
    // 0x1c3638: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1C3638u;
    {
        const bool branch_taken_0x1c3638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3638u;
        // 0x1c363c: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3638) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C3640u;
label_1c3640:
    // 0x1c3640: 0x8fa60208  lw          $a2, 0x208($sp)
    ctx->pc = 0x1c3640u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x1c3644: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x1c3644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_1c3648:
    // 0x1c3648: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x1c3648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1c364c: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x1c364cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1c3650: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1c3650u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1c3654: 0x8fa501ec  lw          $a1, 0x1EC($sp)
    ctx->pc = 0x1c3654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1c3658: 0xc2200a  movz        $a0, $a2, $v0
    ctx->pc = 0x1c3658u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
    // 0x1c365c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1c365cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1c3660: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3660u;
    {
        const bool branch_taken_0x1c3660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3660u;
        // 0x1c3664: 0xafa501ec  sw          $a1, 0x1EC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 492), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3660) {
            ctx->pc = 0x1C367Cu;
            goto label_1c367c;
        }
    }
    ctx->pc = 0x1C3668u;
    // 0x1c3668: 0x8fa401e8  lw          $a0, 0x1E8($sp)
    ctx->pc = 0x1c3668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x1c366c: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C366Cu;
    SET_GPR_U32(ctx, 31, 0x1C3674u);
    ctx->pc = 0x1C3670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C366Cu;
    // 0x1c3670: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C366Cu, 0x1C3674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3674u;
label_1c3674:
    // 0x1c3674: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C3674u;
    {
        const bool branch_taken_0x1c3674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3674u;
        // 0x1c3678: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3674) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C367Cu;
label_1c367c:
    // 0x1c367c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c367cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3680: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1c3680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1c3684: 0x1000fab4  b           . + 4 + (-0x54C << 2)
    ctx->pc = 0x1C3684u;
    {
        const bool branch_taken_0x1c3684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3684u;
        // 0x1c3688: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3684) {
            ctx->pc = 0x1C2158u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c2158;
        }
    }
    ctx->pc = 0x1C368Cu;
    // 0x1c368c: 0x0  nop
    ctx->pc = 0x1c368cu;
    // NOP
label_1c3690:
    // 0x1c3690: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x1c3690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1c3694:
    // 0x1c3694: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3694u;
    {
        const bool branch_taken_0x1c3694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3694u;
        // 0x1c3698: 0x8fa401e8  lw          $a0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3694) {
            ctx->pc = 0x1C36ACu;
            goto label_1c36ac;
        }
    }
    ctx->pc = 0x1C369Cu;
    // 0x1c369c: 0xc0707c4  jal         func_1C1F10
    ctx->pc = 0x1C369Cu;
    SET_GPR_U32(ctx, 31, 0x1C36A4u);
    ctx->pc = 0x1C36A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C369Cu;
    // 0x1c36a0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1F10u, 0x1C369Cu, 0x1C36A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C36A4u;
label_1c36a4:
    // 0x1c36a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C36A4u;
    {
        const bool branch_taken_0x1c36a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36A4u;
        // 0x1c36a8: 0x8fa201e8  lw          $v0, 0x1E8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36a4) {
            ctx->pc = 0x1C36B4u;
            goto label_1c36b4;
        }
    }
    ctx->pc = 0x1C36ACu;
label_1c36ac:
    // 0x1c36ac: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1c36acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1c36b0:
    // 0x1c36b0: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x1c36b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_1c36b4:
    // 0x1c36b4: 0x8fa401ec  lw          $a0, 0x1EC($sp)
    ctx->pc = 0x1c36b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
    // 0x1c36b8: 0x9443000c  lhu         $v1, 0xC($v0)
    ctx->pc = 0x1c36b8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1c36bc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c36bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c36c0: 0x30630040  andi        $v1, $v1, 0x40
    ctx->pc = 0x1c36c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1c36c4: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1c36c4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_1c36c8:
    // 0x1c36c8: 0xdfb00240  ld          $s0, 0x240($sp)
    ctx->pc = 0x1c36c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 576)));
label_1c36cc:
    // 0x1c36cc: 0xdfb10248  ld          $s1, 0x248($sp)
    ctx->pc = 0x1c36ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x1c36d0: 0xdfb20250  ld          $s2, 0x250($sp)
    ctx->pc = 0x1c36d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1c36d4: 0xdfb30258  ld          $s3, 0x258($sp)
    ctx->pc = 0x1c36d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x1c36d8: 0xdfb40260  ld          $s4, 0x260($sp)
    ctx->pc = 0x1c36d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1c36dc: 0xdfb50268  ld          $s5, 0x268($sp)
    ctx->pc = 0x1c36dcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 616)));
    // 0x1c36e0: 0xdfb60270  ld          $s6, 0x270($sp)
    ctx->pc = 0x1c36e0u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x1c36e4: 0xdfb70278  ld          $s7, 0x278($sp)
    ctx->pc = 0x1c36e4u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 632)));
    // 0x1c36e8: 0xdfbe0280  ld          $fp, 0x280($sp)
    ctx->pc = 0x1c36e8u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x1c36ec: 0xdfbf0288  ld          $ra, 0x288($sp)
    ctx->pc = 0x1c36ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x1c36f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C36F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36F0u;
        // 0x1c36f4: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C36F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C36F8u;
}
