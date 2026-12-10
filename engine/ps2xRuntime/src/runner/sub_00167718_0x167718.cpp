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

// Function: sub_00167718
// Address: 0x167718 - 0x167a40
void sub_00167718_0x167718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00167718_0x167718");
#endif

    switch (ctx->pc) {
        case 0x167718u: goto label_167718;
        case 0x16771cu: goto label_16771c;
        case 0x167720u: goto label_167720;
        case 0x167724u: goto label_167724;
        case 0x167728u: goto label_167728;
        case 0x16772cu: goto label_16772c;
        case 0x167730u: goto label_167730;
        case 0x167734u: goto label_167734;
        case 0x167738u: goto label_167738;
        case 0x16773cu: goto label_16773c;
        case 0x167740u: goto label_167740;
        case 0x167744u: goto label_167744;
        case 0x167748u: goto label_167748;
        case 0x16774cu: goto label_16774c;
        case 0x167750u: goto label_167750;
        case 0x167754u: goto label_167754;
        case 0x167758u: goto label_167758;
        case 0x16775cu: goto label_16775c;
        case 0x167760u: goto label_167760;
        case 0x167764u: goto label_167764;
        case 0x167768u: goto label_167768;
        case 0x16776cu: goto label_16776c;
        case 0x167770u: goto label_167770;
        case 0x167774u: goto label_167774;
        case 0x167778u: goto label_167778;
        case 0x16777cu: goto label_16777c;
        case 0x167780u: goto label_167780;
        case 0x167784u: goto label_167784;
        case 0x167788u: goto label_167788;
        case 0x16778cu: goto label_16778c;
        case 0x167790u: goto label_167790;
        case 0x167794u: goto label_167794;
        case 0x167798u: goto label_167798;
        case 0x16779cu: goto label_16779c;
        case 0x1677a0u: goto label_1677a0;
        case 0x1677a4u: goto label_1677a4;
        case 0x1677a8u: goto label_1677a8;
        case 0x1677acu: goto label_1677ac;
        case 0x1677b0u: goto label_1677b0;
        case 0x1677b4u: goto label_1677b4;
        case 0x1677b8u: goto label_1677b8;
        case 0x1677bcu: goto label_1677bc;
        case 0x1677c0u: goto label_1677c0;
        case 0x1677c4u: goto label_1677c4;
        case 0x1677c8u: goto label_1677c8;
        case 0x1677ccu: goto label_1677cc;
        case 0x1677d0u: goto label_1677d0;
        case 0x1677d4u: goto label_1677d4;
        case 0x1677d8u: goto label_1677d8;
        case 0x1677dcu: goto label_1677dc;
        case 0x1677e0u: goto label_1677e0;
        case 0x1677e4u: goto label_1677e4;
        case 0x1677e8u: goto label_1677e8;
        case 0x1677ecu: goto label_1677ec;
        case 0x1677f0u: goto label_1677f0;
        case 0x1677f4u: goto label_1677f4;
        case 0x1677f8u: goto label_1677f8;
        case 0x1677fcu: goto label_1677fc;
        case 0x167800u: goto label_167800;
        case 0x167804u: goto label_167804;
        case 0x167808u: goto label_167808;
        case 0x16780cu: goto label_16780c;
        case 0x167810u: goto label_167810;
        case 0x167814u: goto label_167814;
        case 0x167818u: goto label_167818;
        case 0x16781cu: goto label_16781c;
        case 0x167820u: goto label_167820;
        case 0x167824u: goto label_167824;
        case 0x167828u: goto label_167828;
        case 0x16782cu: goto label_16782c;
        case 0x167830u: goto label_167830;
        case 0x167834u: goto label_167834;
        case 0x167838u: goto label_167838;
        case 0x16783cu: goto label_16783c;
        case 0x167840u: goto label_167840;
        case 0x167844u: goto label_167844;
        case 0x167848u: goto label_167848;
        case 0x16784cu: goto label_16784c;
        case 0x167850u: goto label_167850;
        case 0x167854u: goto label_167854;
        case 0x167858u: goto label_167858;
        case 0x16785cu: goto label_16785c;
        case 0x167860u: goto label_167860;
        case 0x167864u: goto label_167864;
        case 0x167868u: goto label_167868;
        case 0x16786cu: goto label_16786c;
        case 0x167870u: goto label_167870;
        case 0x167874u: goto label_167874;
        case 0x167878u: goto label_167878;
        case 0x16787cu: goto label_16787c;
        case 0x167880u: goto label_167880;
        case 0x167884u: goto label_167884;
        case 0x167888u: goto label_167888;
        case 0x16788cu: goto label_16788c;
        case 0x167890u: goto label_167890;
        case 0x167894u: goto label_167894;
        case 0x167898u: goto label_167898;
        case 0x16789cu: goto label_16789c;
        case 0x1678a0u: goto label_1678a0;
        case 0x1678a4u: goto label_1678a4;
        case 0x1678a8u: goto label_1678a8;
        case 0x1678acu: goto label_1678ac;
        case 0x1678b0u: goto label_1678b0;
        case 0x1678b4u: goto label_1678b4;
        case 0x1678b8u: goto label_1678b8;
        case 0x1678bcu: goto label_1678bc;
        case 0x1678c0u: goto label_1678c0;
        case 0x1678c4u: goto label_1678c4;
        case 0x1678c8u: goto label_1678c8;
        case 0x1678ccu: goto label_1678cc;
        case 0x1678d0u: goto label_1678d0;
        case 0x1678d4u: goto label_1678d4;
        case 0x1678d8u: goto label_1678d8;
        case 0x1678dcu: goto label_1678dc;
        case 0x1678e0u: goto label_1678e0;
        case 0x1678e4u: goto label_1678e4;
        case 0x1678e8u: goto label_1678e8;
        case 0x1678ecu: goto label_1678ec;
        case 0x1678f0u: goto label_1678f0;
        case 0x1678f4u: goto label_1678f4;
        case 0x1678f8u: goto label_1678f8;
        case 0x1678fcu: goto label_1678fc;
        case 0x167900u: goto label_167900;
        case 0x167904u: goto label_167904;
        case 0x167908u: goto label_167908;
        case 0x16790cu: goto label_16790c;
        case 0x167910u: goto label_167910;
        case 0x167914u: goto label_167914;
        case 0x167918u: goto label_167918;
        case 0x16791cu: goto label_16791c;
        case 0x167920u: goto label_167920;
        case 0x167924u: goto label_167924;
        case 0x167928u: goto label_167928;
        case 0x16792cu: goto label_16792c;
        case 0x167930u: goto label_167930;
        case 0x167934u: goto label_167934;
        case 0x167938u: goto label_167938;
        case 0x16793cu: goto label_16793c;
        case 0x167940u: goto label_167940;
        case 0x167944u: goto label_167944;
        case 0x167948u: goto label_167948;
        case 0x16794cu: goto label_16794c;
        case 0x167950u: goto label_167950;
        case 0x167954u: goto label_167954;
        case 0x167958u: goto label_167958;
        case 0x16795cu: goto label_16795c;
        case 0x167960u: goto label_167960;
        case 0x167964u: goto label_167964;
        case 0x167968u: goto label_167968;
        case 0x16796cu: goto label_16796c;
        case 0x167970u: goto label_167970;
        case 0x167974u: goto label_167974;
        case 0x167978u: goto label_167978;
        case 0x16797cu: goto label_16797c;
        case 0x167980u: goto label_167980;
        case 0x167984u: goto label_167984;
        case 0x167988u: goto label_167988;
        case 0x16798cu: goto label_16798c;
        case 0x167990u: goto label_167990;
        case 0x167994u: goto label_167994;
        case 0x167998u: goto label_167998;
        case 0x16799cu: goto label_16799c;
        case 0x1679a0u: goto label_1679a0;
        case 0x1679a4u: goto label_1679a4;
        case 0x1679a8u: goto label_1679a8;
        case 0x1679acu: goto label_1679ac;
        case 0x1679b0u: goto label_1679b0;
        case 0x1679b4u: goto label_1679b4;
        case 0x1679b8u: goto label_1679b8;
        case 0x1679bcu: goto label_1679bc;
        case 0x1679c0u: goto label_1679c0;
        case 0x1679c4u: goto label_1679c4;
        case 0x1679c8u: goto label_1679c8;
        case 0x1679ccu: goto label_1679cc;
        case 0x1679d0u: goto label_1679d0;
        case 0x1679d4u: goto label_1679d4;
        case 0x1679d8u: goto label_1679d8;
        case 0x1679dcu: goto label_1679dc;
        case 0x1679e0u: goto label_1679e0;
        case 0x1679e4u: goto label_1679e4;
        case 0x1679e8u: goto label_1679e8;
        case 0x1679ecu: goto label_1679ec;
        case 0x1679f0u: goto label_1679f0;
        case 0x1679f4u: goto label_1679f4;
        case 0x1679f8u: goto label_1679f8;
        case 0x1679fcu: goto label_1679fc;
        case 0x167a00u: goto label_167a00;
        case 0x167a04u: goto label_167a04;
        case 0x167a08u: goto label_167a08;
        case 0x167a0cu: goto label_167a0c;
        case 0x167a10u: goto label_167a10;
        case 0x167a14u: goto label_167a14;
        case 0x167a18u: goto label_167a18;
        case 0x167a1cu: goto label_167a1c;
        case 0x167a20u: goto label_167a20;
        case 0x167a24u: goto label_167a24;
        case 0x167a28u: goto label_167a28;
        case 0x167a2cu: goto label_167a2c;
        case 0x167a30u: goto label_167a30;
        case 0x167a34u: goto label_167a34;
        case 0x167a38u: goto label_167a38;
        case 0x167a3cu: goto label_167a3c;
        default: break;
    }

    ctx->pc = 0x167718u;

