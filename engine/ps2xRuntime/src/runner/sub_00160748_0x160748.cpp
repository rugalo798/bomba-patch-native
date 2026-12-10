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

// Function: sub_00160748
// Address: 0x160748 - 0x160920
void sub_00160748_0x160748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00160748_0x160748");
#endif

    switch (ctx->pc) {
        case 0x160748u: goto label_160748;
        case 0x16074cu: goto label_16074c;
        case 0x160750u: goto label_160750;
        case 0x160754u: goto label_160754;
        case 0x160758u: goto label_160758;
        case 0x16075cu: goto label_16075c;
        case 0x160760u: goto label_160760;
        case 0x160764u: goto label_160764;
        case 0x160768u: goto label_160768;
        case 0x16076cu: goto label_16076c;
        case 0x160770u: goto label_160770;
        case 0x160774u: goto label_160774;
        case 0x160778u: goto label_160778;
        case 0x16077cu: goto label_16077c;
        case 0x160780u: goto label_160780;
        case 0x160784u: goto label_160784;
        case 0x160788u: goto label_160788;
        case 0x16078cu: goto label_16078c;
        case 0x160790u: goto label_160790;
        case 0x160794u: goto label_160794;
        case 0x160798u: goto label_160798;
        case 0x16079cu: goto label_16079c;
        case 0x1607a0u: goto label_1607a0;
        case 0x1607a4u: goto label_1607a4;
        case 0x1607a8u: goto label_1607a8;
        case 0x1607acu: goto label_1607ac;
        case 0x1607b0u: goto label_1607b0;
        case 0x1607b4u: goto label_1607b4;
        case 0x1607b8u: goto label_1607b8;
        case 0x1607bcu: goto label_1607bc;
        case 0x1607c0u: goto label_1607c0;
        case 0x1607c4u: goto label_1607c4;
        case 0x1607c8u: goto label_1607c8;
        case 0x1607ccu: goto label_1607cc;
        case 0x1607d0u: goto label_1607d0;
        case 0x1607d4u: goto label_1607d4;
        case 0x1607d8u: goto label_1607d8;
        case 0x1607dcu: goto label_1607dc;
        case 0x1607e0u: goto label_1607e0;
        case 0x1607e4u: goto label_1607e4;
        case 0x1607e8u: goto label_1607e8;
        case 0x1607ecu: goto label_1607ec;
        case 0x1607f0u: goto label_1607f0;
        case 0x1607f4u: goto label_1607f4;
        case 0x1607f8u: goto label_1607f8;
        case 0x1607fcu: goto label_1607fc;
        case 0x160800u: goto label_160800;
        case 0x160804u: goto label_160804;
        case 0x160808u: goto label_160808;
        case 0x16080cu: goto label_16080c;
        case 0x160810u: goto label_160810;
        case 0x160814u: goto label_160814;
        case 0x160818u: goto label_160818;
        case 0x16081cu: goto label_16081c;
        case 0x160820u: goto label_160820;
        case 0x160824u: goto label_160824;
        case 0x160828u: goto label_160828;
        case 0x16082cu: goto label_16082c;
        case 0x160830u: goto label_160830;
        case 0x160834u: goto label_160834;
        case 0x160838u: goto label_160838;
        case 0x16083cu: goto label_16083c;
        case 0x160840u: goto label_160840;
        case 0x160844u: goto label_160844;
        case 0x160848u: goto label_160848;
        case 0x16084cu: goto label_16084c;
        case 0x160850u: goto label_160850;
        case 0x160854u: goto label_160854;
        case 0x160858u: goto label_160858;
        case 0x16085cu: goto label_16085c;
        case 0x160860u: goto label_160860;
        case 0x160864u: goto label_160864;
        case 0x160868u: goto label_160868;
        case 0x16086cu: goto label_16086c;
        case 0x160870u: goto label_160870;
        case 0x160874u: goto label_160874;
        case 0x160878u: goto label_160878;
        case 0x16087cu: goto label_16087c;
        case 0x160880u: goto label_160880;
        case 0x160884u: goto label_160884;
        case 0x160888u: goto label_160888;
        case 0x16088cu: goto label_16088c;
        case 0x160890u: goto label_160890;
        case 0x160894u: goto label_160894;
        case 0x160898u: goto label_160898;
        case 0x16089cu: goto label_16089c;
        case 0x1608a0u: goto label_1608a0;
        case 0x1608a4u: goto label_1608a4;
        case 0x1608a8u: goto label_1608a8;
        case 0x1608acu: goto label_1608ac;
        case 0x1608b0u: goto label_1608b0;
        case 0x1608b4u: goto label_1608b4;
        case 0x1608b8u: goto label_1608b8;
        case 0x1608bcu: goto label_1608bc;
        case 0x1608c0u: goto label_1608c0;
        case 0x1608c4u: goto label_1608c4;
        case 0x1608c8u: goto label_1608c8;
        case 0x1608ccu: goto label_1608cc;
        case 0x1608d0u: goto label_1608d0;
        case 0x1608d4u: goto label_1608d4;
        case 0x1608d8u: goto label_1608d8;
        case 0x1608dcu: goto label_1608dc;
        case 0x1608e0u: goto label_1608e0;
        case 0x1608e4u: goto label_1608e4;
        case 0x1608e8u: goto label_1608e8;
        case 0x1608ecu: goto label_1608ec;
        case 0x1608f0u: goto label_1608f0;
        case 0x1608f4u: goto label_1608f4;
        case 0x1608f8u: goto label_1608f8;
        case 0x1608fcu: goto label_1608fc;
        case 0x160900u: goto label_160900;
        case 0x160904u: goto label_160904;
        case 0x160908u: goto label_160908;
        case 0x16090cu: goto label_16090c;
        case 0x160910u: goto label_160910;
        case 0x160914u: goto label_160914;
        case 0x160918u: goto label_160918;
        case 0x16091cu: goto label_16091c;
        default: break;
    }

    ctx->pc = 0x160748u;

