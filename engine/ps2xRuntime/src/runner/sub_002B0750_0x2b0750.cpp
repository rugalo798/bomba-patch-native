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

// Function: sub_002B0750
// Address: 0x2b0750 - 0x2b0b60
void sub_002B0750_0x2b0750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B0750_0x2b0750");
#endif

    switch (ctx->pc) {
        case 0x2b0750u: goto label_2b0750;
        case 0x2b0754u: goto label_2b0754;
        case 0x2b0758u: goto label_2b0758;
        case 0x2b075cu: goto label_2b075c;
        case 0x2b0760u: goto label_2b0760;
        case 0x2b0764u: goto label_2b0764;
        case 0x2b0768u: goto label_2b0768;
        case 0x2b076cu: goto label_2b076c;
        case 0x2b0770u: goto label_2b0770;
        case 0x2b0774u: goto label_2b0774;
        case 0x2b0778u: goto label_2b0778;
        case 0x2b077cu: goto label_2b077c;
        case 0x2b0780u: goto label_2b0780;
        case 0x2b0784u: goto label_2b0784;
        case 0x2b0788u: goto label_2b0788;
        case 0x2b078cu: goto label_2b078c;
        case 0x2b0790u: goto label_2b0790;
        case 0x2b0794u: goto label_2b0794;
        case 0x2b0798u: goto label_2b0798;
        case 0x2b079cu: goto label_2b079c;
        case 0x2b07a0u: goto label_2b07a0;
        case 0x2b07a4u: goto label_2b07a4;
        case 0x2b07a8u: goto label_2b07a8;
        case 0x2b07acu: goto label_2b07ac;
        case 0x2b07b0u: goto label_2b07b0;
        case 0x2b07b4u: goto label_2b07b4;
        case 0x2b07b8u: goto label_2b07b8;
        case 0x2b07bcu: goto label_2b07bc;
        case 0x2b07c0u: goto label_2b07c0;
        case 0x2b07c4u: goto label_2b07c4;
        case 0x2b07c8u: goto label_2b07c8;
        case 0x2b07ccu: goto label_2b07cc;
        case 0x2b07d0u: goto label_2b07d0;
        case 0x2b07d4u: goto label_2b07d4;
        case 0x2b07d8u: goto label_2b07d8;
        case 0x2b07dcu: goto label_2b07dc;
        case 0x2b07e0u: goto label_2b07e0;
        case 0x2b07e4u: goto label_2b07e4;
        case 0x2b07e8u: goto label_2b07e8;
        case 0x2b07ecu: goto label_2b07ec;
        case 0x2b07f0u: goto label_2b07f0;
        case 0x2b07f4u: goto label_2b07f4;
        case 0x2b07f8u: goto label_2b07f8;
        case 0x2b07fcu: goto label_2b07fc;
        case 0x2b0800u: goto label_2b0800;
        case 0x2b0804u: goto label_2b0804;
        case 0x2b0808u: goto label_2b0808;
        case 0x2b080cu: goto label_2b080c;
        case 0x2b0810u: goto label_2b0810;
        case 0x2b0814u: goto label_2b0814;
        case 0x2b0818u: goto label_2b0818;
        case 0x2b081cu: goto label_2b081c;
        case 0x2b0820u: goto label_2b0820;
        case 0x2b0824u: goto label_2b0824;
        case 0x2b0828u: goto label_2b0828;
        case 0x2b082cu: goto label_2b082c;
        case 0x2b0830u: goto label_2b0830;
        case 0x2b0834u: goto label_2b0834;
        case 0x2b0838u: goto label_2b0838;
        case 0x2b083cu: goto label_2b083c;
        case 0x2b0840u: goto label_2b0840;
        case 0x2b0844u: goto label_2b0844;
        case 0x2b0848u: goto label_2b0848;
        case 0x2b084cu: goto label_2b084c;
        case 0x2b0850u: goto label_2b0850;
        case 0x2b0854u: goto label_2b0854;
        case 0x2b0858u: goto label_2b0858;
        case 0x2b085cu: goto label_2b085c;
        case 0x2b0860u: goto label_2b0860;
        case 0x2b0864u: goto label_2b0864;
        case 0x2b0868u: goto label_2b0868;
        case 0x2b086cu: goto label_2b086c;
        case 0x2b0870u: goto label_2b0870;
        case 0x2b0874u: goto label_2b0874;
        case 0x2b0878u: goto label_2b0878;
        case 0x2b087cu: goto label_2b087c;
        case 0x2b0880u: goto label_2b0880;
        case 0x2b0884u: goto label_2b0884;
        case 0x2b0888u: goto label_2b0888;
        case 0x2b088cu: goto label_2b088c;
        case 0x2b0890u: goto label_2b0890;
        case 0x2b0894u: goto label_2b0894;
        case 0x2b0898u: goto label_2b0898;
        case 0x2b089cu: goto label_2b089c;
        case 0x2b08a0u: goto label_2b08a0;
        case 0x2b08a4u: goto label_2b08a4;
        case 0x2b08a8u: goto label_2b08a8;
        case 0x2b08acu: goto label_2b08ac;
        case 0x2b08b0u: goto label_2b08b0;
        case 0x2b08b4u: goto label_2b08b4;
        case 0x2b08b8u: goto label_2b08b8;
        case 0x2b08bcu: goto label_2b08bc;
        case 0x2b08c0u: goto label_2b08c0;
        case 0x2b08c4u: goto label_2b08c4;
        case 0x2b08c8u: goto label_2b08c8;
        case 0x2b08ccu: goto label_2b08cc;
        case 0x2b08d0u: goto label_2b08d0;
        case 0x2b08d4u: goto label_2b08d4;
        case 0x2b08d8u: goto label_2b08d8;
        case 0x2b08dcu: goto label_2b08dc;
        case 0x2b08e0u: goto label_2b08e0;
        case 0x2b08e4u: goto label_2b08e4;
        case 0x2b08e8u: goto label_2b08e8;
        case 0x2b08ecu: goto label_2b08ec;
        case 0x2b08f0u: goto label_2b08f0;
        case 0x2b08f4u: goto label_2b08f4;
        case 0x2b08f8u: goto label_2b08f8;
        case 0x2b08fcu: goto label_2b08fc;
        case 0x2b0900u: goto label_2b0900;
        case 0x2b0904u: goto label_2b0904;
        case 0x2b0908u: goto label_2b0908;
        case 0x2b090cu: goto label_2b090c;
        case 0x2b0910u: goto label_2b0910;
        case 0x2b0914u: goto label_2b0914;
        case 0x2b0918u: goto label_2b0918;
        case 0x2b091cu: goto label_2b091c;
        case 0x2b0920u: goto label_2b0920;
        case 0x2b0924u: goto label_2b0924;
        case 0x2b0928u: goto label_2b0928;
        case 0x2b092cu: goto label_2b092c;
        case 0x2b0930u: goto label_2b0930;
        case 0x2b0934u: goto label_2b0934;
        case 0x2b0938u: goto label_2b0938;
        case 0x2b093cu: goto label_2b093c;
        case 0x2b0940u: goto label_2b0940;
        case 0x2b0944u: goto label_2b0944;
        case 0x2b0948u: goto label_2b0948;
        case 0x2b094cu: goto label_2b094c;
        case 0x2b0950u: goto label_2b0950;
        case 0x2b0954u: goto label_2b0954;
        case 0x2b0958u: goto label_2b0958;
        case 0x2b095cu: goto label_2b095c;
        case 0x2b0960u: goto label_2b0960;
        case 0x2b0964u: goto label_2b0964;
        case 0x2b0968u: goto label_2b0968;
        case 0x2b096cu: goto label_2b096c;
        case 0x2b0970u: goto label_2b0970;
        case 0x2b0974u: goto label_2b0974;
        case 0x2b0978u: goto label_2b0978;
        case 0x2b097cu: goto label_2b097c;
        case 0x2b0980u: goto label_2b0980;
        case 0x2b0984u: goto label_2b0984;
        case 0x2b0988u: goto label_2b0988;
        case 0x2b098cu: goto label_2b098c;
        case 0x2b0990u: goto label_2b0990;
        case 0x2b0994u: goto label_2b0994;
        case 0x2b0998u: goto label_2b0998;
        case 0x2b099cu: goto label_2b099c;
        case 0x2b09a0u: goto label_2b09a0;
        case 0x2b09a4u: goto label_2b09a4;
        case 0x2b09a8u: goto label_2b09a8;
        case 0x2b09acu: goto label_2b09ac;
        case 0x2b09b0u: goto label_2b09b0;
        case 0x2b09b4u: goto label_2b09b4;
        case 0x2b09b8u: goto label_2b09b8;
        case 0x2b09bcu: goto label_2b09bc;
        case 0x2b09c0u: goto label_2b09c0;
        case 0x2b09c4u: goto label_2b09c4;
        case 0x2b09c8u: goto label_2b09c8;
        case 0x2b09ccu: goto label_2b09cc;
        case 0x2b09d0u: goto label_2b09d0;
        case 0x2b09d4u: goto label_2b09d4;
        case 0x2b09d8u: goto label_2b09d8;
        case 0x2b09dcu: goto label_2b09dc;
        case 0x2b09e0u: goto label_2b09e0;
        case 0x2b09e4u: goto label_2b09e4;
        case 0x2b09e8u: goto label_2b09e8;
        case 0x2b09ecu: goto label_2b09ec;
        case 0x2b09f0u: goto label_2b09f0;
        case 0x2b09f4u: goto label_2b09f4;
        case 0x2b09f8u: goto label_2b09f8;
        case 0x2b09fcu: goto label_2b09fc;
        case 0x2b0a00u: goto label_2b0a00;
        case 0x2b0a04u: goto label_2b0a04;
        case 0x2b0a08u: goto label_2b0a08;
        case 0x2b0a0cu: goto label_2b0a0c;
        case 0x2b0a10u: goto label_2b0a10;
        case 0x2b0a14u: goto label_2b0a14;
        case 0x2b0a18u: goto label_2b0a18;
        case 0x2b0a1cu: goto label_2b0a1c;
        case 0x2b0a20u: goto label_2b0a20;
        case 0x2b0a24u: goto label_2b0a24;
        case 0x2b0a28u: goto label_2b0a28;
        case 0x2b0a2cu: goto label_2b0a2c;
        case 0x2b0a30u: goto label_2b0a30;
        case 0x2b0a34u: goto label_2b0a34;
        case 0x2b0a38u: goto label_2b0a38;
        case 0x2b0a3cu: goto label_2b0a3c;
        case 0x2b0a40u: goto label_2b0a40;
        case 0x2b0a44u: goto label_2b0a44;
        case 0x2b0a48u: goto label_2b0a48;
        case 0x2b0a4cu: goto label_2b0a4c;
        case 0x2b0a50u: goto label_2b0a50;
        case 0x2b0a54u: goto label_2b0a54;
        case 0x2b0a58u: goto label_2b0a58;
        case 0x2b0a5cu: goto label_2b0a5c;
        case 0x2b0a60u: goto label_2b0a60;
        case 0x2b0a64u: goto label_2b0a64;
        case 0x2b0a68u: goto label_2b0a68;
        case 0x2b0a6cu: goto label_2b0a6c;
        case 0x2b0a70u: goto label_2b0a70;
        case 0x2b0a74u: goto label_2b0a74;
        case 0x2b0a78u: goto label_2b0a78;
        case 0x2b0a7cu: goto label_2b0a7c;
        case 0x2b0a80u: goto label_2b0a80;
        case 0x2b0a84u: goto label_2b0a84;
        case 0x2b0a88u: goto label_2b0a88;
        case 0x2b0a8cu: goto label_2b0a8c;
        case 0x2b0a90u: goto label_2b0a90;
        case 0x2b0a94u: goto label_2b0a94;
        case 0x2b0a98u: goto label_2b0a98;
        case 0x2b0a9cu: goto label_2b0a9c;
        case 0x2b0aa0u: goto label_2b0aa0;
        case 0x2b0aa4u: goto label_2b0aa4;
        case 0x2b0aa8u: goto label_2b0aa8;
        case 0x2b0aacu: goto label_2b0aac;
        case 0x2b0ab0u: goto label_2b0ab0;
        case 0x2b0ab4u: goto label_2b0ab4;
        case 0x2b0ab8u: goto label_2b0ab8;
        case 0x2b0abcu: goto label_2b0abc;
        case 0x2b0ac0u: goto label_2b0ac0;
        case 0x2b0ac4u: goto label_2b0ac4;
        case 0x2b0ac8u: goto label_2b0ac8;
        case 0x2b0accu: goto label_2b0acc;
        case 0x2b0ad0u: goto label_2b0ad0;
        case 0x2b0ad4u: goto label_2b0ad4;
        case 0x2b0ad8u: goto label_2b0ad8;
        case 0x2b0adcu: goto label_2b0adc;
        case 0x2b0ae0u: goto label_2b0ae0;
        case 0x2b0ae4u: goto label_2b0ae4;
        case 0x2b0ae8u: goto label_2b0ae8;
        case 0x2b0aecu: goto label_2b0aec;
        case 0x2b0af0u: goto label_2b0af0;
        case 0x2b0af4u: goto label_2b0af4;
        case 0x2b0af8u: goto label_2b0af8;
        case 0x2b0afcu: goto label_2b0afc;
        case 0x2b0b00u: goto label_2b0b00;
        case 0x2b0b04u: goto label_2b0b04;
        case 0x2b0b08u: goto label_2b0b08;
        case 0x2b0b0cu: goto label_2b0b0c;
        case 0x2b0b10u: goto label_2b0b10;
        case 0x2b0b14u: goto label_2b0b14;
        case 0x2b0b18u: goto label_2b0b18;
        case 0x2b0b1cu: goto label_2b0b1c;
        case 0x2b0b20u: goto label_2b0b20;
        case 0x2b0b24u: goto label_2b0b24;
        case 0x2b0b28u: goto label_2b0b28;
        case 0x2b0b2cu: goto label_2b0b2c;
        case 0x2b0b30u: goto label_2b0b30;
        case 0x2b0b34u: goto label_2b0b34;
        case 0x2b0b38u: goto label_2b0b38;
        case 0x2b0b3cu: goto label_2b0b3c;
        case 0x2b0b40u: goto label_2b0b40;
        case 0x2b0b44u: goto label_2b0b44;
        case 0x2b0b48u: goto label_2b0b48;
        case 0x2b0b4cu: goto label_2b0b4c;
        case 0x2b0b50u: goto label_2b0b50;
        case 0x2b0b54u: goto label_2b0b54;
        case 0x2b0b58u: goto label_2b0b58;
        case 0x2b0b5cu: goto label_2b0b5c;
        default: break;
    }

    ctx->pc = 0x2b0750u;