label_167718:
    // 0x167718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x167718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_16771c:
    // 0x16771c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16771cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_167720:
    // 0x167720: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x167720u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_167724:
    // 0x167724: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x167724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_167728:
    // 0x167728: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x167728u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_16772c:
    // 0x16772c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16772cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_167730:
    // 0x167730: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_167734:
    if (ctx->pc == 0x167734u) {
        ctx->pc = 0x167734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167730u;
        // 0x167734: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167738u;
        goto label_167738;
    }
    ctx->pc = 0x167730u;
    {
        const bool branch_taken_0x167730 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x167734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167730u;
        // 0x167734: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167730) {
            ctx->pc = 0x167744u;
            goto label_167744;
        }
    }
    ctx->pc = 0x167738u;
label_167738:
    // 0x167738: 0xc0597ea  jal         func_165FA8
label_16773c:
    if (ctx->pc == 0x16773Cu) {
        ctx->pc = 0x167740u;
        goto label_167740;
    }
    ctx->pc = 0x167738u;
    SET_GPR_U32(ctx, 31, 0x167740u);
    ctx->pc = 0x165FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FA8u, 0x167738u, 0x167740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167740u;
label_167740:
    // 0x167740: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x167740u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167744:
    // 0x167744: 0xc059db2  jal         func_1676C8
