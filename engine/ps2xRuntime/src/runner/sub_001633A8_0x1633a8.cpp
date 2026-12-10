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

// Function: sub_001633A8
// Address: 0x1633a8 - 0x163550
void sub_001633A8_0x1633a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001633A8_0x1633a8");
#endif

    switch (ctx->pc) {
        case 0x1633a8u: goto label_1633a8;
        case 0x1633acu: goto label_1633ac;
        case 0x1633b0u: goto label_1633b0;
        case 0x1633b4u: goto label_1633b4;
        case 0x1633b8u: goto label_1633b8;
        case 0x1633bcu: goto label_1633bc;
        case 0x1633c0u: goto label_1633c0;
        case 0x1633c4u: goto label_1633c4;
        case 0x1633c8u: goto label_1633c8;
        case 0x1633ccu: goto label_1633cc;
        case 0x1633d0u: goto label_1633d0;
        case 0x1633d4u: goto label_1633d4;
        case 0x1633d8u: goto label_1633d8;
        case 0x1633dcu: goto label_1633dc;
        case 0x1633e0u: goto label_1633e0;
        case 0x1633e4u: goto label_1633e4;
        case 0x1633e8u: goto label_1633e8;
        case 0x1633ecu: goto label_1633ec;
        case 0x1633f0u: goto label_1633f0;
        case 0x1633f4u: goto label_1633f4;
        case 0x1633f8u: goto label_1633f8;
        case 0x1633fcu: goto label_1633fc;
        case 0x163400u: goto label_163400;
        case 0x163404u: goto label_163404;
        case 0x163408u: goto label_163408;
        case 0x16340cu: goto label_16340c;
        case 0x163410u: goto label_163410;
        case 0x163414u: goto label_163414;
        case 0x163418u: goto label_163418;
        case 0x16341cu: goto label_16341c;
        case 0x163420u: goto label_163420;
        case 0x163424u: goto label_163424;
        case 0x163428u: goto label_163428;
        case 0x16342cu: goto label_16342c;
        case 0x163430u: goto label_163430;
        case 0x163434u: goto label_163434;
        case 0x163438u: goto label_163438;
        case 0x16343cu: goto label_16343c;
        case 0x163440u: goto label_163440;
        case 0x163444u: goto label_163444;
        case 0x163448u: goto label_163448;
        case 0x16344cu: goto label_16344c;
        case 0x163450u: goto label_163450;
        case 0x163454u: goto label_163454;
        case 0x163458u: goto label_163458;
        case 0x16345cu: goto label_16345c;
        case 0x163460u: goto label_163460;
        case 0x163464u: goto label_163464;
        case 0x163468u: goto label_163468;
        case 0x16346cu: goto label_16346c;
        case 0x163470u: goto label_163470;
        case 0x163474u: goto label_163474;
        case 0x163478u: goto label_163478;
        case 0x16347cu: goto label_16347c;
        case 0x163480u: goto label_163480;
        case 0x163484u: goto label_163484;
        case 0x163488u: goto label_163488;
        case 0x16348cu: goto label_16348c;
        case 0x163490u: goto label_163490;
        case 0x163494u: goto label_163494;
        case 0x163498u: goto label_163498;
        case 0x16349cu: goto label_16349c;
        case 0x1634a0u: goto label_1634a0;
        case 0x1634a4u: goto label_1634a4;
        case 0x1634a8u: goto label_1634a8;
        case 0x1634acu: goto label_1634ac;
        case 0x1634b0u: goto label_1634b0;
        case 0x1634b4u: goto label_1634b4;
        case 0x1634b8u: goto label_1634b8;
        case 0x1634bcu: goto label_1634bc;
        case 0x1634c0u: goto label_1634c0;
        case 0x1634c4u: goto label_1634c4;
        case 0x1634c8u: goto label_1634c8;
        case 0x1634ccu: goto label_1634cc;
        case 0x1634d0u: goto label_1634d0;
        case 0x1634d4u: goto label_1634d4;
        case 0x1634d8u: goto label_1634d8;
        case 0x1634dcu: goto label_1634dc;
        case 0x1634e0u: goto label_1634e0;
        case 0x1634e4u: goto label_1634e4;
        case 0x1634e8u: goto label_1634e8;
        case 0x1634ecu: goto label_1634ec;
        case 0x1634f0u: goto label_1634f0;
        case 0x1634f4u: goto label_1634f4;
        case 0x1634f8u: goto label_1634f8;
        case 0x1634fcu: goto label_1634fc;
        case 0x163500u: goto label_163500;
        case 0x163504u: goto label_163504;
        case 0x163508u: goto label_163508;
        case 0x16350cu: goto label_16350c;
        case 0x163510u: goto label_163510;
        case 0x163514u: goto label_163514;
        case 0x163518u: goto label_163518;
        case 0x16351cu: goto label_16351c;
        case 0x163520u: goto label_163520;
        case 0x163524u: goto label_163524;
        case 0x163528u: goto label_163528;
        case 0x16352cu: goto label_16352c;
        case 0x163530u: goto label_163530;
        case 0x163534u: goto label_163534;
        case 0x163538u: goto label_163538;
        case 0x16353cu: goto label_16353c;
        case 0x163540u: goto label_163540;
        case 0x163544u: goto label_163544;
        case 0x163548u: goto label_163548;
        case 0x16354cu: goto label_16354c;
        default: break;
    }

    ctx->pc = 0x1633a8u;