label_160748:
    // 0x160748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x160748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_16074c:
    // 0x16074c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16074cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_160750:
    // 0x160750: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x160750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_160754:
    // 0x160754: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x160754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_160758:
    // 0x160758: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x160758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_16075c:
    // 0x16075c: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x16075cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
label_160760:
    // 0x160760: 0x1620000b  bnez        $s1, . + 4 + (0xB << 2)
label_160764:
    if (ctx->pc == 0x160764u) {
        ctx->pc = 0x160764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160760u;
        // 0x160764: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160768u;
        goto label_160768;
    }
    ctx->pc = 0x160760u;
    {
        const bool branch_taken_0x160760 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x160764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160760u;
        // 0x160764: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160760) {
            ctx->pc = 0x160790u;
            goto label_160790;
        }
    }
    ctx->pc = 0x160768u;
label_160768:
    // 0x160768: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x160768u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_16076c:
    // 0x16076c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16076cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160770:
    // 0x160770: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160770u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_160774:
    // 0x160774: 0x2484aa58  addiu       $a0, $a0, -0x55A8
    ctx->pc = 0x160774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945368));
label_160778:
    // 0x160778: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x160778u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16077c:
    // 0x16077c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16077cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_160780:
    // 0x160780: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x160780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_160784:
    // 0x160784: 0x8055a16  j           func_156858
label_160788:
    if (ctx->pc == 0x160788u) {
        ctx->pc = 0x160788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160784u;
        // 0x160788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16078Cu;
        goto label_16078c;
    }
    ctx->pc = 0x160784u;
    ctx->pc = 0x160788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160784u;
    // 0x160788: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156858u;
    sub_00156858_0x156858(rdram, ctx, runtime); return;
    ctx->pc = 0x16078Cu;
label_16078c:
    // 0x16078c: 0x0  nop
    ctx->pc = 0x16078cu;
    // NOP
label_160790:
    // 0x160790: 0xc0581a8  jal         func_1606A0
label_160794:
    if (ctx->pc == 0x160794u) {
        ctx->pc = 0x160798u;
        goto label_160798;
    }
    ctx->pc = 0x160790u;
    SET_GPR_U32(ctx, 31, 0x160798u);
    ctx->pc = 0x1606A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1606A0u, 0x160790u, 0x160798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160798u;
label_160798:
    // 0x160798: 0xc0581b2  jal         func_1606C8
