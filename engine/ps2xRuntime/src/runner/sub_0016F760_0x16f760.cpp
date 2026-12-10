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

// Function: sub_0016F760
// Address: 0x16f760 - 0x16fa58
void sub_0016F760_0x16f760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F760_0x16f760");
#endif

    switch (ctx->pc) {
        case 0x16f760u: goto label_16f760;
        case 0x16f764u: goto label_16f764;
        case 0x16f768u: goto label_16f768;
        case 0x16f76cu: goto label_16f76c;
        case 0x16f770u: goto label_16f770;
        case 0x16f774u: goto label_16f774;
        case 0x16f778u: goto label_16f778;
        case 0x16f77cu: goto label_16f77c;
        case 0x16f780u: goto label_16f780;
        case 0x16f784u: goto label_16f784;
        case 0x16f788u: goto label_16f788;
        case 0x16f78cu: goto label_16f78c;
        case 0x16f790u: goto label_16f790;
        case 0x16f794u: goto label_16f794;
        case 0x16f798u: goto label_16f798;
        case 0x16f79cu: goto label_16f79c;
        case 0x16f7a0u: goto label_16f7a0;
        case 0x16f7a4u: goto label_16f7a4;
        case 0x16f7a8u: goto label_16f7a8;
        case 0x16f7acu: goto label_16f7ac;
        case 0x16f7b0u: goto label_16f7b0;
        case 0x16f7b4u: goto label_16f7b4;
        case 0x16f7b8u: goto label_16f7b8;
        case 0x16f7bcu: goto label_16f7bc;
        case 0x16f7c0u: goto label_16f7c0;
        case 0x16f7c4u: goto label_16f7c4;
        case 0x16f7c8u: goto label_16f7c8;
        case 0x16f7ccu: goto label_16f7cc;
        case 0x16f7d0u: goto label_16f7d0;
        case 0x16f7d4u: goto label_16f7d4;
        case 0x16f7d8u: goto label_16f7d8;
        case 0x16f7dcu: goto label_16f7dc;
        case 0x16f7e0u: goto label_16f7e0;
        case 0x16f7e4u: goto label_16f7e4;
        case 0x16f7e8u: goto label_16f7e8;
        case 0x16f7ecu: goto label_16f7ec;
        case 0x16f7f0u: goto label_16f7f0;
        case 0x16f7f4u: goto label_16f7f4;
        case 0x16f7f8u: goto label_16f7f8;
        case 0x16f7fcu: goto label_16f7fc;
        case 0x16f800u: goto label_16f800;
        case 0x16f804u: goto label_16f804;
        case 0x16f808u: goto label_16f808;
        case 0x16f80cu: goto label_16f80c;
        case 0x16f810u: goto label_16f810;
        case 0x16f814u: goto label_16f814;
        case 0x16f818u: goto label_16f818;
        case 0x16f81cu: goto label_16f81c;
        case 0x16f820u: goto label_16f820;
        case 0x16f824u: goto label_16f824;
        case 0x16f828u: goto label_16f828;
        case 0x16f82cu: goto label_16f82c;
        case 0x16f830u: goto label_16f830;
        case 0x16f834u: goto label_16f834;
        case 0x16f838u: goto label_16f838;
        case 0x16f83cu: goto label_16f83c;
        case 0x16f840u: goto label_16f840;
        case 0x16f844u: goto label_16f844;
        case 0x16f848u: goto label_16f848;
        case 0x16f84cu: goto label_16f84c;
        case 0x16f850u: goto label_16f850;
        case 0x16f854u: goto label_16f854;
        case 0x16f858u: goto label_16f858;
        case 0x16f85cu: goto label_16f85c;
        case 0x16f860u: goto label_16f860;
        case 0x16f864u: goto label_16f864;
        case 0x16f868u: goto label_16f868;
        case 0x16f86cu: goto label_16f86c;
        case 0x16f870u: goto label_16f870;
        case 0x16f874u: goto label_16f874;
        case 0x16f878u: goto label_16f878;
        case 0x16f87cu: goto label_16f87c;
        case 0x16f880u: goto label_16f880;
        case 0x16f884u: goto label_16f884;
        case 0x16f888u: goto label_16f888;
        case 0x16f88cu: goto label_16f88c;
        case 0x16f890u: goto label_16f890;
        case 0x16f894u: goto label_16f894;
        case 0x16f898u: goto label_16f898;
        case 0x16f89cu: goto label_16f89c;
        case 0x16f8a0u: goto label_16f8a0;
        case 0x16f8a4u: goto label_16f8a4;
        case 0x16f8a8u: goto label_16f8a8;
        case 0x16f8acu: goto label_16f8ac;
        case 0x16f8b0u: goto label_16f8b0;
        case 0x16f8b4u: goto label_16f8b4;
        case 0x16f8b8u: goto label_16f8b8;
        case 0x16f8bcu: goto label_16f8bc;
        case 0x16f8c0u: goto label_16f8c0;
        case 0x16f8c4u: goto label_16f8c4;
        case 0x16f8c8u: goto label_16f8c8;
        case 0x16f8ccu: goto label_16f8cc;
        case 0x16f8d0u: goto label_16f8d0;
        case 0x16f8d4u: goto label_16f8d4;
        case 0x16f8d8u: goto label_16f8d8;
        case 0x16f8dcu: goto label_16f8dc;
        case 0x16f8e0u: goto label_16f8e0;
        case 0x16f8e4u: goto label_16f8e4;
        case 0x16f8e8u: goto label_16f8e8;
        case 0x16f8ecu: goto label_16f8ec;
        case 0x16f8f0u: goto label_16f8f0;
        case 0x16f8f4u: goto label_16f8f4;
        case 0x16f8f8u: goto label_16f8f8;
        case 0x16f8fcu: goto label_16f8fc;
        case 0x16f900u: goto label_16f900;
        case 0x16f904u: goto label_16f904;
        case 0x16f908u: goto label_16f908;
        case 0x16f90cu: goto label_16f90c;
        case 0x16f910u: goto label_16f910;
        case 0x16f914u: goto label_16f914;
        case 0x16f918u: goto label_16f918;
        case 0x16f91cu: goto label_16f91c;
        case 0x16f920u: goto label_16f920;
        case 0x16f924u: goto label_16f924;
        case 0x16f928u: goto label_16f928;
        case 0x16f92cu: goto label_16f92c;
        case 0x16f930u: goto label_16f930;
        case 0x16f934u: goto label_16f934;
        case 0x16f938u: goto label_16f938;
        case 0x16f93cu: goto label_16f93c;
        case 0x16f940u: goto label_16f940;
        case 0x16f944u: goto label_16f944;
        case 0x16f948u: goto label_16f948;
        case 0x16f94cu: goto label_16f94c;
        case 0x16f950u: goto label_16f950;
        case 0x16f954u: goto label_16f954;
        case 0x16f958u: goto label_16f958;
        case 0x16f95cu: goto label_16f95c;
        case 0x16f960u: goto label_16f960;
        case 0x16f964u: goto label_16f964;
        case 0x16f968u: goto label_16f968;
        case 0x16f96cu: goto label_16f96c;
        case 0x16f970u: goto label_16f970;
        case 0x16f974u: goto label_16f974;
        case 0x16f978u: goto label_16f978;
        case 0x16f97cu: goto label_16f97c;
        case 0x16f980u: goto label_16f980;
        case 0x16f984u: goto label_16f984;
        case 0x16f988u: goto label_16f988;
        case 0x16f98cu: goto label_16f98c;
        case 0x16f990u: goto label_16f990;
        case 0x16f994u: goto label_16f994;
        case 0x16f998u: goto label_16f998;
        case 0x16f99cu: goto label_16f99c;
        case 0x16f9a0u: goto label_16f9a0;
        case 0x16f9a4u: goto label_16f9a4;
        case 0x16f9a8u: goto label_16f9a8;
        case 0x16f9acu: goto label_16f9ac;
        case 0x16f9b0u: goto label_16f9b0;
        case 0x16f9b4u: goto label_16f9b4;
        case 0x16f9b8u: goto label_16f9b8;
        case 0x16f9bcu: goto label_16f9bc;
        case 0x16f9c0u: goto label_16f9c0;
        case 0x16f9c4u: goto label_16f9c4;
        case 0x16f9c8u: goto label_16f9c8;
        case 0x16f9ccu: goto label_16f9cc;
        case 0x16f9d0u: goto label_16f9d0;
        case 0x16f9d4u: goto label_16f9d4;
        case 0x16f9d8u: goto label_16f9d8;
        case 0x16f9dcu: goto label_16f9dc;
        case 0x16f9e0u: goto label_16f9e0;
        case 0x16f9e4u: goto label_16f9e4;
        case 0x16f9e8u: goto label_16f9e8;
        case 0x16f9ecu: goto label_16f9ec;
        case 0x16f9f0u: goto label_16f9f0;
        case 0x16f9f4u: goto label_16f9f4;
        case 0x16f9f8u: goto label_16f9f8;
        case 0x16f9fcu: goto label_16f9fc;
        case 0x16fa00u: goto label_16fa00;
        case 0x16fa04u: goto label_16fa04;
        case 0x16fa08u: goto label_16fa08;
        case 0x16fa0cu: goto label_16fa0c;
        case 0x16fa10u: goto label_16fa10;
        case 0x16fa14u: goto label_16fa14;
        case 0x16fa18u: goto label_16fa18;
        case 0x16fa1cu: goto label_16fa1c;
        case 0x16fa20u: goto label_16fa20;
        case 0x16fa24u: goto label_16fa24;
        case 0x16fa28u: goto label_16fa28;
        case 0x16fa2cu: goto label_16fa2c;
        case 0x16fa30u: goto label_16fa30;
        case 0x16fa34u: goto label_16fa34;
        case 0x16fa38u: goto label_16fa38;
        case 0x16fa3cu: goto label_16fa3c;
        case 0x16fa40u: goto label_16fa40;
        case 0x16fa44u: goto label_16fa44;
        case 0x16fa48u: goto label_16fa48;
        case 0x16fa4cu: goto label_16fa4c;
        case 0x16fa50u: goto label_16fa50;
        case 0x16fa54u: goto label_16fa54;
        default: break;
    }

    ctx->pc = 0x16f760u;