label_167748:
    if (ctx->pc == 0x167748u) {
        ctx->pc = 0x167748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167744u;
        // 0x167748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16774Cu;
        goto label_16774c;
    }
    ctx->pc = 0x167744u;
    SET_GPR_U32(ctx, 31, 0x16774Cu);
    ctx->pc = 0x167748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167744u;
    // 0x167748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1676C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1676C8u, 0x167744u, 0x16774Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16774Cu;
label_16774c:
    // 0x16774c: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x16774cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
label_167750:
    // 0x167750: 0x2472e210  addiu       $s2, $v1, -0x1DF0
    ctx->pc = 0x167750u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959632));
label_167754:
    // 0x167754: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x167754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_167758:
    // 0x167758: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x167758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16775c:
    // 0x16775c: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
label_167760:
    if (ctx->pc == 0x167760u) {
        ctx->pc = 0x167760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16775Cu;
        // 0x167760: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167764u;
        goto label_167764;
    }
    ctx->pc = 0x16775Cu;
    {
        const bool branch_taken_0x16775c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x167760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16775Cu;
        // 0x167760: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16775c) {
            ctx->pc = 0x167798u;
            goto label_167798;
        }
    }
    ctx->pc = 0x167764u;
label_167764:
    // 0x167764: 0xc070482  jal         func_1C1208
label_167768:
    if (ctx->pc == 0x167768u) {
        ctx->pc = 0x16776Cu;
        goto label_16776c;
    }
    ctx->pc = 0x167764u;
    SET_GPR_U32(ctx, 31, 0x16776Cu);
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x167764u, 0x16776Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16776Cu;
label_16776c:
    // 0x16776c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16776cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
label_167770:
    // 0x167770: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x167770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_167774:
    // 0x167774: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167774u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167778:
    // 0x167778: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x167778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16777c:
    // 0x16777c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16777cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_167780:
    // 0x167780: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x167780u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_167784:
    // 0x167784: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x167784u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_167788:
    // 0x167788: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x167788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_16778c:
    // 0x16778c: 0x24a5c048  addiu       $a1, $a1, -0x3FB8
    ctx->pc = 0x16778cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950984));
label_167790:
    // 0x167790: 0x8070316  j           func_1C0C58
label_167794:
    if (ctx->pc == 0x167794u) {
        ctx->pc = 0x167794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167790u;
        // 0x167794: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167798u;
        goto label_167798;
    }
    ctx->pc = 0x167790u;
    ctx->pc = 0x167794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167790u;
    // 0x167794: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    sub_001C0C58_0x1c0c58(rdram, ctx, runtime); return;
    ctx->pc = 0x167798u;