label_16079c:
    if (ctx->pc == 0x16079Cu) {
        ctx->pc = 0x16079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160798u;
        // 0x16079c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607A0u;
        goto label_1607a0;
    }
    ctx->pc = 0x160798u;
    SET_GPR_U32(ctx, 31, 0x1607A0u);
    ctx->pc = 0x16079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160798u;
    // 0x16079c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1606C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1606C8u, 0x160798u, 0x1607A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607A0u;
label_1607a0:
    // 0x1607a0: 0xc0581bc  jal         func_1606F0
label_1607a4:
    if (ctx->pc == 0x1607A4u) {
        ctx->pc = 0x1607A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607A0u;
        // 0x1607a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607A8u;
        goto label_1607a8;
    }
    ctx->pc = 0x1607A0u;
    SET_GPR_U32(ctx, 31, 0x1607A8u);
    ctx->pc = 0x1607A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607A0u;
    // 0x1607a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1606F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1606F0u, 0x1607A0u, 0x1607A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607A8u;
label_1607a8:
    // 0x1607a8: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x1607a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_1607ac:
    // 0x1607ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1607acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1607b0:
    // 0x1607b0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
label_1607b4:
    if (ctx->pc == 0x1607B4u) {
        ctx->pc = 0x1607B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607B0u;
        // 0x1607b4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607B8u;
        goto label_1607b8;
    }
    ctx->pc = 0x1607B0u;
    {
        const bool branch_taken_0x1607b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1607b0) {
            ctx->pc = 0x1607B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1607B0u;
            // 0x1607b4: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1607C4u;
            goto label_1607c4;
        }
    }
    ctx->pc = 0x1607B8u;
label_1607b8:
    // 0x1607b8: 0xc05835e  jal         func_160D78
label_1607bc:
    if (ctx->pc == 0x1607BCu) {
        ctx->pc = 0x1607BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607B8u;
        // 0x1607bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607C0u;
        goto label_1607c0;
    }
    ctx->pc = 0x1607B8u;
    SET_GPR_U32(ctx, 31, 0x1607C0u);
    ctx->pc = 0x1607BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607B8u;
    // 0x1607bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x160D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160D78u, 0x1607B8u, 0x1607C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607C0u;
label_1607c0:
    // 0x1607c0: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x1607c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_1607c4:
    // 0x1607c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1607c8:
    if (ctx->pc == 0x1607C8u) {
        ctx->pc = 0x1607C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607C4u;
        // 0x1607c8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607CCu;
        goto label_1607cc;
    }
    ctx->pc = 0x1607C4u;
    {
        const bool branch_taken_0x1607c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1607c4) {
            ctx->pc = 0x1607C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1607C4u;
            // 0x1607c8: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1607D8u;
            goto label_1607d8;
        }
    }
    ctx->pc = 0x1607CCu;
label_1607cc:
    // 0x1607cc: 0xc0571d0  jal         func_15C740
label_1607d0:
    if (ctx->pc == 0x1607D0u) {
        ctx->pc = 0x1607D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607CCu;
        // 0x1607d0: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607D4u;
        goto label_1607d4;
    }
    ctx->pc = 0x1607CCu;
    SET_GPR_U32(ctx, 31, 0x1607D4u);
    ctx->pc = 0x1607D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607CCu;
    // 0x1607d0: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C740u, 0x1607CCu, 0x1607D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607D4u;
label_1607d4:
    // 0x1607d4: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1607d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1607d8:
    // 0x1607d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1607dc:
    if (ctx->pc == 0x1607DCu) {
        ctx->pc = 0x1607DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607D8u;
        // 0x1607dc: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607E0u;
        goto label_1607e0;
    }
    ctx->pc = 0x1607D8u;
    {
        const bool branch_taken_0x1607d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1607d8) {
            ctx->pc = 0x1607DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1607D8u;
            // 0x1607dc: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1607ECu;
            goto label_1607ec;
        }
    }
    ctx->pc = 0x1607E0u;
label_1607e0:
    // 0x1607e0: 0xc05732a  jal         func_15CCA8
label_1607e4:
    if (ctx->pc == 0x1607E4u) {
        ctx->pc = 0x1607E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607E0u;
        // 0x1607e4: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607E8u;
        goto label_1607e8;
    }
    ctx->pc = 0x1607E0u;
    SET_GPR_U32(ctx, 31, 0x1607E8u);
    ctx->pc = 0x1607E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607E0u;
    // 0x1607e4: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15CCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15CCA8u, 0x1607E0u, 0x1607E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1607E8u;