label_16f760:
    // 0x16f760: 0x3c020037  lui         $v0, 0x37
    ctx->pc = 0x16f760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)55 << 16));
label_16f764:
    // 0x16f764: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x16f764u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_16f768:
    // 0x16f768: 0x8c430318  lw          $v1, 0x318($v0)
    ctx->pc = 0x16f768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 792)));
label_16f76c:
    // 0x16f76c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_16f770:
    // 0x16f770: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_16f774:
    // 0x16f774: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16f774u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16f778:
    // 0x16f778: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16f778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_16f77c:
    // 0x16f77c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x16f77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
label_16f780:
    // 0x16f780: 0xffb50028  sd          $s5, 0x28($sp)
    ctx->pc = 0x16f780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 21));
label_16f784:
    // 0x16f784: 0xffb60030  sd          $s6, 0x30($sp)
    ctx->pc = 0x16f784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 22));
label_16f788:
    // 0x16f788: 0xffb70038  sd          $s7, 0x38($sp)
    ctx->pc = 0x16f788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 23));
label_16f78c:
    // 0x16f78c: 0xffbe0040  sd          $fp, 0x40($sp)
    ctx->pc = 0x16f78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 30));
label_16f790:
    // 0x16f790: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_16f794:
    if (ctx->pc == 0x16F794u) {
        ctx->pc = 0x16F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F790u;
        // 0x16f794: 0xffbf0048  sd          $ra, 0x48($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F798u;
        goto label_16f798;
    }
    ctx->pc = 0x16F790u;
    {
        const bool branch_taken_0x16f790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F790u;
        // 0x16f794: 0xffbf0048  sd          $ra, 0x48($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f790) {
            ctx->pc = 0x16F7B8u;
            goto label_16f7b8;
        }
    }
    ctx->pc = 0x16F798u;
