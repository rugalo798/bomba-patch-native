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

// Function: sub_001514D0
// Address: 0x1514d0 - 0x151768
void sub_001514D0_0x1514d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001514D0_0x1514d0");
#endif

    switch (ctx->pc) {
        case 0x1514d0u: goto label_1514d0;
        case 0x1514d4u: goto label_1514d4;
        case 0x1514d8u: goto label_1514d8;
        case 0x1514dcu: goto label_1514dc;
        case 0x1514e0u: goto label_1514e0;
        case 0x1514e4u: goto label_1514e4;
        case 0x1514e8u: goto label_1514e8;
        case 0x1514ecu: goto label_1514ec;
        case 0x1514f0u: goto label_1514f0;
        case 0x1514f4u: goto label_1514f4;
        case 0x1514f8u: goto label_1514f8;
        case 0x1514fcu: goto label_1514fc;
        case 0x151500u: goto label_151500;
        case 0x151504u: goto label_151504;
        case 0x151508u: goto label_151508;
        case 0x15150cu: goto label_15150c;
        case 0x151510u: goto label_151510;
        case 0x151514u: goto label_151514;
        case 0x151518u: goto label_151518;
        case 0x15151cu: goto label_15151c;
        case 0x151520u: goto label_151520;
        case 0x151524u: goto label_151524;
        case 0x151528u: goto label_151528;
        case 0x15152cu: goto label_15152c;
        case 0x151530u: goto label_151530;
        case 0x151534u: goto label_151534;
        case 0x151538u: goto label_151538;
        case 0x15153cu: goto label_15153c;
        case 0x151540u: goto label_151540;
        case 0x151544u: goto label_151544;
        case 0x151548u: goto label_151548;
        case 0x15154cu: goto label_15154c;
        case 0x151550u: goto label_151550;
        case 0x151554u: goto label_151554;
        case 0x151558u: goto label_151558;
        case 0x15155cu: goto label_15155c;
        case 0x151560u: goto label_151560;
        case 0x151564u: goto label_151564;
        case 0x151568u: goto label_151568;
        case 0x15156cu: goto label_15156c;
        case 0x151570u: goto label_151570;
        case 0x151574u: goto label_151574;
        case 0x151578u: goto label_151578;
        case 0x15157cu: goto label_15157c;
        case 0x151580u: goto label_151580;
        case 0x151584u: goto label_151584;
        case 0x151588u: goto label_151588;
        case 0x15158cu: goto label_15158c;
        case 0x151590u: goto label_151590;
        case 0x151594u: goto label_151594;
        case 0x151598u: goto label_151598;
        case 0x15159cu: goto label_15159c;
        case 0x1515a0u: goto label_1515a0;
        case 0x1515a4u: goto label_1515a4;
        case 0x1515a8u: goto label_1515a8;
        case 0x1515acu: goto label_1515ac;
        case 0x1515b0u: goto label_1515b0;
        case 0x1515b4u: goto label_1515b4;
        case 0x1515b8u: goto label_1515b8;
        case 0x1515bcu: goto label_1515bc;
        case 0x1515c0u: goto label_1515c0;
        case 0x1515c4u: goto label_1515c4;
        case 0x1515c8u: goto label_1515c8;
        case 0x1515ccu: goto label_1515cc;
        case 0x1515d0u: goto label_1515d0;
        case 0x1515d4u: goto label_1515d4;
        case 0x1515d8u: goto label_1515d8;
        case 0x1515dcu: goto label_1515dc;
        case 0x1515e0u: goto label_1515e0;
        case 0x1515e4u: goto label_1515e4;
        case 0x1515e8u: goto label_1515e8;
        case 0x1515ecu: goto label_1515ec;
        case 0x1515f0u: goto label_1515f0;
        case 0x1515f4u: goto label_1515f4;
        case 0x1515f8u: goto label_1515f8;
        case 0x1515fcu: goto label_1515fc;
        case 0x151600u: goto label_151600;
        case 0x151604u: goto label_151604;
        case 0x151608u: goto label_151608;
        case 0x15160cu: goto label_15160c;
        case 0x151610u: goto label_151610;
        case 0x151614u: goto label_151614;
        case 0x151618u: goto label_151618;
        case 0x15161cu: goto label_15161c;
        case 0x151620u: goto label_151620;
        case 0x151624u: goto label_151624;
        case 0x151628u: goto label_151628;
        case 0x15162cu: goto label_15162c;
        case 0x151630u: goto label_151630;
        case 0x151634u: goto label_151634;
        case 0x151638u: goto label_151638;
        case 0x15163cu: goto label_15163c;
        case 0x151640u: goto label_151640;
        case 0x151644u: goto label_151644;
        case 0x151648u: goto label_151648;
        case 0x15164cu: goto label_15164c;
        case 0x151650u: goto label_151650;
        case 0x151654u: goto label_151654;
        case 0x151658u: goto label_151658;
        case 0x15165cu: goto label_15165c;
        case 0x151660u: goto label_151660;
        case 0x151664u: goto label_151664;
        case 0x151668u: goto label_151668;
        case 0x15166cu: goto label_15166c;
        case 0x151670u: goto label_151670;
        case 0x151674u: goto label_151674;
        case 0x151678u: goto label_151678;
        case 0x15167cu: goto label_15167c;
        case 0x151680u: goto label_151680;
        case 0x151684u: goto label_151684;
        case 0x151688u: goto label_151688;
        case 0x15168cu: goto label_15168c;
        case 0x151690u: goto label_151690;
        case 0x151694u: goto label_151694;
        case 0x151698u: goto label_151698;
        case 0x15169cu: goto label_15169c;
        case 0x1516a0u: goto label_1516a0;
        case 0x1516a4u: goto label_1516a4;
        case 0x1516a8u: goto label_1516a8;
        case 0x1516acu: goto label_1516ac;
        case 0x1516b0u: goto label_1516b0;
        case 0x1516b4u: goto label_1516b4;
        case 0x1516b8u: goto label_1516b8;
        case 0x1516bcu: goto label_1516bc;
        case 0x1516c0u: goto label_1516c0;
        case 0x1516c4u: goto label_1516c4;
        case 0x1516c8u: goto label_1516c8;
        case 0x1516ccu: goto label_1516cc;
        case 0x1516d0u: goto label_1516d0;
        case 0x1516d4u: goto label_1516d4;
        case 0x1516d8u: goto label_1516d8;
        case 0x1516dcu: goto label_1516dc;
        case 0x1516e0u: goto label_1516e0;
        case 0x1516e4u: goto label_1516e4;
        case 0x1516e8u: goto label_1516e8;
        case 0x1516ecu: goto label_1516ec;
        case 0x1516f0u: goto label_1516f0;
        case 0x1516f4u: goto label_1516f4;
        case 0x1516f8u: goto label_1516f8;
        case 0x1516fcu: goto label_1516fc;
        case 0x151700u: goto label_151700;
        case 0x151704u: goto label_151704;
        case 0x151708u: goto label_151708;
        case 0x15170cu: goto label_15170c;
        case 0x151710u: goto label_151710;
        case 0x151714u: goto label_151714;
        case 0x151718u: goto label_151718;
        case 0x15171cu: goto label_15171c;
        case 0x151720u: goto label_151720;
        case 0x151724u: goto label_151724;
        case 0x151728u: goto label_151728;
        case 0x15172cu: goto label_15172c;
        case 0x151730u: goto label_151730;
        case 0x151734u: goto label_151734;
        case 0x151738u: goto label_151738;
        case 0x15173cu: goto label_15173c;
        case 0x151740u: goto label_151740;
        case 0x151744u: goto label_151744;
        case 0x151748u: goto label_151748;
        case 0x15174cu: goto label_15174c;
        case 0x151750u: goto label_151750;
        case 0x151754u: goto label_151754;
        case 0x151758u: goto label_151758;
        case 0x15175cu: goto label_15175c;
        case 0x151760u: goto label_151760;
        case 0x151764u: goto label_151764;
        default: break;
    }

    ctx->pc = 0x1514d0u;