label_2b0750:
    // 0x2b0750: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2b0750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2b0754:
    // 0x2b0754: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b0754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_2b0758:
    // 0x2b0758: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2b0758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2b075c:
    // 0x2b075c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b075cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2b0760:
    // 0x2b0760: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b0760u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2b0764:
    // 0x2b0764: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b0764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_2b0768:
    // 0x2b0768: 0xc2f7224  jal         func_BDC890
label_2b076c:
    if (ctx->pc == 0x2B076Cu) {
        ctx->pc = 0x2B076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0768u;
        // 0x2b076c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0770u;
        goto label_2b0770;
    }
    ctx->pc = 0x2B0768u;
    SET_GPR_U32(ctx, 31, 0x2B0770u);
    ctx->pc = 0x2B076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0768u;
    // 0x2b076c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDC890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDC890u, 0x2B0768u, 0x2B0770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0770u;
label_2b0770:
    // 0x2b0770: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_2b0774:
    if (ctx->pc == 0x2B0774u) {
        ctx->pc = 0x2B0774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0770u;
        // 0x2b0774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0778u;
        goto label_2b0778;
    }
    ctx->pc = 0x2B0770u;
    {
        const bool branch_taken_0x2b0770 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b0770) {
            ctx->pc = 0x2B0774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0770u;
            // 0x2b0774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0780u;
            goto label_2b0780;
        }
    }
    ctx->pc = 0x2B0778u;