label_16f798:
    // 0x16f798: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x16f798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_16f79c:
    // 0x16f79c: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x16f79cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
label_16f7a0:
    // 0x16f7a0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x16f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_16f7a4:
    // 0x16f7a4: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16f7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_16f7a8:
    // 0x16f7a8: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x16f7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
label_16f7ac:
    // 0x16f7ac: 0xaea30310  sw          $v1, 0x310($s5)
    ctx->pc = 0x16f7acu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 784), GPR_U32(ctx, 3));
label_16f7b0:
    // 0x16f7b0: 0x10000002  b           . + 4 + (0x2 << 2)
label_16f7b4:
    if (ctx->pc == 0x16F7B4u) {
        ctx->pc = 0x16F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7B0u;
        // 0x16f7b4: 0xac820314  sw          $v0, 0x314($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 788), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F7B8u;
        goto label_16f7b8;
    }
    ctx->pc = 0x16F7B0u;
    {
        const bool branch_taken_0x16f7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7B0u;
        // 0x16f7b4: 0xac820314  sw          $v0, 0x314($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 788), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f7b0) {
            ctx->pc = 0x16F7BCu;
            goto label_16f7bc;
        }
    }
    ctx->pc = 0x16F7B8u;
label_16f7b8:
    // 0x16f7b8: 0x3c150037  lui         $s5, 0x37
    ctx->pc = 0x16f7b8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)55 << 16));
label_16f7bc:
    // 0x16f7bc: 0x3c130037  lui         $s3, 0x37
    ctx->pc = 0x16f7bcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)55 << 16));
label_16f7c0:
    // 0x16f7c0: 0x2670031c  addiu       $s0, $s3, 0x31C
    ctx->pc = 0x16f7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 796));
label_16f7c4:
    // 0x16f7c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x16f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f7c8:
    // 0x16f7c8: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
label_16f7cc:
    if (ctx->pc == 0x16F7CCu) {
        ctx->pc = 0x16F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7C8u;
        // 0x16f7cc: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F7D0u;
        goto label_16f7d0;
    }
    ctx->pc = 0x16F7C8u;
    {
        const bool branch_taken_0x16f7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16f7c8) {
            ctx->pc = 0x16F7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16F7C8u;
            // 0x16f7cc: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16F860u;
            goto label_16f860;
        }
    }
    ctx->pc = 0x16F7D0u;
label_16f7d0:
    // 0x16f7d0: 0x3c120037  lui         $s2, 0x37
    ctx->pc = 0x16f7d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)55 << 16));
label_16f7d4:
    // 0x16f7d4: 0x26510314  addiu       $s1, $s2, 0x314
    ctx->pc = 0x16f7d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 788));
label_16f7d8:
    // 0x16f7d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x16f7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16f7dc:
    // 0x16f7dc: 0xc0435a6  jal         func_10D698
label_16f7e0:
    if (ctx->pc == 0x16F7E0u) {
        ctx->pc = 0x16F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7DCu;
        // 0x16f7e0: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F7E4u;
        goto label_16f7e4;
    }
    ctx->pc = 0x16F7DCu;
    SET_GPR_U32(ctx, 31, 0x16F7E4u);
    ctx->pc = 0x16F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F7DCu;
    // 0x16f7e0: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10D698u, 0x16F7DCu, 0x16F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F7E4u;