label_1633a8:
    // 0x1633a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1633a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1633ac:
    // 0x1633ac: 0x24c3001f  addiu       $v1, $a2, 0x1F
    ctx->pc = 0x1633acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 31));
label_1633b0:
    // 0x1633b0: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x1633b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_1633b4:
    // 0x1633b4: 0x28c20000  slti        $v0, $a2, 0x0
    ctx->pc = 0x1633b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)0) ? 1 : 0);
label_1633b8:
    // 0x1633b8: 0xffb10028  sd          $s1, 0x28($sp)
    ctx->pc = 0x1633b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 17));
label_1633bc:
    // 0x1633bc: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x1633bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_1633c0:
    // 0x1633c0: 0xffb20030  sd          $s2, 0x30($sp)
    ctx->pc = 0x1633c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18));
label_1633c4:
    // 0x1633c4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1633c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1633c8:
    // 0x1633c8: 0xffb30038  sd          $s3, 0x38($sp)
    ctx->pc = 0x1633c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 19));
label_1633cc:
    // 0x1633cc: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x1633ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_1633d0:
    // 0x1633d0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x1633d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
label_1633d4:
    // 0x1633d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1633d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1633d8:
    // 0x1633d8: 0xffb50048  sd          $s5, 0x48($sp)
    ctx->pc = 0x1633d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 21));
label_1633dc:
    // 0x1633dc: 0x63143  sra         $a2, $a2, 5
    ctx->pc = 0x1633dcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 5));
label_1633e0:
    // 0x1633e0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1633e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_1633e4:
    // 0x1633e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1633e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1633e8:
    // 0x1633e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1633e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1633ec:
    // 0x1633ec: 0x38040  sll         $s0, $v1, 1
    ctx->pc = 0x1633ecu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_1633f0:
    // 0x1633f0: 0x8c940014  lw          $s4, 0x14($a0)
    ctx->pc = 0x1633f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_1633f4:
    // 0x1633f4: 0x1280004c  beqz        $s4, . + 4 + (0x4C << 2)
label_1633f8:
    if (ctx->pc == 0x1633F8u) {
        ctx->pc = 0x1633F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1633F4u;
        // 0x1633f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1633FCu;
        goto label_1633fc;
    }
    ctx->pc = 0x1633F4u;
    {
        const bool branch_taken_0x1633f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1633F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1633F4u;
        // 0x1633f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1633f4) {
            ctx->pc = 0x163528u;
            goto label_163528;
        }
    }
    ctx->pc = 0x1633FCu;
label_1633fc:
    // 0x1633fc: 0xd09818  mult        $s3, $a2, $s0
    ctx->pc = 0x1633fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
label_163400:
    // 0x163400: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x163400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_163404:
    // 0x163404: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x163404u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_163408:
    // 0x163408: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x163408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_16340c:
    // 0x16340c: 0x40f809  jalr        $v0
label_163410:
    if (ctx->pc == 0x163410u) {
        ctx->pc = 0x163410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16340Cu;
        // 0x163410: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163414u;
        goto label_163414;
    }
    ctx->pc = 0x16340Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163414u);
        ctx->pc = 0x163410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16340Cu;
        // 0x163410: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16340Cu, 0x163414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163414u;
label_163414:
    // 0x163414: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
label_163418:
    if (ctx->pc == 0x163418u) {
        ctx->pc = 0x163418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163414u;
        // 0x163418: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x16341Cu;
        goto label_16341c;
    }
    ctx->pc = 0x163414u;
    {
        const bool branch_taken_0x163414 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x163414) {
            ctx->pc = 0x163418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163414u;
            // 0x163418: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x16341Cu;
            goto label_16341c;
        }
    }
    ctx->pc = 0x16341Cu;