label_1514d0:
    // 0x1514d0: 0x3e00008  jr          $ra
label_1514d4:
    if (ctx->pc == 0x1514D4u) {
        ctx->pc = 0x1514D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1514D0u;
        // 0x1514d4: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1514D8u;
        goto label_1514d8;
    }
    ctx->pc = 0x1514D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1514D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1514D0u;
        // 0x1514d4: 0xa0800001  sb          $zero, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1514D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1514D8u;
label_1514d8:
    // 0x1514d8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1514d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1514dc:
    // 0x1514dc: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x1514dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_1514e0:
    // 0x1514e0: 0xffb40050  sd          $s4, 0x50($sp)
    ctx->pc = 0x1514e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 20));
label_1514e4:
    // 0x1514e4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x1514e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1514e8:
    // 0x1514e8: 0xffb00030  sd          $s0, 0x30($sp)
    ctx->pc = 0x1514e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 16));
label_1514ec:
    // 0x1514ec: 0xffb10038  sd          $s1, 0x38($sp)
    ctx->pc = 0x1514ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 17));
label_1514f0:
    // 0x1514f0: 0xffb30048  sd          $s3, 0x48($sp)
    ctx->pc = 0x1514f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 19));
label_1514f4:
    // 0x1514f4: 0xffb50058  sd          $s5, 0x58($sp)
    ctx->pc = 0x1514f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 21));