label_16f7e4:
    // 0x16f7e4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_16f7e8:
    if (ctx->pc == 0x16F7E8u) {
        ctx->pc = 0x16F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7E4u;
        // 0x16f7e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F7ECu;
        goto label_16f7ec;
    }
    ctx->pc = 0x16F7E4u;
    {
        const bool branch_taken_0x16f7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7E4u;
        // 0x16f7e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f7e4) {
            ctx->pc = 0x16F820u;
            goto label_16f820;
        }
    }
    ctx->pc = 0x16F7ECu;
label_16f7ec:
    // 0x16f7ec: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x16f7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_16f7f0:
    // 0x16f7f0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16f7f4:
    // 0x16f7f4: 0x2484ddc8  addiu       $a0, $a0, -0x2238
    ctx->pc = 0x16f7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958536));
label_16f7f8:
    // 0x16f7f8: 0xc057124  jal         func_15C490
label_16f7fc:
    if (ctx->pc == 0x16F7FCu) {
        ctx->pc = 0x16F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F7F8u;
        // 0x16f7fc: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F800u;
        goto label_16f800;
    }
    ctx->pc = 0x16F7F8u;
    SET_GPR_U32(ctx, 31, 0x16F800u);
    ctx->pc = 0x16F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F7F8u;
    // 0x16f7fc: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16F7F8u, 0x16F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F800u;
label_16f800:
    // 0x16f800: 0x0  nop
    ctx->pc = 0x16f800u;
    // NOP
label_16f804:
    // 0x16f804: 0x0  nop
    ctx->pc = 0x16f804u;
    // NOP
label_16f808:
    // 0x16f808: 0x0  nop
    ctx->pc = 0x16f808u;
    // NOP
label_16f80c:
    // 0x16f80c: 0x0  nop
    ctx->pc = 0x16f80cu;
    // NOP
label_16f810:
    // 0x16f810: 0x0  nop
    ctx->pc = 0x16f810u;
    // NOP
label_16f814:
    // 0x16f814: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_16f818:
    if (ctx->pc == 0x16F818u) {
        ctx->pc = 0x16F81Cu;
        goto label_16f81c;
    }
    ctx->pc = 0x16F814u;
    {
        const bool branch_taken_0x16f814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f814) {
            ctx->pc = 0x16F800u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f800;
        }
    }
    ctx->pc = 0x16F81Cu;
label_16f81c:
    // 0x16f81c: 0x0  nop
    ctx->pc = 0x16f81cu;
    // NOP
label_16f820:
    // 0x16f820: 0x2670031c  addiu       $s0, $s3, 0x31C
    ctx->pc = 0x16f820u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 796));
label_16f824:
    // 0x16f824: 0x8e450314  lw          $a1, 0x314($s2)
    ctx->pc = 0x16f824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 788)));
label_16f828:
    // 0x16f828: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x16f828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f82c:
    // 0x16f82c: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x16f82cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16f830:
    // 0x16f830: 0x2484de10  addiu       $a0, $a0, -0x21F0
    ctx->pc = 0x16f830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958608));
label_16f834:
    // 0x16f834: 0xc057124  jal         func_15C490
label_16f838:
    if (ctx->pc == 0x16F838u) {
        ctx->pc = 0x16F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F834u;
        // 0x16f838: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F83Cu;
        goto label_16f83c;
    }
    ctx->pc = 0x16F834u;
    SET_GPR_U32(ctx, 31, 0x16F83Cu);
    ctx->pc = 0x16F838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F834u;
    // 0x16f838: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16F834u, 0x16F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F83Cu;
label_16f83c:
    // 0x16f83c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x16f83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_16f840:
    // 0x16f840: 0x2405ffc0  addiu       $a1, $zero, -0x40
    ctx->pc = 0x16f840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
label_16f844:
    // 0x16f844: 0x3c040037  lui         $a0, 0x37
    ctx->pc = 0x16f844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)55 << 16));
label_16f848:
    // 0x16f848: 0x24630040  addiu       $v1, $v1, 0x40
    ctx->pc = 0x16f848u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
label_16f84c:
    // 0x16f84c: 0x3c100037  lui         $s0, 0x37
    ctx->pc = 0x16f84cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
label_16f850:
    // 0x16f850: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x16f850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_16f854:
    // 0x16f854: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16f854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16f858:
    // 0x16f858: 0xa0820324  sb          $v0, 0x324($a0)
    ctx->pc = 0x16f858u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 804), (uint8_t)GPR_U32(ctx, 2));
label_16f85c:
    // 0x16f85c: 0xae030320  sw          $v1, 0x320($s0)
    ctx->pc = 0x16f85cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 800), GPR_U32(ctx, 3));
label_16f860:
    // 0x16f860: 0x3c140037  lui         $s4, 0x37
    ctx->pc = 0x16f860u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)55 << 16));
label_16f864:
    // 0x16f864: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16f864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f868:
    // 0x16f868: 0x26840370  addiu       $a0, $s4, 0x370
    ctx->pc = 0x16f868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 880));
label_16f86c:
    // 0x16f86c: 0xc06fbc0  jal         func_1BEF00
label_16f870:
    if (ctx->pc == 0x16F870u) {
        ctx->pc = 0x16F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F86Cu;
        // 0x16f870: 0x24060300  addiu       $a2, $zero, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F874u;
        goto label_16f874;
    }
    ctx->pc = 0x16F86Cu;
    SET_GPR_U32(ctx, 31, 0x16F874u);
    ctx->pc = 0x16F870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F86Cu;
    // 0x16f870: 0x24060300  addiu       $a2, $zero, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x16F86Cu, 0x16F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F874u;