label_167798:
    // 0x167798: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167798u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_16779c:
    // 0x16779c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16779cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_1677a0:
    // 0x1677a0: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1677a0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1677a4:
    // 0x1677a4: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x1677a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_1677a8:
    // 0x1677a8: 0x3e00008  jr          $ra
label_1677ac:
    if (ctx->pc == 0x1677ACu) {
        ctx->pc = 0x1677ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677A8u;
        // 0x1677ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677B0u;
        goto label_1677b0;
    }
    ctx->pc = 0x1677A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1677ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677A8u;
        // 0x1677ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1677A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1677B0u;
label_1677b0:
    // 0x1677b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1677b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1677b4:
    // 0x1677b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1677b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1677b8:
    // 0x1677b8: 0xc059724  jal         func_165C90
label_1677bc:
    if (ctx->pc == 0x1677BCu) {
        ctx->pc = 0x1677C0u;
        goto label_1677c0;
    }
    ctx->pc = 0x1677B8u;
    SET_GPR_U32(ctx, 31, 0x1677C0u);
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x1677B8u, 0x1677C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1677C0u;
label_1677c0:
    // 0x1677c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1677c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1677c4:
    // 0x1677c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1677c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1677c8:
    // 0x1677c8: 0x3e00008  jr          $ra
label_1677cc:
    if (ctx->pc == 0x1677CCu) {
        ctx->pc = 0x1677CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677C8u;
        // 0x1677cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677D0u;
        goto label_1677d0;
    }
    ctx->pc = 0x1677C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1677CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677C8u;
        // 0x1677cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1677C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1677D0u;
label_1677d0:
    // 0x1677d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1677d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1677d4:
    // 0x1677d4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1677d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_1677d8:
    // 0x1677d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1677d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1677dc:
    // 0x1677dc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1677dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_1677e0:
    // 0x1677e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1677e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1677e4:
    // 0x1677e4: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
label_1677e8:
    if (ctx->pc == 0x1677E8u) {
        ctx->pc = 0x1677E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677E4u;
        // 0x1677e8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677ECu;
        goto label_1677ec;
    }
    ctx->pc = 0x1677E4u;
    {
        const bool branch_taken_0x1677e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1677E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677E4u;
        // 0x1677e8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1677e4) {
            ctx->pc = 0x167800u;
            goto label_167800;
        }
    }
    ctx->pc = 0x1677ECu;
label_1677ec:
    // 0x1677ec: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1677ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1677f0:
    // 0x1677f0: 0xc05964c  jal         func_165930
label_1677f4:
    if (ctx->pc == 0x1677F4u) {
        ctx->pc = 0x1677F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677F0u;
        // 0x1677f4: 0x2484c050  addiu       $a0, $a0, -0x3FB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1677F8u;
        goto label_1677f8;
    }
    ctx->pc = 0x1677F0u;
    SET_GPR_U32(ctx, 31, 0x1677F8u);
    ctx->pc = 0x1677F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1677F0u;
    // 0x1677f4: 0x2484c050  addiu       $a0, $a0, -0x3FB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1677F0u, 0x1677F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1677F8u;
label_1677f8:
    // 0x1677f8: 0x10000016  b           . + 4 + (0x16 << 2)
label_1677fc:
    if (ctx->pc == 0x1677FCu) {
        ctx->pc = 0x1677FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677F8u;
        // 0x1677fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167800u;
        goto label_167800;
    }
    ctx->pc = 0x1677F8u;
    {
        const bool branch_taken_0x1677f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1677FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1677F8u;
        // 0x1677fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1677f8) {
            ctx->pc = 0x167854u;
            goto label_167854;
        }
    }
    ctx->pc = 0x167800u;
label_167800:
    // 0x167800: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x167800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_167804:
    // 0x167804: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x167804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_167808:
    // 0x167808: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_16780c:
    if (ctx->pc == 0x16780Cu) {
        ctx->pc = 0x16780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167808u;
        // 0x16780c: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167810u;
        goto label_167810;
    }
    ctx->pc = 0x167808u;
    {
        const bool branch_taken_0x167808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167808u;
        // 0x16780c: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167808) {
            ctx->pc = 0x167850u;
            goto label_167850;
        }
    }
    ctx->pc = 0x167810u;
label_167810:
    // 0x167810: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x167810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_167814:
    // 0x167814: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167818:
    // 0x167818: 0x40f809  jalr        $v0