label_2b0778:
    // 0x2b0778: 0x10000055  b           . + 4 + (0x55 << 2)
label_2b077c:
    if (ctx->pc == 0x2B077Cu) {
        ctx->pc = 0x2B077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0778u;
        // 0x2b077c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0780u;
        goto label_2b0780;
    }
    ctx->pc = 0x2B0778u;
    {
        const bool branch_taken_0x2b0778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0778u;
        // 0x2b077c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0778) {
            ctx->pc = 0x2B08D0u;
            goto label_2b08d0;
        }
    }
    ctx->pc = 0x2B0780u;
label_2b0780:
    // 0x2b0780: 0xc2f73c0  jal         func_BDCF00
label_2b0784:
    if (ctx->pc == 0x2B0784u) {
        ctx->pc = 0x2B0788u;
        goto label_2b0788;
    }
    ctx->pc = 0x2B0780u;
    SET_GPR_U32(ctx, 31, 0x2B0788u);
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B0780u, 0x2B0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0788u;
label_2b0788:
    // 0x2b0788: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2b0788u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b078c:
    // 0x2b078c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b078cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2b0790:
    // 0x2b0790: 0x904328dc  lbu         $v1, 0x28DC($v0)
    ctx->pc = 0x2b0790u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10460)));
label_2b0794:
    // 0x2b0794: 0x41143  sra         $v0, $a0, 5
    ctx->pc = 0x2b0794u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 5));
label_2b0798:
    // 0x2b0798: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2b0798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2b079c:
    // 0x2b079c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_2b07a0:
    if (ctx->pc == 0x2B07A0u) {
        ctx->pc = 0x2B07A4u;
        goto label_2b07a4;
    }
    ctx->pc = 0x2B079Cu;
    {
        const bool branch_taken_0x2b079c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b079c) {
            ctx->pc = 0x2B0778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0778;
        }
    }
    ctx->pc = 0x2B07A4u;
label_2b07a4:
    // 0x2b07a4: 0xc2f73b4  jal         func_BDCED0
label_2b07a8:
    if (ctx->pc == 0x2B07A8u) {
        ctx->pc = 0x2B07A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07A4u;
        // 0x2b07a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B07ACu;
        goto label_2b07ac;
    }
    ctx->pc = 0x2B07A4u;
    SET_GPR_U32(ctx, 31, 0x2B07ACu);
    ctx->pc = 0x2B07A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07A4u;
    // 0x2b07a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B07A4u, 0x2B07ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B07ACu;
label_2b07ac:
    // 0x2b07ac: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2b07acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b07b0:
    // 0x2b07b0: 0x90420005  lbu         $v0, 0x5($v0)
    ctx->pc = 0x2b07b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
label_2b07b4:
    // 0x2b07b4: 0x30420030  andi        $v0, $v0, 0x30
    ctx->pc = 0x2b07b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)48);
label_2b07b8:
    // 0x2b07b8: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
label_2b07bc:
    if (ctx->pc == 0x2B07BCu) {
        ctx->pc = 0x2B07C0u;
        goto label_2b07c0;
    }
    ctx->pc = 0x2B07B8u;
    {
        const bool branch_taken_0x2b07b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b07b8) {
            ctx->pc = 0x2B0778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0778;
        }
    }
    ctx->pc = 0x2B07C0u;
label_2b07c0:
    // 0x2b07c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2b07c4:
    // 0x2b07c4: 0x905028dc  lbu         $s0, 0x28DC($v0)
    ctx->pc = 0x2b07c4u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10460)));
label_2b07c8:
    // 0x2b07c8: 0xc2f73c4  jal         func_BDCF10
label_2b07cc:
    if (ctx->pc == 0x2B07CCu) {
        ctx->pc = 0x2B07CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07C8u;
        // 0x2b07cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B07D0u;
        goto label_2b07d0;
    }
    ctx->pc = 0x2B07C8u;
    SET_GPR_U32(ctx, 31, 0x2B07D0u);
    ctx->pc = 0x2B07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07C8u;
    // 0x2b07cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B07C8u, 0x2B07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B07D0u;
label_2b07d0:
    // 0x2b07d0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b07d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b07d4:
    // 0x2b07d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b07d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b07d8:
    // 0x2b07d8: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