label_16341c:
    // 0x16341c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x16341cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_163420:
    // 0x163420: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_163424:
    // 0x163424: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x163424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_163428:
    // 0x163428: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x163428u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_16342c:
    // 0x16342c: 0x1012  mflo        $v0
    ctx->pc = 0x16342cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_163430:
    // 0x163430: 0x50a818  mult        $s5, $v0, $s0
    ctx->pc = 0x163430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
label_163434:
    // 0x163434: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x163434u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_163438:
    // 0x163438: 0xc06fbc0  jal         func_1BEF00
label_16343c:
    if (ctx->pc == 0x16343Cu) {
        ctx->pc = 0x16343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163438u;
        // 0x16343c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163440u;
        goto label_163440;
    }
    ctx->pc = 0x163438u;
    SET_GPR_U32(ctx, 31, 0x163440u);
    ctx->pc = 0x16343Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163438u;
    // 0x16343c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x163438u, 0x163440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163440u;
label_163440:
    // 0x163440: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x163440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_163444:
    // 0x163444: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x163444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_163448:
    // 0x163448: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x163448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_16344c:
    // 0x16344c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x16344cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_163450:
    // 0x163450: 0xc05cf10  jal         func_173C40
label_163454:
    if (ctx->pc == 0x163454u) {
        ctx->pc = 0x163454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163450u;
        // 0x163454: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163458u;
        goto label_163458;
    }
    ctx->pc = 0x163450u;
    SET_GPR_U32(ctx, 31, 0x163458u);
    ctx->pc = 0x163454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163450u;
    // 0x163454: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x163450u, 0x163458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163458u;
label_163458:
    // 0x163458: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x163458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_16345c:
    // 0x16345c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x16345cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_163460:
    // 0x163460: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x163460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_163464:
    // 0x163464: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x163464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_163468:
    // 0x163468: 0x40f809  jalr        $v0
label_16346c:
    if (ctx->pc == 0x16346Cu) {
        ctx->pc = 0x16346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163468u;
        // 0x16346c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163470u;
        goto label_163470;
    }
    ctx->pc = 0x163468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163470u);
        ctx->pc = 0x16346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163468u;
        // 0x16346c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163468u, 0x163470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163470u;
label_163470:
    // 0x163470: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x163470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_163474:
    // 0x163474: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x163474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_163478:
    // 0x163478: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x163478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16347c:
    // 0x16347c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x16347cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_163480:
    // 0x163480: 0x40f809  jalr        $v0
label_163484:
    if (ctx->pc == 0x163484u) {
        ctx->pc = 0x163484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163480u;
        // 0x163484: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163488u;
        goto label_163488;
    }
    ctx->pc = 0x163480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163488u);
        ctx->pc = 0x163484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163480u;
        // 0x163484: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163480u, 0x163488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163488u;
label_163488:
    // 0x163488: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x163488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_16348c:
    // 0x16348c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x16348cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_163490:
    // 0x163490: 0x2713023  subu        $a2, $s3, $s1
    ctx->pc = 0x163490u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
label_163494:
    // 0x163494: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x163494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_163498:
    // 0x163498: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x163498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_16349c:
    // 0x16349c: 0x40f809  jalr        $v0
label_1634a0:
    if (ctx->pc == 0x1634A0u) {
        ctx->pc = 0x1634A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16349Cu;
        // 0x1634a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634A4u;
        goto label_1634a4;
    }
    ctx->pc = 0x16349Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1634A4u);
        ctx->pc = 0x1634A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16349Cu;
        // 0x1634a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16349Cu, 0x1634A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1634A4u;
label_1634a4:
    // 0x1634a4: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
label_1634a8:
    if (ctx->pc == 0x1634A8u) {
        ctx->pc = 0x1634A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634A4u;
        // 0x1634a8: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634ACu;
        goto label_1634ac;
    }
    ctx->pc = 0x1634A4u;
    {
        const bool branch_taken_0x1634a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1634a4) {
            ctx->pc = 0x1634A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1634A4u;
            // 0x1634a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1634ACu;
            goto label_1634ac;
        }
    }
    ctx->pc = 0x1634ACu;
label_1634ac:
    // 0x1634ac: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1634acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1634b0:
    // 0x1634b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1634b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1634b4:
    // 0x1634b4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1634b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1634b8:
    // 0x1634b8: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x1634b8u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_1634bc:
    // 0x1634bc: 0x1012  mflo        $v0
    ctx->pc = 0x1634bcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_1634c0:
    // 0x1634c0: 0x50a818  mult        $s5, $v0, $s0
    ctx->pc = 0x1634c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
label_1634c4:
    // 0x1634c4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1634c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1634c8:
    // 0x1634c8: 0xc06fbc0  jal         func_1BEF00