label_16781c:
    if (ctx->pc == 0x16781Cu) {
        ctx->pc = 0x16781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167818u;
        // 0x16781c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167820u;
        goto label_167820;
    }
    ctx->pc = 0x167818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x167820u);
        ctx->pc = 0x16781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167818u;
        // 0x16781c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167818u, 0x167820u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167820u;
label_167820:
    // 0x167820: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x167820u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_167824:
    // 0x167824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x167824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167828:
    // 0x167828: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x167828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_16782c:
    // 0x16782c: 0x8c620060  lw          $v0, 0x60($v1)
    ctx->pc = 0x16782cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
label_167830:
    // 0x167830: 0x240500c9  addiu       $a1, $zero, 0xC9
    ctx->pc = 0x167830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
label_167834:
    // 0x167834: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167838:
    // 0x167838: 0x40f809  jalr        $v0
label_16783c:
    if (ctx->pc == 0x16783Cu) {
        ctx->pc = 0x16783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167838u;
        // 0x16783c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167840u;
        goto label_167840;
    }
    ctx->pc = 0x167838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x167840u);
        ctx->pc = 0x16783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167838u;
        // 0x16783c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167838u, 0x167840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167840u;
label_167840:
    // 0x167840: 0x10803c  dsll32      $s0, $s0, 0
    ctx->pc = 0x167840u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
label_167844:
    // 0x167844: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x167844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_167848:
    // 0x167848: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x167848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_16784c:
    // 0x16784c: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x16784cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_167850:
    // 0x167850: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x167850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_167854:
    // 0x167854: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x167854u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167858:
    // 0x167858: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x167858u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_16785c:
    // 0x16785c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16785cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_167860:
    // 0x167860: 0x3e00008  jr          $ra
label_167864:
    if (ctx->pc == 0x167864u) {
        ctx->pc = 0x167864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167860u;
        // 0x167864: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167868u;
        goto label_167868;
    }
    ctx->pc = 0x167860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167860u;
        // 0x167864: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167868u;
label_167868:
    // 0x167868: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x167868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
label_16786c:
    // 0x16786c: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x16786cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_167870:
    // 0x167870: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x167870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_167874:
    // 0x167874: 0xffb30278  sd          $s3, 0x278($sp)
    ctx->pc = 0x167874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 19));
label_167878:
    // 0x167878: 0x27b30130  addiu       $s3, $sp, 0x130
    ctx->pc = 0x167878u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_16787c:
    // 0x16787c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16787cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_167880:
    // 0x167880: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x167880u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_167884:
    // 0x167884: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x167884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_167888:
    // 0x167888: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x167888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_16788c:
    // 0x16788c: 0xffb20270  sd          $s2, 0x270($sp)
    ctx->pc = 0x16788cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 18));
label_167890:
    // 0x167890: 0xffbf0280  sd          $ra, 0x280($sp)
    ctx->pc = 0x167890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 31));
label_167894:
    // 0x167894: 0xc059880  jal         func_166200
label_167898:
    if (ctx->pc == 0x167898u) {
        ctx->pc = 0x167898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167894u;
        // 0x167898: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16789Cu;
        goto label_16789c;
    }
    ctx->pc = 0x167894u;
    SET_GPR_U32(ctx, 31, 0x16789Cu);
    ctx->pc = 0x167898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167894u;
    // 0x167898: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x167894u, 0x16789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16789Cu;
label_16789c:
    // 0x16789c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16789cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1678a0:
    // 0x1678a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1678a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1678a4:
    // 0x1678a4: 0xc0597ee  jal         func_165FB8
label_1678a8:
    if (ctx->pc == 0x1678A8u) {
        ctx->pc = 0x1678A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678A4u;
        // 0x1678a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1678ACu;
        goto label_1678ac;
    }
    ctx->pc = 0x1678A4u;
    SET_GPR_U32(ctx, 31, 0x1678ACu);
    ctx->pc = 0x1678A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1678A4u;
    // 0x1678a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165FB8u, 0x1678A4u, 0x1678ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1678ACu;
label_1678ac:
    // 0x1678ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1678acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1678b0:
    // 0x1678b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1678b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1678b4:
    // 0x1678b4: 0x240500ca  addiu       $a1, $zero, 0xCA
    ctx->pc = 0x1678b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
label_1678b8:
    // 0x1678b8: 0x8e420060  lw          $v0, 0x60($s2)
    ctx->pc = 0x1678b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_1678bc:
    // 0x1678bc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1678bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1678c0:
    // 0x1678c0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_1678c4:
    if (ctx->pc == 0x1678C4u) {
        ctx->pc = 0x1678C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678C0u;
        // 0x1678c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1678C8u;
        goto label_1678c8;
    }
    ctx->pc = 0x1678C0u;
    {
        const bool branch_taken_0x1678c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1678C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678C0u;
        // 0x1678c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1678c0) {
            ctx->pc = 0x1678FCu;
            goto label_1678fc;
        }
    }
    ctx->pc = 0x1678C8u;