label_1607e8:
    // 0x1607e8: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x1607e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_1607ec:
    // 0x1607ec: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_1607f0:
    if (ctx->pc == 0x1607F0u) {
        ctx->pc = 0x1607F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607ECu;
        // 0x1607f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1607F4u;
        goto label_1607f4;
    }
    ctx->pc = 0x1607ECu;
    {
        const bool branch_taken_0x1607ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1607F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607ECu;
        // 0x1607f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1607ec) {
            ctx->pc = 0x16080Cu;
            goto label_16080c;
        }
    }
    ctx->pc = 0x1607F4u;
label_1607f4:
    // 0x1607f4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x1607f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_1607f8:
    // 0x1607f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1607f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1607fc:
    // 0x1607fc: 0xc057ae8  jal         func_15EBA0
label_160800:
    if (ctx->pc == 0x160800u) {
        ctx->pc = 0x160800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1607FCu;
        // 0x160800: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160804u;
        goto label_160804;
    }
    ctx->pc = 0x1607FCu;
    SET_GPR_U32(ctx, 31, 0x160804u);
    ctx->pc = 0x160800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1607FCu;
    // 0x160800: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EBA0u, 0x1607FCu, 0x160804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160804u;
label_160804:
    // 0x160804: 0xc057950  jal         func_15E540
label_160808:
    if (ctx->pc == 0x160808u) {
        ctx->pc = 0x160808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160804u;
        // 0x160808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16080Cu;
        goto label_16080c;
    }
    ctx->pc = 0x160804u;
    SET_GPR_U32(ctx, 31, 0x16080Cu);
    ctx->pc = 0x160808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160804u;
    // 0x160808: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E540u, 0x160804u, 0x16080Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16080Cu;
label_16080c:
    // 0x16080c: 0x8e240094  lw          $a0, 0x94($s1)
    ctx->pc = 0x16080cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
label_160810:
    // 0x160810: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_160814:
    if (ctx->pc == 0x160814u) {
        ctx->pc = 0x160818u;
        goto label_160818;
    }
    ctx->pc = 0x160810u;
    {
        const bool branch_taken_0x160810 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x160810) {
            ctx->pc = 0x160820u;
            goto label_160820;
        }
    }
    ctx->pc = 0x160818u;
label_160818:
    // 0x160818: 0xc05b4f0  jal         func_16D3C0
label_16081c:
    if (ctx->pc == 0x16081Cu) {
        ctx->pc = 0x16081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160818u;
        // 0x16081c: 0xae200094  sw          $zero, 0x94($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160820u;
        goto label_160820;
    }
    ctx->pc = 0x160818u;
    SET_GPR_U32(ctx, 31, 0x160820u);
    ctx->pc = 0x16081Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160818u;
    // 0x16081c: 0xae200094  sw          $zero, 0x94($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16D3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16D3C0u, 0x160818u, 0x160820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160820u;
label_160820:
    // 0x160820: 0xc05549a  jal         func_155268
label_160824:
    if (ctx->pc == 0x160824u) {
        ctx->pc = 0x160828u;
        goto label_160828;
    }
    ctx->pc = 0x160820u;
    SET_GPR_U32(ctx, 31, 0x160828u);
    ctx->pc = 0x155268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155268u, 0x160820u, 0x160828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x160828u;
label_160828:
    // 0x160828: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x160828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_16082c:
    // 0x16082c: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_160830:
    if (ctx->pc == 0x160830u) {
        ctx->pc = 0x160830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16082Cu;
        // 0x160830: 0x82220003  lb          $v0, 0x3($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160834u;
        goto label_160834;
    }
    ctx->pc = 0x16082Cu;
    {
        const bool branch_taken_0x16082c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x16082c) {
            ctx->pc = 0x160830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16082Cu;
            // 0x160830: 0x82220003  lb          $v0, 0x3($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16084Cu;
            goto label_16084c;
        }
    }
    ctx->pc = 0x160834u;
label_160834:
    // 0x160834: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x160834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_160838:
    // 0x160838: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x160838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_16083c:
    // 0x16083c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x16083cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_160840:
    // 0x160840: 0x40f809  jalr        $v0