label_2b07dc:
    if (ctx->pc == 0x2B07DCu) {
        ctx->pc = 0x2B07E0u;
        goto label_2b07e0;
    }
    ctx->pc = 0x2B07D8u;
    {
        const bool branch_taken_0x2b07d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x2b07d8) {
            ctx->pc = 0x2B0830u;
            goto label_2b0830;
        }
    }
    ctx->pc = 0x2B07E0u;
label_2b07e0:
    // 0x2b07e0: 0xc2f74cc  jal         func_BDD330
label_2b07e4:
    if (ctx->pc == 0x2B07E4u) {
        ctx->pc = 0x2B07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B07E0u;
        // 0x2b07e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B07E8u;
        goto label_2b07e8;
    }
    ctx->pc = 0x2B07E0u;
    SET_GPR_U32(ctx, 31, 0x2B07E8u);
    ctx->pc = 0x2B07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B07E0u;
    // 0x2b07e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD330u, 0x2B07E0u, 0x2B07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B07E8u;
label_2b07e8:
    // 0x2b07e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b07e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b07ec:
    // 0x2b07ec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b07ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b07f0:
    // 0x2b07f0: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
label_2b07f4:
    if (ctx->pc == 0x2B07F4u) {
        ctx->pc = 0x2B07F8u;
        goto label_2b07f8;
    }
    ctx->pc = 0x2B07F0u;
    {
        const bool branch_taken_0x2b07f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b07f0) {
            ctx->pc = 0x2B0830u;
            goto label_2b0830;
        }
    }
    ctx->pc = 0x2B07F8u;
label_2b07f8:
    // 0x2b07f8: 0xc2f7524  jal         func_BDD490
label_2b07fc:
    if (ctx->pc == 0x2B07FCu) {
        ctx->pc = 0x2B0800u;
        goto label_2b0800;
    }
    ctx->pc = 0x2B07F8u;
    SET_GPR_U32(ctx, 31, 0x2B0800u);
    ctx->pc = 0xBDD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD490u, 0x2B07F8u, 0x2B0800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0800u;
label_2b0800:
    // 0x2b0800: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b0800u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b0804:
    // 0x2b0804: 0xc2f73c4  jal         func_BDCF10
label_2b0808:
    if (ctx->pc == 0x2B0808u) {
        ctx->pc = 0x2B0808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0804u;
        // 0x2b0808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B080Cu;
        goto label_2b080c;
    }
    ctx->pc = 0x2B0804u;
    SET_GPR_U32(ctx, 31, 0x2B080Cu);
    ctx->pc = 0x2B0808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0804u;
    // 0x2b0808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0804u, 0x2B080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B080Cu;
label_2b080c:
    // 0x2b080c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b080cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b0810:
    // 0x2b0810: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2b0810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b0814:
    // 0x2b0814: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
label_2b0818:
    if (ctx->pc == 0x2B0818u) {
        ctx->pc = 0x2B0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0814u;
        // 0x2b0818: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B081Cu;
        goto label_2b081c;
    }
    ctx->pc = 0x2B0814u;
    {
        const bool branch_taken_0x2b0814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2b0814) {
            ctx->pc = 0x2B0818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B0814u;
            // 0x2b0818: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B0824u;
            goto label_2b0824;
        }
    }
    ctx->pc = 0x2B081Cu;
label_2b081c:
    // 0x2b081c: 0x10000005  b           . + 4 + (0x5 << 2)
label_2b0820:
    if (ctx->pc == 0x2B0820u) {
        ctx->pc = 0x2B0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B081Cu;
        // 0x2b0820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0824u;
        goto label_2b0824;
    }
    ctx->pc = 0x2B081Cu;
    {
        const bool branch_taken_0x2b081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B081Cu;
        // 0x2b0820: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b081c) {
            ctx->pc = 0x2B0834u;
            goto label_2b0834;
        }
    }
    ctx->pc = 0x2B0824u;
label_2b0824:
    // 0x2b0824: 0xc2f74e4  jal         func_BDD390
label_2b0828:
    if (ctx->pc == 0x2B0828u) {
        ctx->pc = 0x2B082Cu;
        goto label_2b082c;
    }
    ctx->pc = 0x2B0824u;
    SET_GPR_U32(ctx, 31, 0x2B082Cu);
    ctx->pc = 0xBDD390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD390u, 0x2B0824u, 0x2B082Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B082Cu;
label_2b082c:
    // 0x2b082c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b082cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b0830:
    // 0x2b0830: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b0830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b0834:
    // 0x2b0834: 0xc2f73b4  jal         func_BDCED0
label_2b0838:
    if (ctx->pc == 0x2B0838u) {
        ctx->pc = 0x2B083Cu;
        goto label_2b083c;
    }
    ctx->pc = 0x2B0834u;
    SET_GPR_U32(ctx, 31, 0x2B083Cu);
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B0834u, 0x2B083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B083Cu;
label_2b083c:
    // 0x2b083c: 0xc2f8a80  jal         func_BE2A00
label_2b0840:
    if (ctx->pc == 0x2B0840u) {
        ctx->pc = 0x2B0840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B083Cu;
        // 0x2b0840: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0844u;
        goto label_2b0844;
    }
    ctx->pc = 0x2B083Cu;
    SET_GPR_U32(ctx, 31, 0x2B0844u);
    ctx->pc = 0x2B0840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B083Cu;
    // 0x2b0840: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBE2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBE2A00u, 0x2B083Cu, 0x2B0844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0844u;
label_2b0844:
    // 0x2b0844: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b0844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b0848:
    // 0x2b0848: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x2b0848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
label_2b084c:
    // 0x2b084c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b084cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2b0850:
    // 0x2b0850: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
label_2b0854:
    if (ctx->pc == 0x2B0854u) {
        ctx->pc = 0x2B0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0850u;
        // 0x2b0854: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0858u;
        goto label_2b0858;
    }
    ctx->pc = 0x2B0850u;
    {
        const bool branch_taken_0x2b0850 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x2B0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0850u;
        // 0x2b0854: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0850) {
            ctx->pc = 0x2B0864u;
            goto label_2b0864;
        }
    }
    ctx->pc = 0x2B0858u;
label_2b0858:
    // 0x2b0858: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2b085c:
    if (ctx->pc == 0x2B085Cu) {
        ctx->pc = 0x2B0860u;
        goto label_2b0860;
    }
    ctx->pc = 0x2B0858u;
    {
        const bool branch_taken_0x2b0858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0858) {
            ctx->pc = 0x2B0864u;
            goto label_2b0864;
        }
    }
    ctx->pc = 0x2B0860u;
label_2b0860:
    // 0x2b0860: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b0860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2b0864:
    // 0x2b0864: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x2b0864u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_2b0868:
    // 0x2b0868: 0x22840  sll         $a1, $v0, 1
    ctx->pc = 0x2b0868u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_2b086c:
    // 0x2b086c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b086cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b0870:
    // 0x2b0870: 0x24020138  addiu       $v0, $zero, 0x138
    ctx->pc = 0x2b0870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