label_1678c8:
    // 0x1678c8: 0x40f809  jalr        $v0
label_1678cc:
    if (ctx->pc == 0x1678CCu) {
        ctx->pc = 0x1678D0u;
        goto label_1678d0;
    }
    ctx->pc = 0x1678C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1678D0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1678C8u, 0x1678D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1678D0u;
label_1678d0:
    // 0x1678d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1678d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1678d4:
    // 0x1678d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1678d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1678d8:
    // 0x1678d8: 0x8e420060  lw          $v0, 0x60($s2)
    ctx->pc = 0x1678d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_1678dc:
    // 0x1678dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1678dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1678e0:
    // 0x1678e0: 0x240500cb  addiu       $a1, $zero, 0xCB
    ctx->pc = 0x1678e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
label_1678e4:
    // 0x1678e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1678e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1678e8:
    // 0x1678e8: 0x40f809  jalr        $v0
label_1678ec:
    if (ctx->pc == 0x1678ECu) {
        ctx->pc = 0x1678ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678E8u;
        // 0x1678ec: 0x10803c  dsll32      $s0, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1678F0u;
        goto label_1678f0;
    }
    ctx->pc = 0x1678E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1678F0u);
        ctx->pc = 0x1678ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1678E8u;
        // 0x1678ec: 0x10803c  dsll32      $s0, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1678E8u, 0x1678F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1678F0u;
label_1678f0:
    // 0x1678f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1678f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1678f4:
    // 0x1678f4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1678f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_1678f8:
    // 0x1678f8: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x1678f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_1678fc:
    // 0x1678fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1678fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_167900:
    // 0x167900: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x167900u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_167904:
    // 0x167904: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x167904u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_167908:
    // 0x167908: 0xdfb20270  ld          $s2, 0x270($sp)
    ctx->pc = 0x167908u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_16790c:
    // 0x16790c: 0xdfb30278  ld          $s3, 0x278($sp)
    ctx->pc = 0x16790cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 632)));
label_167910:
    // 0x167910: 0xdfbf0280  ld          $ra, 0x280($sp)
    ctx->pc = 0x167910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 640)));
label_167914:
    // 0x167914: 0x3e00008  jr          $ra
label_167918:
    if (ctx->pc == 0x167918u) {
        ctx->pc = 0x167918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167914u;
        // 0x167918: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16791Cu;
        goto label_16791c;
    }
    ctx->pc = 0x167914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167914u;
        // 0x167918: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16791Cu;
label_16791c:
    // 0x16791c: 0x0  nop
    ctx->pc = 0x16791cu;
    // NOP
label_167920:
    // 0x167920: 0x27bdfd70  addiu       $sp, $sp, -0x290
    ctx->pc = 0x167920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966640));
label_167924:
    // 0x167924: 0xffb20270  sd          $s2, 0x270($sp)
    ctx->pc = 0x167924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 18));
label_167928:
    // 0x167928: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x167928u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_16792c:
    // 0x16792c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x16792cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_167930:
    // 0x167930: 0xffb10268  sd          $s1, 0x268($sp)
    ctx->pc = 0x167930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 616), GPR_U64(ctx, 17));
label_167934:
    // 0x167934: 0xffb30278  sd          $s3, 0x278($sp)
    ctx->pc = 0x167934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 632), GPR_U64(ctx, 19));
label_167938:
    // 0x167938: 0xffb40280  sd          $s4, 0x280($sp)
    ctx->pc = 0x167938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 640), GPR_U64(ctx, 20));
label_16793c:
    // 0x16793c: 0xffb00260  sd          $s0, 0x260($sp)
    ctx->pc = 0x16793cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 16));
label_167940:
    // 0x167940: 0xffbf0288  sd          $ra, 0x288($sp)
    ctx->pc = 0x167940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 648), GPR_U64(ctx, 31));
label_167944:
    // 0x167944: 0xc059724  jal         func_165C90
label_167948:
    if (ctx->pc == 0x167948u) {
        ctx->pc = 0x167948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167944u;
        // 0x167948: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16794Cu;
        goto label_16794c;
    }
    ctx->pc = 0x167944u;
    SET_GPR_U32(ctx, 31, 0x16794Cu);
    ctx->pc = 0x167948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x167944u;
    // 0x167948: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165C90u, 0x167944u, 0x16794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16794Cu;