label_160844:
    if (ctx->pc == 0x160844u) {
        ctx->pc = 0x160848u;
        goto label_160848;
    }
    ctx->pc = 0x160840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160848u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160840u, 0x160848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160848u;
label_160848:
    // 0x160848: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x160848u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
label_16084c:
    // 0x16084c: 0x18400022  blez        $v0, . + 4 + (0x22 << 2)
label_160850:
    if (ctx->pc == 0x160850u) {
        ctx->pc = 0x160850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16084Cu;
        // 0x160850: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x160854u;
        goto label_160854;
    }
    ctx->pc = 0x16084Cu;
    {
        const bool branch_taken_0x16084c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x160850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16084Cu;
        // 0x160850: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16084c) {
            ctx->pc = 0x1608D8u;
            goto label_1608d8;
        }
    }
    ctx->pc = 0x160854u;
label_160854:
    // 0x160854: 0x26320080  addiu       $s2, $s1, 0x80
    ctx->pc = 0x160854u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
label_160858:
    // 0x160858: 0x26300078  addiu       $s0, $s1, 0x78
    ctx->pc = 0x160858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 120));
label_16085c:
    // 0x16085c: 0x0  nop
    ctx->pc = 0x16085cu;
    // NOP
label_160860:
    // 0x160860: 0x8e03ffa0  lw          $v1, -0x60($s0)
    ctx->pc = 0x160860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967200)));
label_160864:
    // 0x160864: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_160868:
    if (ctx->pc == 0x160868u) {
        ctx->pc = 0x160868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160864u;
        // 0x160868: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16086Cu;
        goto label_16086c;
    }
    ctx->pc = 0x160864u;
    {
        const bool branch_taken_0x160864 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x160868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160864u;
        // 0x160868: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x160864) {
            ctx->pc = 0x160880u;
            goto label_160880;
        }
    }
    ctx->pc = 0x16086Cu;
label_16086c:
    // 0x16086c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x16086cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_160870:
    // 0x160870: 0xae00ffa0  sw          $zero, -0x60($s0)
    ctx->pc = 0x160870u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967200), GPR_U32(ctx, 0));
label_160874:
    // 0x160874: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x160874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_160878:
    // 0x160878: 0x40f809  jalr        $v0
label_16087c:
    if (ctx->pc == 0x16087Cu) {
        ctx->pc = 0x160880u;
        goto label_160880;
    }
    ctx->pc = 0x160878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x160880u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160878u, 0x160880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x160880u;
label_160880:
    // 0x160880: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x160880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_160884:
    // 0x160884: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_160888:
    if (ctx->pc == 0x160888u) {
        ctx->pc = 0x160888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160884u;
        // 0x160888: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16088Cu;
        goto label_16088c;
    }
    ctx->pc = 0x160884u;
    {
        const bool branch_taken_0x160884 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x160884) {
            ctx->pc = 0x160888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x160884u;
            // 0x160888: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1608A4u;
            goto label_1608a4;
        }
    }
    ctx->pc = 0x16088Cu;
label_16088c:
    // 0x16088c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x16088cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_160890:
    // 0x160890: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x160890u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_160894:
    // 0x160894: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x160894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_160898:
    // 0x160898: 0x40f809  jalr        $v0
label_16089c:
    if (ctx->pc == 0x16089Cu) {
        ctx->pc = 0x1608A0u;
        goto label_1608a0;
    }
    ctx->pc = 0x160898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1608A0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x160898u, 0x1608A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1608A0u;
label_1608a0:
    // 0x1608a0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x1608a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1608a4:
    // 0x1608a4: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
label_1608a8:
    if (ctx->pc == 0x1608A8u) {
        ctx->pc = 0x1608A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608A4u;
        // 0x1608a8: 0x82220003  lb          $v0, 0x3($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608ACu;
        goto label_1608ac;
    }
    ctx->pc = 0x1608A4u;
    {
        const bool branch_taken_0x1608a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1608a4) {
            ctx->pc = 0x1608A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1608A4u;
            // 0x1608a8: 0x82220003  lb          $v0, 0x3($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1608C4u;
            goto label_1608c4;
        }
    }
    ctx->pc = 0x1608ACu;