label_2b0874:
    // 0x2b0874: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2b0874u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2b0878:
    // 0x2b0878: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2b0878u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b087c:
    // 0x2b087c: 0x0  nop
    ctx->pc = 0x2b087cu;
    // NOP
label_2b0880:
    // 0x2b0880: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2b0880u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
label_2b0884:
    // 0x2b0884: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2b0884u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2b0888:
    // 0x2b0888: 0x2010  mfhi        $a0
    ctx->pc = 0x2b0888u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2b088c:
    // 0x2b088c: 0x3c0242ad  lui         $v0, 0x42AD
    ctx->pc = 0x2b088cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17069 << 16));
label_2b0890:
    // 0x2b0890: 0x34432eeb  ori         $v1, $v0, 0x2EEB
    ctx->pc = 0x2b0890u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12011);
label_2b0894:
    // 0x2b0894: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2b0894u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2b0898:
    // 0x2b0898: 0x3c024652  lui         $v0, 0x4652
    ctx->pc = 0x2b0898u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18002 << 16));
label_2b089c:
    // 0x2b089c: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x2b089cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2b08a0:
    // 0x2b08a0: 0x34436400  ori         $v1, $v0, 0x6400
    ctx->pc = 0x2b08a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25600);
label_2b08a4:
    // 0x2b08a4: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x2b08a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_2b08a8:
    // 0x2b08a8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b08a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
label_2b08ac:
    // 0x2b08ac: 0x8c4228d8  lw          $v0, 0x28D8($v0)
    ctx->pc = 0x2b08acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10456)));
label_2b08b0:
    // 0x2b08b0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2b08b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_2b08b4:
    // 0x2b08b4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2b08b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b08b8:
    // 0x2b08b8: 0x0  nop
    ctx->pc = 0x2b08b8u;
    // NOP
label_2b08bc:
    // 0x2b08bc: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b08bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2b08c0:
    // 0x2b08c0: 0x40f809  jalr        $v0
label_2b08c4:
    if (ctx->pc == 0x2B08C4u) {
        ctx->pc = 0x2B08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B08C0u;
        // 0x2b08c4: 0x46001b02  mul.s       $f12, $f3, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B08C8u;
        goto label_2b08c8;
    }
    ctx->pc = 0x2B08C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2B08C8u);
        ctx->pc = 0x2B08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B08C0u;
        // 0x2b08c4: 0x46001b02  mul.s       $f12, $f3, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B08C0u, 0x2B08C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2B08C8u;
label_2b08c8:
    // 0x2b08c8: 0x1000ffab  b           . + 4 + (-0x55 << 2)
label_2b08cc:
    if (ctx->pc == 0x2B08CCu) {
        ctx->pc = 0x2B08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B08C8u;
        // 0x2b08cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B08D0u;
        goto label_2b08d0;
    }
    ctx->pc = 0x2B08C8u;
    {
        const bool branch_taken_0x2b08c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B08CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B08C8u;
        // 0x2b08cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b08c8) {
            ctx->pc = 0x2B0778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0778;
        }
    }
    ctx->pc = 0x2B08D0u;
label_2b08d0:
    // 0x2b08d0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b08d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2b08d4:
    // 0x2b08d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2b08d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b08d8:
    // 0x2b08d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b08d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b08dc:
    // 0x2b08dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b08dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2b08e0:
    // 0x2b08e0: 0x3e00008  jr          $ra
label_2b08e4:
    if (ctx->pc == 0x2B08E4u) {
        ctx->pc = 0x2B08E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B08E0u;
        // 0x2b08e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B08E8u;
        goto label_2b08e8;
    }
    ctx->pc = 0x2B08E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B08E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B08E0u;
        // 0x2b08e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B08E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B08E8u;
label_2b08e8:
    // 0x2b08e8: 0x0  nop
    ctx->pc = 0x2b08e8u;
    // NOP
label_2b08ec:
    // 0x2b08ec: 0x0  nop
    ctx->pc = 0x2b08ecu;
    // NOP
label_2b08f0:
    // 0x2b08f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2b08f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2b08f4:
    // 0x2b08f4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b08f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b08f8:
    // 0x2b08f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2b08f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
label_2b08fc:
    // 0x2b08fc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2b08fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_2b0900:
    // 0x2b0900: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2b0900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_2b0904:
    // 0x2b0904: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2b0904u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2b0908:
    // 0x2b0908: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2b0908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_2b090c:
    // 0x2b090c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b090cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_2b0910:
    // 0x2b0910: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2b0910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2b0914:
    // 0x2b0914: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2b0914u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2b0918:
    // 0x2b0918: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2b0918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2b091c:
    // 0x2b091c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b091cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2b0920:
    // 0x2b0920: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2b0920u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_2b0924:
    // 0x2b0924: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2b0924u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2b0928:
    // 0x2b0928: 0x1082007f  beq         $a0, $v0, . + 4 + (0x7F << 2)
label_2b092c:
    if (ctx->pc == 0x2B092Cu) {
        ctx->pc = 0x2B092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0928u;
        // 0x2b092c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0930u;
        goto label_2b0930;
    }
    ctx->pc = 0x2B0928u;
    {
        const bool branch_taken_0x2b0928 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0928u;
        // 0x2b092c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0928) {
            ctx->pc = 0x2B0B28u;
            goto label_2b0b28;
        }
    }
    ctx->pc = 0x2B0930u;
label_2b0930:
    // 0x2b0930: 0x1262007d  beq         $s3, $v0, . + 4 + (0x7D << 2)
label_2b0934:
    if (ctx->pc == 0x2B0934u) {
        ctx->pc = 0x2B0938u;
        goto label_2b0938;
    }
    ctx->pc = 0x2B0930u;
    {
        const bool branch_taken_0x2b0930 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0930) {
            ctx->pc = 0x2B0B28u;
            goto label_2b0b28;
        }
    }
    ctx->pc = 0x2B0938u;
label_2b0938:
    // 0x2b0938: 0x32d000ff  andi        $s0, $s6, 0xFF
    ctx->pc = 0x2b0938u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
label_2b093c:
    // 0x2b093c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b093cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_2b0940:
    // 0x2b0940: 0x12020079  beq         $s0, $v0, . + 4 + (0x79 << 2)
label_2b0944:
    if (ctx->pc == 0x2B0944u) {
        ctx->pc = 0x2B0948u;
        goto label_2b0948;
    }
    ctx->pc = 0x2B0940u;
    {
        const bool branch_taken_0x2b0940 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0940) {
            ctx->pc = 0x2B0B28u;
            goto label_2b0b28;
        }
    }
    ctx->pc = 0x2B0948u;
label_2b0948:
    // 0x2b0948: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2b0948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