label_1514f8:
    // 0x1514f8: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x1514f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
label_1514fc:
    // 0x1514fc: 0xffb70068  sd          $s7, 0x68($sp)
    ctx->pc = 0x1514fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 23));
label_151500:
    // 0x151500: 0xffbe0070  sd          $fp, 0x70($sp)
    ctx->pc = 0x151500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 30));
label_151504:
    // 0x151504: 0xffbf0078  sd          $ra, 0x78($sp)
    ctx->pc = 0x151504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 31));
label_151508:
    // 0x151508: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x151508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
label_15150c:
    // 0x15150c: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x15150cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_151510:
    // 0x151510: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x151510u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_151514:
    // 0x151514: 0xc6810024  lwc1        $f1, 0x24($s4)
    ctx->pc = 0x151514u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_151518:
    // 0x151518: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x151518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_15151c:
    // 0x15151c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x15151cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_151520:
    // 0x151520: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x151520u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_151524:
    // 0x151524: 0x44120800  mfc1        $s2, $f1
    ctx->pc = 0x151524u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_151528:
    // 0x151528: 0x18400083  blez        $v0, . + 4 + (0x83 << 2)
label_15152c:
    if (ctx->pc == 0x15152Cu) {
        ctx->pc = 0x15152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151528u;
        // 0x15152c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151530u;
        goto label_151530;
    }
    ctx->pc = 0x151528u;
    {
        const bool branch_taken_0x151528 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x15152Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151528u;
        // 0x15152c: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151528) {
            ctx->pc = 0x151738u;
            goto label_151738;
        }
    }
    ctx->pc = 0x151530u;
label_151530:
    // 0x151530: 0x2697000c  addiu       $s7, $s4, 0xC
    ctx->pc = 0x151530u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
label_151534:
    // 0x151534: 0x26820014  addiu       $v0, $s4, 0x14
    ctx->pc = 0x151534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
label_151538:
    // 0x151538: 0xafb70028  sw          $s7, 0x28($sp)
    ctx->pc = 0x151538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 23));
label_15153c:
    // 0x15153c: 0x269e0004  addiu       $fp, $s4, 0x4
    ctx->pc = 0x15153cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_151540:
    // 0x151540: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x151540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
label_151544:
    // 0x151544: 0x0  nop
    ctx->pc = 0x151544u;
    // NOP
label_151548:
    // 0x151548: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x151548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_15154c:
    // 0x15154c: 0x8fc40000  lw          $a0, 0x0($fp)
    ctx->pc = 0x15154cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
label_151550:
    // 0x151550: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x151550u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_151554:
    // 0x151554: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x151554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151558:
    // 0x151558: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x151558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_15155c:
    // 0x15155c: 0x40f809  jalr        $v0
label_151560:
    if (ctx->pc == 0x151560u) {
        ctx->pc = 0x151560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15155Cu;
        // 0x151560: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151564u;
        goto label_151564;
    }
    ctx->pc = 0x15155Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151564u);
        ctx->pc = 0x151560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15155Cu;
        // 0x151560: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15155Cu, 0x151564u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151564u;
label_151564:
    // 0x151564: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