label_16794c:
    // 0x16794c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x16794cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167950:
    // 0x167950: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x167950u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167954:
    // 0x167954: 0x27b30130  addiu       $s3, $sp, 0x130
    ctx->pc = 0x167954u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_167958:
    // 0x167958: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x167958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_16795c:
    // 0x16795c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x16795cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_167960:
    // 0x167960: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
label_167964:
    if (ctx->pc == 0x167964u) {
        ctx->pc = 0x167964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167960u;
        // 0x167964: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167968u;
        goto label_167968;
    }
    ctx->pc = 0x167960u;
    {
        const bool branch_taken_0x167960 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x167964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167960u;
        // 0x167964: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167960) {
            ctx->pc = 0x1679C0u;
            goto label_1679c0;
        }
    }
    ctx->pc = 0x167968u;
label_167968:
    // 0x167968: 0xc059880  jal         func_166200
label_16796c:
    if (ctx->pc == 0x16796Cu) {
        ctx->pc = 0x167970u;
        goto label_167970;
    }
    ctx->pc = 0x167968u;
    SET_GPR_U32(ctx, 31, 0x167970u);
    ctx->pc = 0x166200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166200u, 0x167968u, 0x167970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x167970u;
label_167970:
    // 0x167970: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x167970u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167974:
    // 0x167974: 0x8e230060  lw          $v1, 0x60($s1)
    ctx->pc = 0x167974u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_167978:
    // 0x167978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x167978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_16797c:
    // 0x16797c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x16797cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_167980:
    // 0x167980: 0x240500cc  addiu       $a1, $zero, 0xCC
    ctx->pc = 0x167980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
label_167984:
    // 0x167984: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_167988:
    if (ctx->pc == 0x167988u) {
        ctx->pc = 0x167988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167984u;
        // 0x167988: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16798Cu;
        goto label_16798c;
    }
    ctx->pc = 0x167984u;
    {
        const bool branch_taken_0x167984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x167988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167984u;
        // 0x167988: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167984) {
            ctx->pc = 0x1679C0u;
            goto label_1679c0;
        }
    }
    ctx->pc = 0x16798Cu;
label_16798c:
    // 0x16798c: 0x60f809  jalr        $v1
label_167990:
    if (ctx->pc == 0x167990u) {
        ctx->pc = 0x167994u;
        goto label_167994;
    }
    ctx->pc = 0x16798Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x167994u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16798Cu, 0x167994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167994u;
label_167994:
    // 0x167994: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x167994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_167998:
    // 0x167998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x167998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_16799c:
    // 0x16799c: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x16799cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1679a0:
    // 0x1679a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1679a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1679a4:
    // 0x1679a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1679a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1679a8:
    // 0x1679a8: 0x240500cd  addiu       $a1, $zero, 0xCD
    ctx->pc = 0x1679a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
label_1679ac:
    // 0x1679ac: 0x40f809  jalr        $v0
label_1679b0:
    if (ctx->pc == 0x1679B0u) {
        ctx->pc = 0x1679B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679ACu;
        // 0x1679b0: 0x10803c  dsll32      $s0, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1679B4u;
        goto label_1679b4;
    }
    ctx->pc = 0x1679ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1679B4u);
        ctx->pc = 0x1679B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679ACu;
        // 0x1679b0: 0x10803c  dsll32      $s0, $s0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) << (32 + 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1679ACu, 0x1679B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1679B4u;
label_1679b4:
    // 0x1679b4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1679b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1679b8:
    // 0x1679b8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1679b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
label_1679bc:
    // 0x1679bc: 0x202102d  daddu       $v0, $s0, $v0
    ctx->pc = 0x1679bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
label_1679c0:
    // 0x1679c0: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x1679c0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_1679c4:
    // 0x1679c4: 0xdfb10268  ld          $s1, 0x268($sp)
    ctx->pc = 0x1679c4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 616)));
label_1679c8:
    // 0x1679c8: 0xdfb20270  ld          $s2, 0x270($sp)
    ctx->pc = 0x1679c8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 624)));
label_1679cc:
    // 0x1679cc: 0xdfb30278  ld          $s3, 0x278($sp)
    ctx->pc = 0x1679ccu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 632)));
label_1679d0:
    // 0x1679d0: 0xdfb40280  ld          $s4, 0x280($sp)
    ctx->pc = 0x1679d0u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 640)));
label_1679d4:
    // 0x1679d4: 0xdfbf0288  ld          $ra, 0x288($sp)
    ctx->pc = 0x1679d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 648)));
label_1679d8:
    // 0x1679d8: 0x3e00008  jr          $ra