label_2b094c:
    // 0x2b094c: 0x8c555e90  lw          $s5, 0x5E90($v0)
    ctx->pc = 0x2b094cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24208)));
label_2b0950:
    // 0x2b0950: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x2b0950u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_2b0954:
    // 0x2b0954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b0954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b0958:
    // 0x2b0958: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b0958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b095c:
    // 0x2b095c: 0x24c60b60  addiu       $a2, $a2, 0xB60
    ctx->pc = 0x2b095cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2912));
label_2b0960:
    // 0x2b0960: 0xc2f7358  jal         func_BDCD60
label_2b0964:
    if (ctx->pc == 0x2B0964u) {
        ctx->pc = 0x2B0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0960u;
        // 0x2b0964: 0xa39681f0  sb          $s6, -0x7E10($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294935024), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0968u;
        goto label_2b0968;
    }
    ctx->pc = 0x2B0960u;
    SET_GPR_U32(ctx, 31, 0x2B0968u);
    ctx->pc = 0x2B0964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0960u;
    // 0x2b0964: 0xa39681f0  sb          $s6, -0x7E10($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935024), (uint8_t)GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCD60u, 0x2B0960u, 0x2B0968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0968u;
label_2b0968:
    // 0x2b0968: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b0968u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b096c:
    // 0x2b096c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b096cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2b0970:
    // 0x2b0970: 0x1242006d  beq         $s2, $v0, . + 4 + (0x6D << 2)
label_2b0974:
    if (ctx->pc == 0x2B0974u) {
        ctx->pc = 0x2B0978u;
        goto label_2b0978;
    }
    ctx->pc = 0x2B0970u;
    {
        const bool branch_taken_0x2b0970 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0970) {
            ctx->pc = 0x2B0B28u;
            goto label_2b0b28;
        }
    }
    ctx->pc = 0x2B0978u;
label_2b0978:
    // 0x2b0978: 0xc2f73c4  jal         func_BDCF10
label_2b097c:
    if (ctx->pc == 0x2B097Cu) {
        ctx->pc = 0x2B097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0978u;
        // 0x2b097c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0980u;
        goto label_2b0980;
    }
    ctx->pc = 0x2B0978u;
    SET_GPR_U32(ctx, 31, 0x2B0980u);
    ctx->pc = 0x2B097Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0978u;
    // 0x2b097c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF10u, 0x2B0978u, 0x2B0980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0980u;
label_2b0980:
    // 0x2b0980: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2b0980u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b0984:
    // 0x2b0984: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x2b0984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_2b0988:
    // 0x2b0988: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_2b098c:
    if (ctx->pc == 0x2B098Cu) {
        ctx->pc = 0x2B0990u;
        goto label_2b0990;
    }
    ctx->pc = 0x2B0988u;
    {
        const bool branch_taken_0x2b0988 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0988) {
            ctx->pc = 0x2B09B8u;
            goto label_2b09b8;
        }
    }
    ctx->pc = 0x2B0990u;
label_2b0990:
    // 0x2b0990: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2b0990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_2b0994:
    // 0x2b0994: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
label_2b0998:
    if (ctx->pc == 0x2B0998u) {
        ctx->pc = 0x2B099Cu;
        goto label_2b099c;
    }
    ctx->pc = 0x2B0994u;
    {
        const bool branch_taken_0x2b0994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b0994) {
            ctx->pc = 0x2B09A8u;
            goto label_2b09a8;
        }
    }
    ctx->pc = 0x2B099Cu;
label_2b099c:
    // 0x2b099c: 0x10000062  b           . + 4 + (0x62 << 2)
label_2b09a0:
    if (ctx->pc == 0x2B09A0u) {
        ctx->pc = 0x2B09A4u;
        goto label_2b09a4;
    }
    ctx->pc = 0x2B099Cu;
    {
        const bool branch_taken_0x2b099c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b099c) {
            ctx->pc = 0x2B0B28u;
            goto label_2b0b28;
        }
    }
    ctx->pc = 0x2B09A4u;
label_2b09a4:
    // 0x2b09a4: 0x0  nop
    ctx->pc = 0x2b09a4u;
    // NOP
label_2b09a8:
    // 0x2b09a8: 0xc2f73b4  jal         func_BDCED0
label_2b09ac:
    if (ctx->pc == 0x2B09ACu) {
        ctx->pc = 0x2B09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09A8u;
        // 0x2b09ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B09B0u;
        goto label_2b09b0;
    }
    ctx->pc = 0x2B09A8u;
    SET_GPR_U32(ctx, 31, 0x2B09B0u);
    ctx->pc = 0x2B09ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B09A8u;
    // 0x2b09ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B09A8u, 0x2B09B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B09B0u;
label_2b09b0:
    // 0x2b09b0: 0x10000005  b           . + 4 + (0x5 << 2)
label_2b09b4:
    if (ctx->pc == 0x2B09B4u) {
        ctx->pc = 0x2B09B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09B0u;
        // 0x2b09b4: 0x94510002  lhu         $s1, 0x2($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B09B8u;
        goto label_2b09b8;
    }
    ctx->pc = 0x2B09B0u;
    {
        const bool branch_taken_0x2b09b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B09B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09B0u;
        // 0x2b09b4: 0x94510002  lhu         $s1, 0x2($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b09b0) {
            ctx->pc = 0x2B09C8u;
            goto label_2b09c8;
        }
    }
    ctx->pc = 0x2B09B8u;
label_2b09b8:
    // 0x2b09b8: 0xc2f73b4  jal         func_BDCED0
label_2b09bc:
    if (ctx->pc == 0x2B09BCu) {
        ctx->pc = 0x2B09BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09B8u;
        // 0x2b09bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B09C0u;
        goto label_2b09c0;
    }
    ctx->pc = 0x2B09B8u;
    SET_GPR_U32(ctx, 31, 0x2B09C0u);
    ctx->pc = 0x2B09BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B09B8u;
    // 0x2b09bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B09B8u, 0x2B09C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B09C0u;
label_2b09c0:
    // 0x2b09c0: 0x94510002  lhu         $s1, 0x2($v0)
    ctx->pc = 0x2b09c0u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2b09c4:
    // 0x2b09c4: 0x0  nop
    ctx->pc = 0x2b09c4u;
    // NOP
label_2b09c8:
    // 0x2b09c8: 0x3c0600be  lui         $a2, 0xBE
    ctx->pc = 0x2b09c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)190 << 16));
label_2b09cc:
    // 0x2b09cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b09ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b09d0:
    // 0x2b09d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b09d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2b09d4:
    // 0x2b09d4: 0xc2f7358  jal         func_BDCD60