label_151568:
    if (ctx->pc == 0x151568u) {
        ctx->pc = 0x151568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151564u;
        // 0x151568: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x15156Cu;
        goto label_15156c;
    }
    ctx->pc = 0x151564u;
    {
        const bool branch_taken_0x151564 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x151564) {
            ctx->pc = 0x151568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x151564u;
            // 0x151568: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x15156Cu;
            goto label_15156c;
        }
    }
    ctx->pc = 0x15156Cu;
label_15156c:
    // 0x15156c: 0x287c2  srl         $s0, $v0, 31
    ctx->pc = 0x15156cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_151570:
    // 0x151570: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x151570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_151574:
    // 0x151574: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x151574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_151578:
    // 0x151578: 0x108043  sra         $s0, $s0, 1
    ctx->pc = 0x151578u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
label_15157c:
    // 0x15157c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x15157cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151580:
    // 0x151580: 0x212001a  div         $zero, $s0, $s2
    ctx->pc = 0x151580u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_151584:
    // 0x151584: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x151584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_151588:
    // 0x151588: 0x8012  mflo        $s0
    ctx->pc = 0x151588u;
    SET_GPR_U64(ctx, 16, ctx->lo);
label_15158c:
    // 0x15158c: 0x40f809  jalr        $v0
label_151590:
    if (ctx->pc == 0x151590u) {
        ctx->pc = 0x151590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15158Cu;
        // 0x151590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151594u;
        goto label_151594;
    }
    ctx->pc = 0x15158Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151594u);
        ctx->pc = 0x151590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15158Cu;
        // 0x151590: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15158Cu, 0x151594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151594u;
label_151594:
    // 0x151594: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x151594u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
label_151598:
    // 0x151598: 0x2444000f  addiu       $a0, $v0, 0xF
    ctx->pc = 0x151598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
label_15159c:
    // 0x15159c: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x15159cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_1515a0:
    // 0x1515a0: 0x21903  sra         $v1, $v0, 4
    ctx->pc = 0x1515a0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 4));
label_1515a4:
    // 0x1515a4: 0x203102a  slt         $v0, $s0, $v1
    ctx->pc = 0x1515a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1515a8:
    // 0x1515a8: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x1515a8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
label_1515ac:
    // 0x1515ac: 0x58600057  blezl       $v1, . + 4 + (0x57 << 2)
label_1515b0:
    if (ctx->pc == 0x1515B0u) {
        ctx->pc = 0x1515B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515ACu;
        // 0x1515b0: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1515B4u;
        goto label_1515b4;
    }
    ctx->pc = 0x1515ACu;
    {
        const bool branch_taken_0x1515ac = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x1515ac) {
            ctx->pc = 0x1515B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1515ACu;
            // 0x1515b0: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15170Cu;
            goto label_15170c;
        }
    }
    ctx->pc = 0x1515B4u;
label_1515b4:
    // 0x1515b4: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x1515b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_1515b8:
    // 0x1515b8: 0x60b02d  daddu       $s6, $v1, $zero
    ctx->pc = 0x1515b8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1515bc:
    // 0x1515bc: 0x8fb5002c  lw          $s5, 0x2C($sp)
    ctx->pc = 0x1515bcu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_1515c0:
    // 0x1515c0: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x1515c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1515c4:
    // 0x1515c4: 0xafb10024  sw          $s1, 0x24($sp)
    ctx->pc = 0x1515c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 17));
label_1515c8:
    // 0x1515c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1515c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1515cc:
    // 0x1515cc: 0x1a400025  blez        $s2, . + 4 + (0x25 << 2)
label_1515d0:
    if (ctx->pc == 0x1515D0u) {
        ctx->pc = 0x1515D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515CCu;
        // 0x1515d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1515D4u;
        goto label_1515d4;
    }
    ctx->pc = 0x1515CCu;
    {
        const bool branch_taken_0x1515cc = (GPR_S64(ctx, 18) <= 0);
        ctx->pc = 0x1515D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515CCu;
        // 0x1515d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1515cc) {
            ctx->pc = 0x151664u;
            goto label_151664;
        }
    }
    ctx->pc = 0x1515D4u;