label_16f874:
    // 0x16f874: 0x8e110320  lw          $s1, 0x320($s0)
    ctx->pc = 0x16f874u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
label_16f878:
    // 0x16f878: 0x8ea20310  lw          $v0, 0x310($s5)
    ctx->pc = 0x16f878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 784)));
label_16f87c:
    // 0x16f87c: 0x1840006a  blez        $v0, . + 4 + (0x6A << 2)
label_16f880:
    if (ctx->pc == 0x16F880u) {
        ctx->pc = 0x16F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F87Cu;
        // 0x16f880: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F884u;
        goto label_16f884;
    }
    ctx->pc = 0x16F87Cu;
    {
        const bool branch_taken_0x16f87c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x16F880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F87Cu;
        // 0x16f880: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f87c) {
            ctx->pc = 0x16FA28u;
            goto label_16fa28;
        }
    }
    ctx->pc = 0x16F884u;
label_16f884:
    // 0x16f884: 0x3c160037  lui         $s6, 0x37
    ctx->pc = 0x16f884u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)55 << 16));
label_16f888:
    // 0x16f888: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x16f888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f88c:
    // 0x16f88c: 0x3c1e003b  lui         $fp, 0x3B
    ctx->pc = 0x16f88cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)59 << 16));
label_16f890:
    // 0x16f890: 0x3c17003b  lui         $s7, 0x3B
    ctx->pc = 0x16f890u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)59 << 16));
label_16f894:
    // 0x16f894: 0x26820370  addiu       $v0, $s4, 0x370
    ctx->pc = 0x16f894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 880));
label_16f898:
    // 0x16f898: 0x3223003f  andi        $v1, $s1, 0x3F
    ctx->pc = 0x16f898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)63);
label_16f89c:
    // 0x16f89c: 0x2628021  addu        $s0, $s3, $v0
    ctx->pc = 0x16f89cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_16f8a0:
    // 0x16f8a0: 0x26730018  addiu       $s3, $s3, 0x18
    ctx->pc = 0x16f8a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_16f8a4:
    // 0x16f8a4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
label_16f8a8:
    if (ctx->pc == 0x16F8A8u) {
        ctx->pc = 0x16F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8A4u;
        // 0x16f8a8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F8ACu;
        goto label_16f8ac;
    }
    ctx->pc = 0x16F8A4u;
    {
        const bool branch_taken_0x16f8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8A4u;
        // 0x16f8a8: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f8a4) {
            ctx->pc = 0x16F8D8u;
            goto label_16f8d8;
        }
    }
    ctx->pc = 0x16F8ACu;
label_16f8ac:
    // 0x16f8ac: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x16f8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_16f8b0:
    // 0x16f8b0: 0xc057124  jal         func_15C490
label_16f8b4:
    if (ctx->pc == 0x16F8B4u) {
        ctx->pc = 0x16F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8B0u;
        // 0x16f8b4: 0x2444de40  addiu       $a0, $v0, -0x21C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F8B8u;
        goto label_16f8b8;
    }
    ctx->pc = 0x16F8B0u;
    SET_GPR_U32(ctx, 31, 0x16F8B8u);
    ctx->pc = 0x16F8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F8B0u;
    // 0x16f8b4: 0x2444de40  addiu       $a0, $v0, -0x21C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16F8B0u, 0x16F8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F8B8u;
label_16f8b8:
    // 0x16f8b8: 0x0  nop
    ctx->pc = 0x16f8b8u;
    // NOP
label_16f8bc:
    // 0x16f8bc: 0x0  nop
    ctx->pc = 0x16f8bcu;
    // NOP
label_16f8c0:
    // 0x16f8c0: 0x0  nop
    ctx->pc = 0x16f8c0u;
    // NOP
label_16f8c4:
    // 0x16f8c4: 0x0  nop
    ctx->pc = 0x16f8c4u;
    // NOP
label_16f8c8:
    // 0x16f8c8: 0x0  nop
    ctx->pc = 0x16f8c8u;
    // NOP
label_16f8cc:
    // 0x16f8cc: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_16f8d0:
    if (ctx->pc == 0x16F8D0u) {
        ctx->pc = 0x16F8D4u;
        goto label_16f8d4;
    }
    ctx->pc = 0x16F8CCu;
    {
        const bool branch_taken_0x16f8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f8cc) {
            ctx->pc = 0x16F8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f8b8;
        }
    }
    ctx->pc = 0x16F8D4u;
label_16f8d4:
    // 0x16f8d4: 0x0  nop
    ctx->pc = 0x16f8d4u;
    // NOP
label_16f8d8:
    // 0x16f8d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16f8d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16f8dc:
    // 0x16f8dc: 0x26310100  addiu       $s1, $s1, 0x100
    ctx->pc = 0x16f8dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
label_16f8e0:
    // 0x16f8e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16f8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16f8e4:
    // 0x16f8e4: 0xc05cffe  jal         func_173FF8