label_2b09d8:
    if (ctx->pc == 0x2B09D8u) {
        ctx->pc = 0x2B09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09D4u;
        // 0x2b09d8: 0x24c6c690  addiu       $a2, $a2, -0x3970 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952592));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B09DCu;
        goto label_2b09dc;
    }
    ctx->pc = 0x2B09D4u;
    SET_GPR_U32(ctx, 31, 0x2B09DCu);
    ctx->pc = 0x2B09D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B09D4u;
    // 0x2b09d8: 0x24c6c690  addiu       $a2, $a2, -0x3970 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952592));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCD60u, 0x2B09D4u, 0x2B09DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B09DCu;
label_2b09dc:
    // 0x2b09dc: 0x3c0500c7  lui         $a1, 0xC7
    ctx->pc = 0x2b09dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)199 << 16));
label_2b09e0:
    // 0x2b09e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b09e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2b09e4:
    // 0x2b09e4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2b09e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b09e8:
    // 0x2b09e8: 0x24a55e88  addiu       $a1, $a1, 0x5E88
    ctx->pc = 0x2b09e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24200));
label_2b09ec:
    // 0x2b09ec: 0xc2f7458  jal         func_BDD160
label_2b09f0:
    if (ctx->pc == 0x2B09F0u) {
        ctx->pc = 0x2B09F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B09ECu;
        // 0x2b09f0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B09F4u;
        goto label_2b09f4;
    }
    ctx->pc = 0x2B09ECu;
    SET_GPR_U32(ctx, 31, 0x2B09F4u);
    ctx->pc = 0x2B09F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B09ECu;
    // 0x2b09f0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDD160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDD160u, 0x2B09ECu, 0x2B09F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B09F4u;
label_2b09f4:
    // 0x2b09f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b09f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b09f8:
    // 0x2b09f8: 0x253082b  sltu        $at, $s2, $s3
    ctx->pc = 0x2b09f8u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_2b09fc:
    // 0x2b09fc: 0x1020004a  beqz        $at, . + 4 + (0x4A << 2)
label_2b0a00:
    if (ctx->pc == 0x2B0A00u) {
        ctx->pc = 0x2B0A04u;
        goto label_2b0a04;
    }
    ctx->pc = 0x2B09FCu;
    {
        const bool branch_taken_0x2b09fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b09fc) {
            ctx->pc = 0x2B0B28u;
            goto label_2b0b28;
        }
    }
    ctx->pc = 0x2B0A04u;
label_2b0a04:
    // 0x2b0a04: 0x254082b  sltu        $at, $s2, $s4
    ctx->pc = 0x2b0a04u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
label_2b0a08:
    // 0x2b0a08: 0x1020ffd1  beqz        $at, . + 4 + (-0x2F << 2)
label_2b0a0c:
    if (ctx->pc == 0x2B0A0Cu) {
        ctx->pc = 0x2B0A10u;
        goto label_2b0a10;
    }
    ctx->pc = 0x2B0A08u;
    {
        const bool branch_taken_0x2b0a08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b0a08) {
            ctx->pc = 0x2B0950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0950;
        }
    }
    ctx->pc = 0x2B0A10u;
label_2b0a10:
    // 0x2b0a10: 0xc2f73c0  jal         func_BDCF00
label_2b0a14:
    if (ctx->pc == 0x2B0A14u) {
        ctx->pc = 0x2B0A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0A10u;
        // 0x2b0a14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0A18u;
        goto label_2b0a18;
    }
    ctx->pc = 0x2B0A10u;
    SET_GPR_U32(ctx, 31, 0x2B0A18u);
    ctx->pc = 0x2B0A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0A10u;
    // 0x2b0a14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCF00u, 0x2B0A10u, 0x2B0A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0A18u;
label_2b0a18:
    // 0x2b0a18: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2b0a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_2b0a1c:
    // 0x2b0a1c: 0x1602ffcc  bne         $s0, $v0, . + 4 + (-0x34 << 2)
label_2b0a20:
    if (ctx->pc == 0x2B0A20u) {
        ctx->pc = 0x2B0A24u;
        goto label_2b0a24;
    }
    ctx->pc = 0x2B0A1Cu;
    {
        const bool branch_taken_0x2b0a1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b0a1c) {
            ctx->pc = 0x2B0950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b0950;
        }
    }
    ctx->pc = 0x2B0A24u;
label_2b0a24:
    // 0x2b0a24: 0xc2f73b4  jal         func_BDCED0
label_2b0a28:
    if (ctx->pc == 0x2B0A28u) {
        ctx->pc = 0x2B0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0A24u;
        // 0x2b0a28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0A2Cu;
        goto label_2b0a2c;
    }
    ctx->pc = 0x2B0A24u;
    SET_GPR_U32(ctx, 31, 0x2B0A2Cu);
    ctx->pc = 0x2B0A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0A24u;
    // 0x2b0a28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBDCED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBDCED0u, 0x2B0A24u, 0x2B0A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0A2Cu;
label_2b0a2c:
    // 0x2b0a2c: 0x94540002  lhu         $s4, 0x2($v0)
    ctx->pc = 0x2b0a2cu;
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2b0a30:
    // 0x2b0a30: 0x24060138  addiu       $a2, $zero, 0x138
    ctx->pc = 0x2b0a30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
label_2b0a34:
    // 0x2b0a34: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x2b0a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
label_2b0a38:
    // 0x2b0a38: 0x286001a  div         $zero, $s4, $a2
    ctx->pc = 0x2b0a38u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 20);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2b0a3c:
    // 0x2b0a3c: 0x2810  mfhi        $a1
    ctx->pc = 0x2b0a3cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2b0a40:
    // 0x2b0a40: 0x3c0342ad  lui         $v1, 0x42AD
    ctx->pc = 0x2b0a40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17069 << 16));
label_2b0a44:
    // 0x2b0a44: 0x34642eeb  ori         $a0, $v1, 0x2EEB
    ctx->pc = 0x2b0a44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12011);
label_2b0a48:
    // 0x2b0a48: 0x3c034652  lui         $v1, 0x4652
    ctx->pc = 0x2b0a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18002 << 16));
label_2b0a4c:
    // 0x2b0a4c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2b0a4cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b0a50:
    // 0x2b0a50: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2b0a50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
label_2b0a54:
    // 0x2b0a54: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x2b0a54u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2b0a58:
    // 0x2b0a58: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b0a58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2b0a5c:
    // 0x2b0a5c: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x2b0a5cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_2b0a60:
    // 0x2b0a60: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2b0a60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2b0a64:
    // 0x2b0a64: 0x0  nop
    ctx->pc = 0x2b0a64u;
    // NOP
label_2b0a68:
    // 0x2b0a68: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x2b0a68u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_2b0a6c:
    // 0x2b0a6c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x2b0a6cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_2b0a70:
    // 0x2b0a70: 0x2010  mfhi        $a0
    ctx->pc = 0x2b0a70u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2b0a74:
    // 0x2b0a74: 0x3c03d20d  lui         $v1, 0xD20D
    ctx->pc = 0x2b0a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)53773 << 16));
label_2b0a78:
    // 0x2b0a78: 0x346720d3  ori         $a3, $v1, 0x20D3
    ctx->pc = 0x2b0a78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8403);