label_1515d4:
    // 0x1515d4: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x1515d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_1515d8:
    // 0x1515d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1515d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1515dc:
    // 0x1515dc: 0x0  nop
    ctx->pc = 0x1515dcu;
    // NOP
label_1515e0:
    // 0x1515e0: 0x2503023  subu        $a2, $s2, $s0
    ctx->pc = 0x1515e0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
label_1515e4:
    // 0x1515e4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1515e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1515e8:
    // 0x1515e8: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1515e8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
label_1515ec:
    // 0x1515ec: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1515ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1515f0:
    // 0x1515f0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1515f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_1515f4:
    // 0x1515f4: 0x40f809  jalr        $v0
label_1515f8:
    if (ctx->pc == 0x1515F8u) {
        ctx->pc = 0x1515F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515F4u;
        // 0x1515f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1515FCu;
        goto label_1515fc;
    }
    ctx->pc = 0x1515F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1515FCu);
        ctx->pc = 0x1515F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1515F4u;
        // 0x1515f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1515F4u, 0x1515FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1515FCu;
label_1515fc:
    // 0x1515fc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1515fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_151600:
    // 0x151600: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x151600u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_151604:
    // 0x151604: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x151604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_151608:
    // 0x151608: 0x34043  sra         $t0, $v1, 1
    ctx->pc = 0x151608u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 3), 1));
label_15160c:
    // 0x15160c: 0x1900000b  blez        $t0, . + 4 + (0xB << 2)
label_151610:
    if (ctx->pc == 0x151610u) {
        ctx->pc = 0x151610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15160Cu;
        // 0x151610: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151614u;
        goto label_151614;
    }
    ctx->pc = 0x15160Cu;
    {
        const bool branch_taken_0x15160c = (GPR_S64(ctx, 8) <= 0);
        ctx->pc = 0x151610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15160Cu;
        // 0x151610: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15160c) {
            ctx->pc = 0x15163Cu;
            goto label_15163c;
        }
    }
    ctx->pc = 0x151614u;
label_151614:
    // 0x151614: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x151614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_151618:
    // 0x151618: 0x84e40000  lh          $a0, 0x0($a3)
    ctx->pc = 0x151618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_15161c:
    // 0x15161c: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x15161cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
label_151620:
    // 0x151620: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x151620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
label_151624:
    // 0x151624: 0x42823  negu        $a1, $a0
    ctx->pc = 0x151624u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
label_151628:
    // 0x151628: 0x28820000  slti        $v0, $a0, 0x0
    ctx->pc = 0x151628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)0) ? 1 : 0);
label_15162c:
    // 0x15162c: 0xa2200b  movn        $a0, $a1, $v0
    ctx->pc = 0x15162cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
label_151630:
    // 0x151630: 0x264182a  slt         $v1, $s3, $a0
    ctx->pc = 0x151630u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_151634:
    // 0x151634: 0x14c0fff8  bnez        $a2, . + 4 + (-0x8 << 2)
label_151638:
    if (ctx->pc == 0x151638u) {
        ctx->pc = 0x151638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151634u;
        // 0x151638: 0x83980b  movn        $s3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15163Cu;
        goto label_15163c;
    }
    ctx->pc = 0x151634u;
    {
        const bool branch_taken_0x151634 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x151638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151634u;
        // 0x151638: 0x83980b  movn        $s3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151634) {
            ctx->pc = 0x151618u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151618;
        }
    }
    ctx->pc = 0x15163Cu;
label_15163c:
    // 0x15163c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x15163cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_151640:
    // 0x151640: 0x2088021  addu        $s0, $s0, $t0
    ctx->pc = 0x151640u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
label_151644:
    // 0x151644: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151644u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151648:
    // 0x151648: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x151648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_15164c:
    // 0x15164c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x15164cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_151650:
    // 0x151650: 0x40f809  jalr        $v0
label_151654:
    if (ctx->pc == 0x151654u) {
        ctx->pc = 0x151654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151650u;
        // 0x151654: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151658u;
        goto label_151658;
    }
    ctx->pc = 0x151650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151658u);
        ctx->pc = 0x151654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151650u;
        // 0x151654: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151650u, 0x151658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151658u;
label_151658:
    // 0x151658: 0x212182a  slt         $v1, $s0, $s2
    ctx->pc = 0x151658u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_15165c:
    // 0x15165c: 0x5460ffe0  bnel        $v1, $zero, . + 4 + (-0x20 << 2)