label_16f8e8:
    if (ctx->pc == 0x16F8E8u) {
        ctx->pc = 0x16F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F8E4u;
        // 0x16f8e8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F8ECu;
        goto label_16f8ec;
    }
    ctx->pc = 0x16F8E4u;
    SET_GPR_U32(ctx, 31, 0x16F8ECu);
    ctx->pc = 0x16F8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F8E4u;
    // 0x16f8e8: 0x24060100  addiu       $a2, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173FF8u, 0x16F8E4u, 0x16F8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F8ECu;
label_16f8ec:
    // 0x16f8ec: 0x121a00  sll         $v1, $s2, 8
    ctx->pc = 0x16f8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 8));
label_16f8f0:
    // 0x16f8f0: 0x26c50670  addiu       $a1, $s6, 0x670
    ctx->pc = 0x16f8f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 1648));
label_16f8f4:
    // 0x16f8f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x16f8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16f8f8:
    // 0x16f8f8: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x16f8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_16f8fc:
    // 0x16f8fc: 0x3223003f  andi        $v1, $s1, 0x3F
    ctx->pc = 0x16f8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)63);
label_16f900:
    // 0x16f900: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x16f900u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_16f904:
    // 0x16f904: 0x24060100  addiu       $a2, $zero, 0x100
    ctx->pc = 0x16f904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
label_16f908:
    // 0x16f908: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_16f90c:
    if (ctx->pc == 0x16F90Cu) {
        ctx->pc = 0x16F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F908u;
        // 0x16f90c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F910u;
        goto label_16f910;
    }
    ctx->pc = 0x16F908u;
    {
        const bool branch_taken_0x16f908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F908u;
        // 0x16f90c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f908) {
            ctx->pc = 0x16F940u;
            goto label_16f940;
        }
    }
    ctx->pc = 0x16F910u;
label_16f910:
    // 0x16f910: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x16f910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_16f914:
    // 0x16f914: 0xc057124  jal         func_15C490
label_16f918:
    if (ctx->pc == 0x16F918u) {
        ctx->pc = 0x16F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F914u;
        // 0x16f918: 0x2444de70  addiu       $a0, $v0, -0x2190 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F91Cu;
        goto label_16f91c;
    }
    ctx->pc = 0x16F914u;
    SET_GPR_U32(ctx, 31, 0x16F91Cu);
    ctx->pc = 0x16F918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F914u;
    // 0x16f918: 0x2444de70  addiu       $a0, $v0, -0x2190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16F914u, 0x16F91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F91Cu;
label_16f91c:
    // 0x16f91c: 0x0  nop
    ctx->pc = 0x16f91cu;
    // NOP
label_16f920:
    // 0x16f920: 0x0  nop
    ctx->pc = 0x16f920u;
    // NOP
label_16f924:
    // 0x16f924: 0x0  nop
    ctx->pc = 0x16f924u;
    // NOP
label_16f928:
    // 0x16f928: 0x0  nop
    ctx->pc = 0x16f928u;
    // NOP
label_16f92c:
    // 0x16f92c: 0x0  nop
    ctx->pc = 0x16f92cu;
    // NOP
label_16f930:
    // 0x16f930: 0x0  nop
    ctx->pc = 0x16f930u;
    // NOP
label_16f934:
    // 0x16f934: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_16f938:
    if (ctx->pc == 0x16F938u) {
        ctx->pc = 0x16F93Cu;
        goto label_16f93c;
    }
    ctx->pc = 0x16F934u;
    {
        const bool branch_taken_0x16f934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f934) {
            ctx->pc = 0x16F920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f920;
        }
    }
    ctx->pc = 0x16F93Cu;
label_16f93c:
    // 0x16f93c: 0x0  nop
    ctx->pc = 0x16f93cu;
    // NOP
label_16f940:
    // 0x16f940: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
label_16f944:
    if (ctx->pc == 0x16F944u) {
        ctx->pc = 0x16F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F940u;
        // 0x16f944: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F948u;
        goto label_16f948;
    }
    ctx->pc = 0x16F940u;
    {
        const bool branch_taken_0x16f940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16F944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F940u;
        // 0x16f944: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f940) {
            ctx->pc = 0x16F970u;
            goto label_16f970;
        }
    }
    ctx->pc = 0x16F948u;
label_16f948:
    // 0x16f948: 0xc057124  jal         func_15C490
label_16f94c:
    if (ctx->pc == 0x16F94Cu) {
        ctx->pc = 0x16F94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F948u;
        // 0x16f94c: 0x2444dea8  addiu       $a0, $v0, -0x2158 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958760));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F950u;
        goto label_16f950;
    }
    ctx->pc = 0x16F948u;
    SET_GPR_U32(ctx, 31, 0x16F950u);
    ctx->pc = 0x16F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F948u;
    // 0x16f94c: 0x2444dea8  addiu       $a0, $v0, -0x2158 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16F948u, 0x16F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F950u;
label_16f950:
    // 0x16f950: 0x0  nop
    ctx->pc = 0x16f950u;
    // NOP
label_16f954:
    // 0x16f954: 0x0  nop
    ctx->pc = 0x16f954u;
    // NOP
label_16f958:
    // 0x16f958: 0x0  nop
    ctx->pc = 0x16f958u;
    // NOP
label_16f95c:
    // 0x16f95c: 0x0  nop
    ctx->pc = 0x16f95cu;
    // NOP