label_2b0a7c:
    // 0x2b0a7c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2b0a7cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b0a80:
    // 0x2b0a80: 0x0  nop
    ctx->pc = 0x2b0a80u;
    // NOP
label_2b0a84:
    // 0x2b0a84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b0a84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2b0a88:
    // 0x2b0a88: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x2b0a88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_2b0a8c:
    // 0x2b0a8c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2b0a8cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_2b0a90:
    // 0x2b0a90: 0x46000901  sub.s       $f4, $f1, $f0
    ctx->pc = 0x2b0a90u;
    ctx->f[4] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2b0a94:
    // 0x2b0a94: 0xf40018  mult        $zero, $a3, $s4
    ctx->pc = 0x2b0a94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2b0a98:
    // 0x2b0a98: 0x1437c2  srl         $a2, $s4, 31
    ctx->pc = 0x2b0a98u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 20), 31));
label_2b0a9c:
    // 0x2b0a9c: 0x0  nop
    ctx->pc = 0x2b0a9cu;
    // NOP
label_2b0aa0:
    // 0x2b0aa0: 0x2810  mfhi        $a1
    ctx->pc = 0x2b0aa0u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2b0aa4:
    // 0x2b0aa4: 0x3c0342a7  lui         $v1, 0x42A7
    ctx->pc = 0x2b0aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17063 << 16));
label_2b0aa8:
    // 0x2b0aa8: 0x34640fec  ori         $a0, $v1, 0xFEC
    ctx->pc = 0x2b0aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4076);
label_2b0aac:
    // 0x2b0aac: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x2b0aacu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_2b0ab0:
    // 0x2b0ab0: 0x3c034608  lui         $v1, 0x4608
    ctx->pc = 0x2b0ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17928 << 16));
label_2b0ab4:
    // 0x2b0ab4: 0x34636400  ori         $v1, $v1, 0x6400
    ctx->pc = 0x2b0ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)25600);
label_2b0ab8:
    // 0x2b0ab8: 0xb42021  addu        $a0, $a1, $s4
    ctx->pc = 0x2b0ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
label_2b0abc:
    // 0x2b0abc: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x2b0abcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
label_2b0ac0:
    // 0x2b0ac0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x2b0ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_2b0ac4:
    // 0x2b0ac4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2b0ac4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b0ac8:
    // 0x2b0ac8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2b0ac8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_2b0acc:
    // 0x2b0acc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b0accu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2b0ad0:
    // 0x2b0ad0: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x2b0ad0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_2b0ad4:
    // 0x2b0ad4: 0x46020041  sub.s       $f1, $f0, $f2
    ctx->pc = 0x2b0ad4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_2b0ad8:
    // 0x2b0ad8: 0xe20018  mult        $zero, $a3, $v0
    ctx->pc = 0x2b0ad8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_2b0adc:
    // 0x2b0adc: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x2b0adcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_2b0ae0:
    // 0x2b0ae0: 0x0  nop
    ctx->pc = 0x2b0ae0u;
    // NOP
label_2b0ae4:
    // 0x2b0ae4: 0x1810  mfhi        $v1
    ctx->pc = 0x2b0ae4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_2b0ae8:
    // 0x2b0ae8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2b0ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2b0aec:
    // 0x2b0aec: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x2b0aecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_2b0af0:
    // 0x2b0af0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2b0af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2b0af4:
    // 0x2b0af4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b0af4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b0af8:
    // 0x2b0af8: 0x0  nop
    ctx->pc = 0x2b0af8u;
    // NOP
label_2b0afc:
    // 0x2b0afc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2b0afcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_2b0b00:
    // 0x2b0b00: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x2b0b00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
label_2b0b04:
    // 0x2b0b04: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x2b0b04u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
label_2b0b08:
    // 0x2b0b08: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2b0b08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_2b0b0c:
    // 0x2b0b0c: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x2b0b0cu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
label_2b0b10:
    // 0x2b0b10: 0xc070f90  jal         func_1C3E40
label_2b0b14:
    if (ctx->pc == 0x2B0B14u) {
        ctx->pc = 0x2B0B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B10u;
        // 0x2b0b14: 0x4604231c  madd.s      $f12, $f4, $f4 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[4]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0B18u;
        goto label_2b0b18;
    }
    ctx->pc = 0x2B0B10u;
    SET_GPR_U32(ctx, 31, 0x2B0B18u);
    ctx->pc = 0x2B0B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B0B10u;
    // 0x2b0b14: 0x4604231c  madd.s      $f12, $f4, $f4 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[4], ctx->f[4]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2B0B10u, 0x2B0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B0B18u;
label_2b0b18:
    // 0x2b0b18: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x2b0b18u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_2b0b1c:
    // 0x2b0b1c: 0x1000ffaa  b           . + 4 + (-0x56 << 2)
label_2b0b20:
    if (ctx->pc == 0x2B0B20u) {
        ctx->pc = 0x2B0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B1Cu;
        // 0x2b0b20: 0x3291ffff  andi        $s1, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0B24u;
        goto label_2b0b24;
    }
    ctx->pc = 0x2B0B1Cu;
    {
        const bool branch_taken_0x2b0b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B1Cu;
        // 0x2b0b20: 0x3291ffff  andi        $s1, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b0b1c) {
            ctx->pc = 0x2B09C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b09c8;
        }
    }
    ctx->pc = 0x2B0B24u;
label_2b0b24:
    // 0x2b0b24: 0x0  nop
    ctx->pc = 0x2b0b24u;
    // NOP
label_2b0b28:
    // 0x2b0b28: 0x3c024380  lui         $v0, 0x4380
    ctx->pc = 0x2b0b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17280 << 16));
label_2b0b2c:
    // 0x2b0b2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2b0b2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_2b0b30:
    // 0x2b0b30: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2b0b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_2b0b34:
    // 0x2b0b34: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2b0b34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2b0b38:
    // 0x2b0b38: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x2b0b38u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
label_2b0b3c:
    // 0x2b0b3c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2b0b3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2b0b40:
    // 0x2b0b40: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2b0b40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2b0b44:
    // 0x2b0b44: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b0b44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b0b48:
    // 0x2b0b48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2b0b48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2b0b4c:
    // 0x2b0b4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2b0b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b0b50:
    // 0x2b0b50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b0b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2b0b54:
    // 0x2b0b54: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2b0b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2b0b58:
    // 0x2b0b58: 0x3e00008  jr          $ra
label_2b0b5c:
    if (ctx->pc == 0x2B0B5Cu) {
        ctx->pc = 0x2B0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B58u;
        // 0x2b0b5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2B0B60u;
        goto label_fallthrough_0x2b0b58;
    }
    ctx->pc = 0x2B0B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B0B58u;
        // 0x2b0b5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B0B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2b0b58:
    ctx->pc = 0x2B0B60u;
}