label_1634cc:
    if (ctx->pc == 0x1634CCu) {
        ctx->pc = 0x1634CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634C8u;
        // 0x1634cc: 0x2358821  addu        $s1, $s1, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634D0u;
        goto label_1634d0;
    }
    ctx->pc = 0x1634C8u;
    SET_GPR_U32(ctx, 31, 0x1634D0u);
    ctx->pc = 0x1634CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1634C8u;
    // 0x1634cc: 0x2358821  addu        $s1, $s1, $s5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x1634C8u, 0x1634D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1634D0u;
label_1634d0:
    // 0x1634d0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1634d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1634d4:
    // 0x1634d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1634d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1634d8:
    // 0x1634d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1634d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1634dc:
    // 0x1634dc: 0xc05cf10  jal         func_173C40
label_1634e0:
    if (ctx->pc == 0x1634E0u) {
        ctx->pc = 0x1634E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634DCu;
        // 0x1634e0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634E4u;
        goto label_1634e4;
    }
    ctx->pc = 0x1634DCu;
    SET_GPR_U32(ctx, 31, 0x1634E4u);
    ctx->pc = 0x1634E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1634DCu;
    // 0x1634e0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x173C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x173C40u, 0x1634DCu, 0x1634E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1634E4u;
label_1634e4:
    // 0x1634e4: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1634e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1634e8:
    // 0x1634e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1634e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1634ec:
    // 0x1634ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1634ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1634f0:
    // 0x1634f0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1634f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1634f4:
    // 0x1634f4: 0x40f809  jalr        $v0
label_1634f8:
    if (ctx->pc == 0x1634F8u) {
        ctx->pc = 0x1634F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634F4u;
        // 0x1634f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1634FCu;
        goto label_1634fc;
    }
    ctx->pc = 0x1634F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1634FCu);
        ctx->pc = 0x1634F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1634F4u;
        // 0x1634f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1634F4u, 0x1634FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1634FCu;
label_1634fc:
    // 0x1634fc: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1634fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_163500:
    // 0x163500: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x163500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_163504:
    // 0x163504: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x163504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_163508:
    // 0x163508: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x163508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_16350c:
    // 0x16350c: 0x40f809  jalr        $v0
label_163510:
    if (ctx->pc == 0x163510u) {
        ctx->pc = 0x163510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16350Cu;
        // 0x163510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x163514u;
        goto label_163514;
    }
    ctx->pc = 0x16350Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x163514u);
        ctx->pc = 0x163510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16350Cu;
        // 0x163510: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16350Cu, 0x163514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x163514u;
label_163514:
    // 0x163514: 0x230001a  div         $zero, $s1, $s0
    ctx->pc = 0x163514u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_163518:
    // 0x163518: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
label_16351c:
    if (ctx->pc == 0x16351Cu) {
        ctx->pc = 0x16351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163518u;
        // 0x16351c: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x163520u;
        goto label_163520;
    }
    ctx->pc = 0x163518u;
    {
        const bool branch_taken_0x163518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x163518) {
            ctx->pc = 0x16351Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163518u;
            // 0x16351c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x163520u;
            goto label_163520;
        }
    }
    ctx->pc = 0x163520u;
label_163520:
    // 0x163520: 0x8812  mflo        $s1
    ctx->pc = 0x163520u;
    SET_GPR_U64(ctx, 17, ctx->lo);
label_163524:
    // 0x163524: 0x111140  sll         $v0, $s1, 5
    ctx->pc = 0x163524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_163528:
    // 0x163528: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x163528u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_16352c:
    // 0x16352c: 0xdfb10028  ld          $s1, 0x28($sp)
    ctx->pc = 0x16352cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 40)));
label_163530:
    // 0x163530: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x163530u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_163534:
    // 0x163534: 0xdfb30038  ld          $s3, 0x38($sp)
    ctx->pc = 0x163534u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_163538:
    // 0x163538: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x163538u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_16353c:
    // 0x16353c: 0xdfb50048  ld          $s5, 0x48($sp)
    ctx->pc = 0x16353cu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_163540:
    // 0x163540: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x163540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_163544:
    // 0x163544: 0x3e00008  jr          $ra
label_163548:
    if (ctx->pc == 0x163548u) {
        ctx->pc = 0x163548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163544u;
        // 0x163548: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16354Cu;
        goto label_16354c;
    }
    ctx->pc = 0x163544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163544u;
        // 0x163548: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16354Cu;
label_16354c:
    // 0x16354c: 0x0  nop
    ctx->pc = 0x16354cu;
    // NOP
    ctx->pc = 0x163550u;
}