label_16f960:
    // 0x16f960: 0x0  nop
    ctx->pc = 0x16f960u;
    // NOP
label_16f964:
    // 0x16f964: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_16f968:
    if (ctx->pc == 0x16F968u) {
        ctx->pc = 0x16F96Cu;
        goto label_16f96c;
    }
    ctx->pc = 0x16F964u;
    {
        const bool branch_taken_0x16f964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f964) {
            ctx->pc = 0x16F950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f950;
        }
    }
    ctx->pc = 0x16F96Cu;
label_16f96c:
    // 0x16f96c: 0x0  nop
    ctx->pc = 0x16f96cu;
    // NOP
label_16f970:
    // 0x16f970: 0xc05cbea  jal         func_172FA8
label_16f974:
    if (ctx->pc == 0x16F974u) {
        ctx->pc = 0x16F978u;
        goto label_16f978;
    }
    ctx->pc = 0x16F970u;
    SET_GPR_U32(ctx, 31, 0x16F978u);
    ctx->pc = 0x172FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x172FA8u, 0x16F970u, 0x16F978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F978u;
label_16f978:
    // 0x16f978: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x16f978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
label_16f97c:
    // 0x16f97c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x16f97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_16f980:
    // 0x16f980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x16f980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16f984:
    // 0x16f984: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_16f988:
    if (ctx->pc == 0x16F988u) {
        ctx->pc = 0x16F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F984u;
        // 0x16f988: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F98Cu;
        goto label_16f98c;
    }
    ctx->pc = 0x16F984u;
    {
        const bool branch_taken_0x16f984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F984u;
        // 0x16f988: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f984) {
            ctx->pc = 0x16F9B8u;
            goto label_16f9b8;
        }
    }
    ctx->pc = 0x16F98Cu;
label_16f98c:
    // 0x16f98c: 0xc057124  jal         func_15C490
label_16f990:
    if (ctx->pc == 0x16F990u) {
        ctx->pc = 0x16F990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F98Cu;
        // 0x16f990: 0x27c4ded8  addiu       $a0, $fp, -0x2128 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294958808));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F994u;
        goto label_16f994;
    }
    ctx->pc = 0x16F98Cu;
    SET_GPR_U32(ctx, 31, 0x16F994u);
    ctx->pc = 0x16F990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F98Cu;
    // 0x16f990: 0x27c4ded8  addiu       $a0, $fp, -0x2128 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294958808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16F98Cu, 0x16F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F994u;
label_16f994:
    // 0x16f994: 0x0  nop
    ctx->pc = 0x16f994u;
    // NOP
label_16f998:
    // 0x16f998: 0x0  nop
    ctx->pc = 0x16f998u;
    // NOP
label_16f99c:
    // 0x16f99c: 0x0  nop
    ctx->pc = 0x16f99cu;
    // NOP
label_16f9a0:
    // 0x16f9a0: 0x0  nop
    ctx->pc = 0x16f9a0u;
    // NOP
label_16f9a4:
    // 0x16f9a4: 0x0  nop
    ctx->pc = 0x16f9a4u;
    // NOP
label_16f9a8:
    // 0x16f9a8: 0x0  nop
    ctx->pc = 0x16f9a8u;
    // NOP
label_16f9ac:
    // 0x16f9ac: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_16f9b0:
    if (ctx->pc == 0x16F9B0u) {
        ctx->pc = 0x16F9B4u;
        goto label_16f9b4;
    }
    ctx->pc = 0x16F9ACu;
    {
        const bool branch_taken_0x16f9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16f9ac) {
            ctx->pc = 0x16F998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f998;
        }
    }
    ctx->pc = 0x16F9B4u;
label_16f9b4:
    // 0x16f9b4: 0x0  nop
    ctx->pc = 0x16f9b4u;
    // NOP
label_16f9b8:
    // 0x16f9b8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x16f9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_16f9bc:
    // 0x16f9bc: 0xae030014  sw          $v1, 0x14($s0)
    ctx->pc = 0x16f9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
label_16f9c0:
    // 0x16f9c0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x16f9c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_16f9c4:
    // 0x16f9c4: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x16f9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
label_16f9c8:
    // 0x16f9c8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16f9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_16f9cc:
    // 0x16f9cc: 0x40f809  jalr        $v0
label_16f9d0:
    if (ctx->pc == 0x16F9D0u) {
        ctx->pc = 0x16F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F9CCu;
        // 0x16f9d0: 0x26314000  addiu       $s1, $s1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F9D4u;
        goto label_16f9d4;
    }
    ctx->pc = 0x16F9CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16F9D4u);
        ctx->pc = 0x16F9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F9CCu;
        // 0x16f9d0: 0x26314000  addiu       $s1, $s1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16F9CCu, 0x16F9D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16F9D4u;
label_16f9d4:
    // 0x16f9d4: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x16f9d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_16f9d8:
    // 0x16f9d8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x16f9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_16f9dc:
    // 0x16f9dc: 0xc05d1d4  jal         func_174750