label_1608ac:
    // 0x1608ac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1608acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1608b0:
    // 0x1608b0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x1608b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_1608b4:
    // 0x1608b4: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x1608b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_1608b8:
    // 0x1608b8: 0x40f809  jalr        $v0
label_1608bc:
    if (ctx->pc == 0x1608BCu) {
        ctx->pc = 0x1608C0u;
        goto label_1608c0;
    }
    ctx->pc = 0x1608B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1608C0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1608B8u, 0x1608C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1608C0u;
label_1608c0:
    // 0x1608c0: 0x82220003  lb          $v0, 0x3($s1)
    ctx->pc = 0x1608c0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
label_1608c4:
    // 0x1608c4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1608c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1608c8:
    // 0x1608c8: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1608c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_1608cc:
    // 0x1608cc: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1608ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1608d0:
    // 0x1608d0: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_1608d4:
    if (ctx->pc == 0x1608D4u) {
        ctx->pc = 0x1608D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608D0u;
        // 0x1608d4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608D8u;
        goto label_1608d8;
    }
    ctx->pc = 0x1608D0u;
    {
        const bool branch_taken_0x1608d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1608D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608D0u;
        // 0x1608d4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1608d0) {
            ctx->pc = 0x160860u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_160860;
        }
    }
    ctx->pc = 0x1608D8u;
label_1608d8:
    // 0x1608d8: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x1608d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
label_1608dc:
    // 0x1608dc: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_1608e0:
    if (ctx->pc == 0x1608E0u) {
        ctx->pc = 0x1608E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608DCu;
        // 0x1608e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608E4u;
        goto label_1608e4;
    }
    ctx->pc = 0x1608DCu;
    {
        const bool branch_taken_0x1608dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1608dc) {
            ctx->pc = 0x1608E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1608DCu;
            // 0x1608e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1608F0u;
            goto label_1608f0;
        }
    }
    ctx->pc = 0x1608E4u;
label_1608e4:
    // 0x1608e4: 0xc0544b6  jal         func_1512D8
label_1608e8:
    if (ctx->pc == 0x1608E8u) {
        ctx->pc = 0x1608E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608E4u;
        // 0x1608e8: 0xae200074  sw          $zero, 0x74($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608ECu;
        goto label_1608ec;
    }
    ctx->pc = 0x1608E4u;
    SET_GPR_U32(ctx, 31, 0x1608ECu);
    ctx->pc = 0x1608E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1608E4u;
    // 0x1608e8: 0xae200074  sw          $zero, 0x74($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1512D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1512D8u, 0x1608E4u, 0x1608ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1608ECu;
label_1608ec:
    // 0x1608ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1608ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1608f0:
    // 0x1608f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1608f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1608f4:
    // 0x1608f4: 0xc06fbc0  jal         func_1BEF00
label_1608f8:
    if (ctx->pc == 0x1608F8u) {
        ctx->pc = 0x1608F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1608F4u;
        // 0x1608f8: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1608FCu;
        goto label_1608fc;
    }
    ctx->pc = 0x1608F4u;
    SET_GPR_U32(ctx, 31, 0x1608FCu);
    ctx->pc = 0x1608F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1608F4u;
    // 0x1608f8: 0x240600c8  addiu       $a2, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1608F4u, 0x1608FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1608FCu;
label_1608fc:
    // 0x1608fc: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x1608fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
label_160900:
    // 0x160900: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x160900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_160904:
    // 0x160904: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x160904u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_160908:
    // 0x160908: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x160908u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_16090c:
    // 0x16090c: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x16090cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_160910:
    // 0x160910: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x160910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_160914:
    // 0x160914: 0x80554a0  j           func_155280
label_160918:
    if (ctx->pc == 0x160918u) {
        ctx->pc = 0x160918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x160914u;
        // 0x160918: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16091Cu;
        goto label_16091c;
    }
    ctx->pc = 0x160914u;
    ctx->pc = 0x160918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x160914u;
    // 0x160918: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155280u;
    sub_00155280_0x155280(rdram, ctx, runtime); return;
    ctx->pc = 0x16091Cu;
label_16091c:
    // 0x16091c: 0x0  nop
    ctx->pc = 0x16091cu;
    // NOP
    ctx->pc = 0x160920u;
}