label_1679dc:
    if (ctx->pc == 0x1679DCu) {
        ctx->pc = 0x1679DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679D8u;
        // 0x1679dc: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1679E0u;
        goto label_1679e0;
    }
    ctx->pc = 0x1679D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1679DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679D8u;
        // 0x1679dc: 0x27bd0290  addiu       $sp, $sp, 0x290 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1679D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1679E0u;
label_1679e0:
    // 0x1679e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1679e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1679e4:
    // 0x1679e4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1679e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1679e8:
    // 0x1679e8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_1679ec:
    if (ctx->pc == 0x1679ECu) {
        ctx->pc = 0x1679ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679E8u;
        // 0x1679ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1679F0u;
        goto label_1679f0;
    }
    ctx->pc = 0x1679E8u;
    {
        const bool branch_taken_0x1679e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1679ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679E8u;
        // 0x1679ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1679e8) {
            ctx->pc = 0x167A08u;
            goto label_167a08;
        }
    }
    ctx->pc = 0x1679F0u;
label_1679f0:
    // 0x1679f0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1679f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
label_1679f4:
    // 0x1679f4: 0xc05964c  jal         func_165930
label_1679f8:
    if (ctx->pc == 0x1679F8u) {
        ctx->pc = 0x1679F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679F4u;
        // 0x1679f8: 0x2484c070  addiu       $a0, $a0, -0x3F90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1679FCu;
        goto label_1679fc;
    }
    ctx->pc = 0x1679F4u;
    SET_GPR_U32(ctx, 31, 0x1679FCu);
    ctx->pc = 0x1679F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1679F4u;
    // 0x1679f8: 0x2484c070  addiu       $a0, $a0, -0x3F90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165930u, 0x1679F4u, 0x1679FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1679FCu;
label_1679fc:
    // 0x1679fc: 0x1000000c  b           . + 4 + (0xC << 2)
label_167a00:
    if (ctx->pc == 0x167A00u) {
        ctx->pc = 0x167A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679FCu;
        // 0x167a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167A04u;
        goto label_167a04;
    }
    ctx->pc = 0x1679FCu;
    {
        const bool branch_taken_0x1679fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x167A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1679FCu;
        // 0x167a00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1679fc) {
            ctx->pc = 0x167A30u;
            goto label_167a30;
        }
    }
    ctx->pc = 0x167A04u;
label_167a04:
    // 0x167a04: 0x0  nop
    ctx->pc = 0x167a04u;
    // NOP
label_167a08:
    // 0x167a08: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x167a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_167a0c:
    // 0x167a0c: 0x8c420060  lw          $v0, 0x60($v0)
    ctx->pc = 0x167a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_167a10:
    // 0x167a10: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_167a14:
    if (ctx->pc == 0x167A14u) {
        ctx->pc = 0x167A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A10u;
        // 0x167a14: 0x2405012b  addiu       $a1, $zero, 0x12B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167A18u;
        goto label_167a18;
    }
    ctx->pc = 0x167A10u;
    {
        const bool branch_taken_0x167a10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x167A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A10u;
        // 0x167a14: 0x2405012b  addiu       $a1, $zero, 0x12B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
        ctx->in_delay_slot = false;
        if (branch_taken_0x167a10) {
            ctx->pc = 0x167A2Cu;
            goto label_167a2c;
        }
    }
    ctx->pc = 0x167A18u;
label_167a18:
    // 0x167a18: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x167a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_167a1c:
    // 0x167a1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x167a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_167a20:
    // 0x167a20: 0x40f809  jalr        $v0
label_167a24:
    if (ctx->pc == 0x167A24u) {
        ctx->pc = 0x167A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A20u;
        // 0x167a24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167A28u;
        goto label_167a28;
    }
    ctx->pc = 0x167A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x167A28u);
        ctx->pc = 0x167A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A20u;
        // 0x167a24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167A20u, 0x167A28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x167A28u;
label_167a28:
    // 0x167a28: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x167a28u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_167a2c:
    // 0x167a2c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x167a2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_167a30:
    // 0x167a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x167a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_167a34:
    // 0x167a34: 0x3e00008  jr          $ra
label_167a38:
    if (ctx->pc == 0x167A38u) {
        ctx->pc = 0x167A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A34u;
        // 0x167a38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x167A3Cu;
        goto label_167a3c;
    }
    ctx->pc = 0x167A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x167A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x167A34u;
        // 0x167a38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x167A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x167A3Cu;
label_167a3c:
    // 0x167a3c: 0x0  nop
    ctx->pc = 0x167a3cu;
    // NOP
    ctx->pc = 0x167a40u;
}