label_16f9e0:
    if (ctx->pc == 0x16F9E0u) {
        ctx->pc = 0x16F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F9DCu;
        // 0x16f9e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F9E4u;
        goto label_16f9e4;
    }
    ctx->pc = 0x16F9DCu;
    SET_GPR_U32(ctx, 31, 0x16F9E4u);
    ctx->pc = 0x16F9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F9DCu;
    // 0x16f9e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x174750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x174750u, 0x16F9DCu, 0x16F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F9E4u;
label_16f9e4:
    // 0x16f9e4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_16f9e8:
    if (ctx->pc == 0x16F9E8u) {
        ctx->pc = 0x16F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F9E4u;
        // 0x16f9e8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F9ECu;
        goto label_16f9ec;
    }
    ctx->pc = 0x16F9E4u;
    {
        const bool branch_taken_0x16f9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F9E4u;
        // 0x16f9e8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16f9e4) {
            ctx->pc = 0x16FA18u;
            goto label_16fa18;
        }
    }
    ctx->pc = 0x16F9ECu;
label_16f9ec:
    // 0x16f9ec: 0xc057124  jal         func_15C490
label_16f9f0:
    if (ctx->pc == 0x16F9F0u) {
        ctx->pc = 0x16F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16F9ECu;
        // 0x16f9f0: 0x26e4df10  addiu       $a0, $s7, -0x20F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16F9F4u;
        goto label_16f9f4;
    }
    ctx->pc = 0x16F9ECu;
    SET_GPR_U32(ctx, 31, 0x16F9F4u);
    ctx->pc = 0x16F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F9ECu;
    // 0x16f9f0: 0x26e4df10  addiu       $a0, $s7, -0x20F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 4294958864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C490u, 0x16F9ECu, 0x16F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F9F4u;
label_16f9f4:
    // 0x16f9f4: 0x0  nop
    ctx->pc = 0x16f9f4u;
    // NOP
label_16f9f8:
    // 0x16f9f8: 0x0  nop
    ctx->pc = 0x16f9f8u;
    // NOP
label_16f9fc:
    // 0x16f9fc: 0x0  nop
    ctx->pc = 0x16f9fcu;
    // NOP
label_16fa00:
    // 0x16fa00: 0x0  nop
    ctx->pc = 0x16fa00u;
    // NOP
label_16fa04:
    // 0x16fa04: 0x0  nop
    ctx->pc = 0x16fa04u;
    // NOP
label_16fa08:
    // 0x16fa08: 0x0  nop
    ctx->pc = 0x16fa08u;
    // NOP
label_16fa0c:
    // 0x16fa0c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_16fa10:
    if (ctx->pc == 0x16FA10u) {
        ctx->pc = 0x16FA14u;
        goto label_16fa14;
    }
    ctx->pc = 0x16FA0Cu;
    {
        const bool branch_taken_0x16fa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16fa0c) {
            ctx->pc = 0x16F9F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f9f8;
        }
    }
    ctx->pc = 0x16FA14u;
label_16fa14:
    // 0x16fa14: 0x0  nop
    ctx->pc = 0x16fa14u;
    // NOP
label_16fa18:
    // 0x16fa18: 0x8ea20310  lw          $v0, 0x310($s5)
    ctx->pc = 0x16fa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 784)));
label_16fa1c:
    // 0x16fa1c: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x16fa1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_16fa20:
    // 0x16fa20: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
label_16fa24:
    if (ctx->pc == 0x16FA24u) {
        ctx->pc = 0x16FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA20u;
        // 0x16fa24: 0x26820370  addiu       $v0, $s4, 0x370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 880));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FA28u;
        goto label_16fa28;
    }
    ctx->pc = 0x16FA20u;
    {
        const bool branch_taken_0x16fa20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA20u;
        // 0x16fa24: 0x26820370  addiu       $v0, $s4, 0x370 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16fa20) {
            ctx->pc = 0x16F898u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_16f898;
        }
    }
    ctx->pc = 0x16FA28u;
label_16fa28:
    // 0x16fa28: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16fa28u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16fa2c:
    // 0x16fa2c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16fa2cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16fa30:
    // 0x16fa30: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16fa30u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16fa34:
    // 0x16fa34: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16fa34u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16fa38:
    // 0x16fa38: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x16fa38u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16fa3c:
    // 0x16fa3c: 0xdfb50028  ld          $s5, 0x28($sp)
    ctx->pc = 0x16fa3cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_16fa40:
    // 0x16fa40: 0xdfb60030  ld          $s6, 0x30($sp)
    ctx->pc = 0x16fa40u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_16fa44:
    // 0x16fa44: 0xdfb70038  ld          $s7, 0x38($sp)
    ctx->pc = 0x16fa44u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_16fa48:
    // 0x16fa48: 0xdfbe0040  ld          $fp, 0x40($sp)
    ctx->pc = 0x16fa48u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16fa4c:
    // 0x16fa4c: 0xdfbf0048  ld          $ra, 0x48($sp)
    ctx->pc = 0x16fa4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_16fa50:
    // 0x16fa50: 0x3e00008  jr          $ra
label_16fa54:
    if (ctx->pc == 0x16FA54u) {
        ctx->pc = 0x16FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA50u;
        // 0x16fa54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16FA58u;
        goto label_fallthrough_0x16fa50;
    }
    ctx->pc = 0x16FA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16FA50u;
        // 0x16fa54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16FA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x16fa50:
    ctx->pc = 0x16FA58u;
}