label_151660:
    if (ctx->pc == 0x151660u) {
        ctx->pc = 0x151660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15165Cu;
        // 0x151660: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151664u;
        goto label_151664;
    }
    ctx->pc = 0x15165Cu;
    {
        const bool branch_taken_0x15165c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15165c) {
            ctx->pc = 0x151660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15165Cu;
            // 0x151660: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1515E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1515e0;
        }
    }
    ctx->pc = 0x151664u;
label_151664:
    // 0x151664: 0x8ee40000  lw          $a0, 0x0($s7)
    ctx->pc = 0x151664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_151668:
    // 0x151668: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x151668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_15166c:
    // 0x15166c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x15166cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_151670:
    // 0x151670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x151670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_151674:
    // 0x151674: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x151674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_151678:
    // 0x151678: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x151678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_15167c:
    // 0x15167c: 0x40f809  jalr        $v0
label_151680:
    if (ctx->pc == 0x151680u) {
        ctx->pc = 0x151680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15167Cu;
        // 0x151680: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151684u;
        goto label_151684;
    }
    ctx->pc = 0x15167Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x151684u);
        ctx->pc = 0x151680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15167Cu;
        // 0x151680: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15167Cu, 0x151684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x151684u;
label_151684:
    // 0x151684: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x151684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_151688:
    // 0x151688: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_15168c:
    if (ctx->pc == 0x15168Cu) {
        ctx->pc = 0x15168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151688u;
        // 0x15168c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151690u;
        goto label_151690;
    }
    ctx->pc = 0x151688u;
    {
        const bool branch_taken_0x151688 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151688u;
        // 0x15168c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151688) {
            ctx->pc = 0x1516B0u;
            goto label_1516b0;
        }
    }
    ctx->pc = 0x151690u;
label_151690:
    // 0x151690: 0x0  nop
    ctx->pc = 0x151690u;
    // NOP
label_151694:
    // 0x151694: 0x0  nop
    ctx->pc = 0x151694u;
    // NOP
label_151698:
    // 0x151698: 0x0  nop
    ctx->pc = 0x151698u;
    // NOP
label_15169c:
    // 0x15169c: 0x0  nop
    ctx->pc = 0x15169cu;
    // NOP
label_1516a0:
    // 0x1516a0: 0x0  nop
    ctx->pc = 0x1516a0u;
    // NOP
label_1516a4:
    // 0x1516a4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
label_1516a8:
    if (ctx->pc == 0x1516A8u) {
        ctx->pc = 0x1516ACu;
        goto label_1516ac;
    }
    ctx->pc = 0x1516A4u;
    {
        const bool branch_taken_0x1516a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1516a4) {
            ctx->pc = 0x151690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151690;
        }
    }
    ctx->pc = 0x1516ACu;
label_1516ac:
    // 0x1516ac: 0x0  nop
    ctx->pc = 0x1516acu;
    // NOP
label_1516b0:
    // 0x1516b0: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x1516b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1516b4:
    // 0x1516b4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1516b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1516b8:
    // 0x1516b8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1516b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1516bc:
    // 0x1516bc: 0xacf30000  sw          $s3, 0x0($a3)
    ctx->pc = 0x1516bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 19));
label_1516c0:
    // 0x1516c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1516c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1516c4:
    // 0x1516c4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x1516c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1516c8:
    // 0x1516c8: 0x26d6ffff  addiu       $s6, $s6, -0x1
    ctx->pc = 0x1516c8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
label_1516cc:
    // 0x1516cc: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1516ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1516d0:
    // 0x1516d0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1516d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1516d4:
    // 0x1516d4: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x1516d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
label_1516d8:
    // 0x1516d8: 0x8c680020  lw          $t0, 0x20($v1)
    ctx->pc = 0x1516d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1516dc:
    // 0x1516dc: 0x8e830020  lw          $v1, 0x20($s4)
    ctx->pc = 0x1516dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_1516e0:
    // 0x1516e0: 0xacf2000c  sw          $s2, 0xC($a3)
    ctx->pc = 0x1516e0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 18));
label_1516e4:
    // 0x1516e4: 0x100f809  jalr        $t0
label_1516e8:
    if (ctx->pc == 0x1516E8u) {
        ctx->pc = 0x1516E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1516E4u;
        // 0x1516e8: 0xace30008  sw          $v1, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1516ECu;
        goto label_1516ec;
    }
    ctx->pc = 0x1516E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 8);
        SET_GPR_U32(ctx, 31, 0x1516ECu);
        ctx->pc = 0x1516E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1516E4u;
        // 0x1516e8: 0xace30008  sw          $v1, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1516E4u, 0x1516ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1516ECu;
label_1516ec:
    // 0x1516ec: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1516ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1516f0:
    // 0x1516f0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1516f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_1516f4:
    // 0x1516f4: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1516f4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
label_1516f8:
    // 0x1516f8: 0x8e83002c  lw          $v1, 0x2C($s4)
    ctx->pc = 0x1516f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 44)));
label_1516fc:
    // 0x1516fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1516fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_151700:
    // 0x151700: 0x16c0ffb1  bnez        $s6, . + 4 + (-0x4F << 2)
label_151704:
    if (ctx->pc == 0x151704u) {
        ctx->pc = 0x151704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151700u;
        // 0x151704: 0xae83002c  sw          $v1, 0x2C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151708u;
        goto label_151708;
    }
    ctx->pc = 0x151700u;
    {
        const bool branch_taken_0x151700 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x151704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151700u;
        // 0x151704: 0xae83002c  sw          $v1, 0x2C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151700) {
            ctx->pc = 0x1515C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1515c8;
        }
    }
    ctx->pc = 0x151708u;
label_151708:
    // 0x151708: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x151708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_15170c:
    // 0x15170c: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x15170cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
label_151710:
    // 0x151710: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x151710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
label_151714:
    // 0x151714: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x151714u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
label_151718:
    // 0x151718: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x151718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_15171c:
    // 0x15171c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x15171cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_151720:
    // 0x151720: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x151720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_151724:
    // 0x151724: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x151724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_151728:
    // 0x151728: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x151728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_15172c:
    // 0x15172c: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
label_151730:
    if (ctx->pc == 0x151730u) {
        ctx->pc = 0x151730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15172Cu;
        // 0x151730: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151734u;
        goto label_151734;
    }
    ctx->pc = 0x15172Cu;
    {
        const bool branch_taken_0x15172c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x151730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15172Cu;
        // 0x151730: 0xafa3002c  sw          $v1, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15172c) {
            ctx->pc = 0x151548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_151548;
        }
    }
    ctx->pc = 0x151734u;
label_151734:
    // 0x151734: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x151734u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_151738:
    // 0x151738: 0xdfb10038  ld          $s1, 0x38($sp)
    ctx->pc = 0x151738u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 56)));
label_15173c:
    // 0x15173c: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x15173cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_151740:
    // 0x151740: 0xdfb30048  ld          $s3, 0x48($sp)
    ctx->pc = 0x151740u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 72)));
label_151744:
    // 0x151744: 0xdfb40050  ld          $s4, 0x50($sp)
    ctx->pc = 0x151744u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_151748:
    // 0x151748: 0xdfb50058  ld          $s5, 0x58($sp)
    ctx->pc = 0x151748u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 88)));
label_15174c:
    // 0x15174c: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x15174cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_151750:
    // 0x151750: 0xdfb70068  ld          $s7, 0x68($sp)
    ctx->pc = 0x151750u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 104)));
label_151754:
    // 0x151754: 0xdfbe0070  ld          $fp, 0x70($sp)
    ctx->pc = 0x151754u;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_151758:
    // 0x151758: 0xdfbf0078  ld          $ra, 0x78($sp)
    ctx->pc = 0x151758u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 120)));
label_15175c:
    // 0x15175c: 0x3e00008  jr          $ra
label_151760:
    if (ctx->pc == 0x151760u) {
        ctx->pc = 0x151760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15175Cu;
        // 0x151760: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x151764u;
        goto label_151764;
    }
    ctx->pc = 0x15175Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15175Cu;
        // 0x151760: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15175Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151764u;
label_151764:
    // 0x151764: 0x0  nop
    ctx->pc = 0x151764u;
    // NOP
    ctx->pc = 0x151768u;
}
