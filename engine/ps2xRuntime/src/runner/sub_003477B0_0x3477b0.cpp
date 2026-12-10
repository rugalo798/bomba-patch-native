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

// Function: sub_003477B0
// Address: 0x3477b0 - 0x348370
void sub_003477B0_0x3477b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003477B0_0x3477b0");
#endif

    switch (ctx->pc) {
        case 0x3477e4u: goto label_3477e4;
        case 0x3477fcu: goto label_3477fc;
        case 0x347834u: goto label_347834;
        case 0x347868u: goto label_347868;
        case 0x347884u: goto label_347884;
        case 0x347894u: goto label_347894;
        case 0x3478a0u: goto label_3478a0;
        case 0x3478e8u: goto label_3478e8;
        case 0x347908u: goto label_347908;
        case 0x347910u: goto label_347910;
        case 0x347918u: goto label_347918;
        case 0x347930u: goto label_347930;
        case 0x347944u: goto label_347944;
        case 0x347958u: goto label_347958;
        case 0x347994u: goto label_347994;
        case 0x3479a0u: goto label_3479a0;
        case 0x3479acu: goto label_3479ac;
        case 0x3479d4u: goto label_3479d4;
        case 0x3479fcu: goto label_3479fc;
        case 0x347a84u: goto label_347a84;
        case 0x347aa0u: goto label_347aa0;
        case 0x347ab0u: goto label_347ab0;
        case 0x347ae0u: goto label_347ae0;
        case 0x347b58u: goto label_347b58;
        case 0x347b68u: goto label_347b68;
        case 0x347b88u: goto label_347b88;
        case 0x347b98u: goto label_347b98;
        case 0x347ba8u: goto label_347ba8;
        case 0x347bb8u: goto label_347bb8;
        case 0x347c38u: goto label_347c38;
        case 0x347c4cu: goto label_347c4c;
        case 0x347c5cu: goto label_347c5c;
        case 0x347c68u: goto label_347c68;
        case 0x347c6cu: goto label_347c6c;
        case 0x347c74u: goto label_347c74;
        case 0x347c7cu: goto label_347c7c;
        case 0x347ca8u: goto label_347ca8;
        case 0x347cb4u: goto label_347cb4;
        case 0x347d08u: goto label_347d08;
        case 0x347d20u: goto label_347d20;
        case 0x347d30u: goto label_347d30;
        case 0x347d38u: goto label_347d38;
        case 0x347d4cu: goto label_347d4c;
        case 0x347d54u: goto label_347d54;
        case 0x347d5cu: goto label_347d5c;
        case 0x347d64u: goto label_347d64;
        case 0x347d6cu: goto label_347d6c;
        case 0x347d74u: goto label_347d74;
        case 0x347d94u: goto label_347d94;
        case 0x347da8u: goto label_347da8;
        case 0x347dd0u: goto label_347dd0;
        case 0x347e00u: goto label_347e00;
        case 0x347ed8u: goto label_347ed8;
        case 0x347ee0u: goto label_347ee0;
        case 0x347ef4u: goto label_347ef4;
        case 0x347f0cu: goto label_347f0c;
        case 0x347f20u: goto label_347f20;
        case 0x347f34u: goto label_347f34;
        case 0x347f48u: goto label_347f48;
        case 0x347f4cu: goto label_347f4c;
        case 0x347f74u: goto label_347f74;
        case 0x347fbcu: goto label_347fbc;
        case 0x347fc4u: goto label_347fc4;
        case 0x347fccu: goto label_347fcc;
        case 0x347fe0u: goto label_347fe0;
        case 0x34801cu: goto label_34801c;
        case 0x348028u: goto label_348028;
        case 0x348034u: goto label_348034;
        case 0x348064u: goto label_348064;
        case 0x34806cu: goto label_34806c;
        case 0x348078u: goto label_348078;
        case 0x348084u: goto label_348084;
        case 0x348090u: goto label_348090;
        case 0x3480bcu: goto label_3480bc;
        case 0x3480ccu: goto label_3480cc;
        case 0x3480d8u: goto label_3480d8;
        case 0x3480e4u: goto label_3480e4;
        case 0x348118u: goto label_348118;
        case 0x348124u: goto label_348124;
        case 0x348178u: goto label_348178;
        case 0x348190u: goto label_348190;
        case 0x3481a0u: goto label_3481a0;
        case 0x3481a8u: goto label_3481a8;
        case 0x3481bcu: goto label_3481bc;
        case 0x3481c4u: goto label_3481c4;
        case 0x3481ccu: goto label_3481cc;
        case 0x3481d4u: goto label_3481d4;
        case 0x3481dcu: goto label_3481dc;
        case 0x3481e4u: goto label_3481e4;
        case 0x348204u: goto label_348204;
        case 0x348208u: goto label_348208;
        case 0x348220u: goto label_348220;
        case 0x348244u: goto label_348244;
        case 0x348258u: goto label_348258;
        case 0x348270u: goto label_348270;
        case 0x348284u: goto label_348284;
        case 0x348298u: goto label_348298;
        case 0x3482acu: goto label_3482ac;
        case 0x3482b4u: goto label_3482b4;
        case 0x3482bcu: goto label_3482bc;
        case 0x3482c4u: goto label_3482c4;
        case 0x348334u: goto label_348334;
        default: break;
    }

    ctx->pc = 0x3477b0u;

    // 0x3477b0: 0x27bdd3a0  addiu       $sp, $sp, -0x2C60
    ctx->pc = 0x3477b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294955936));
    // 0x3477b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x3477b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x3477b8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x3477b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x3477bc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3477bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x3477c0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3477c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3477c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3477c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3477c8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3477c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3477cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3477ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3477d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3477d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3477d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3477d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3477d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x3477d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x3477dc: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x3477DCu;
    SET_GPR_U32(ctx, 31, 0x3477E4u);
    ctx->pc = 0x3477E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3477DCu;
    // 0x3477e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x3477DCu, 0x3477E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3477E4u;
label_3477e4:
    // 0x3477e4: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x3477e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x3477e8: 0x93838298  lbu         $v1, -0x7D68($gp)
    ctx->pc = 0x3477e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935192)));
    // 0x3477ec: 0x93828299  lbu         $v0, -0x7D67($gp)
    ctx->pc = 0x3477ecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935193)));
    // 0x3477f0: 0xa3a32c5c  sb          $v1, 0x2C5C($sp)
    ctx->pc = 0x3477f0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11356), (uint8_t)GPR_U32(ctx, 3));
    // 0x3477f4: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x3477F4u;
    SET_GPR_U32(ctx, 31, 0x3477FCu);
    ctx->pc = 0x3477F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3477F4u;
    // 0x3477f8: 0xa3a22c5d  sb          $v0, 0x2C5D($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 11357), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x3477F4u, 0x3477FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3477FCu;
label_3477fc:
    // 0x3477fc: 0x3c03004f  lui         $v1, 0x4F
    ctx->pc = 0x3477fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)79 << 16));
    // 0x347800: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x347800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x347804: 0x8c630a50  lw          $v1, 0xA50($v1)
    ctx->pc = 0x347804u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4F0A50u));
    // 0x347808: 0x1064000a  beq         $v1, $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x347808u;
    {
        const bool branch_taken_0x347808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x347808) {
            ctx->pc = 0x347834u;
            goto label_347834;
        }
    }
    ctx->pc = 0x347810u;
    // 0x347810: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x347810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x347814: 0x90631609  lbu         $v1, 0x1609($v1)
    ctx->pc = 0x347814u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x571609u));
    // 0x347818: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x347818u;
    {
        const bool branch_taken_0x347818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x347818) {
            ctx->pc = 0x347834u;
            goto label_347834;
        }
    }
    ctx->pc = 0x347820u;
    // 0x347820: 0x90430011  lbu         $v1, 0x11($v0)
    ctx->pc = 0x347820u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x347824: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x347824u;
    {
        const bool branch_taken_0x347824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x347824) {
            ctx->pc = 0x347834u;
            goto label_347834;
        }
    }
    ctx->pc = 0x34782Cu;
    // 0x34782c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x34782Cu;
    {
        const bool branch_taken_0x34782c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x347830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34782Cu;
        // 0x347830: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34782c) {
            ctx->pc = 0x347838u;
            goto label_347838;
        }
    }
    ctx->pc = 0x347834u;
label_347834:
    // 0x347834: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x347834u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347838:
    // 0x347838: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x347838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34783c: 0x146402bd  bne         $v1, $a0, . + 4 + (0x2BD << 2)
    ctx->pc = 0x34783Cu;
    {
        const bool branch_taken_0x34783c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x34783c) {
            ctx->pc = 0x348334u;
            goto label_348334;
        }
    }
    ctx->pc = 0x347844u;
    // 0x347844: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x347844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x347848: 0x120301e0  beq         $s0, $v1, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x347848u;
    {
        const bool branch_taken_0x347848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x347848) {
            ctx->pc = 0x347FCCu;
            goto label_347fcc;
        }
    }
    ctx->pc = 0x347850u;
    // 0x347850: 0x1204002f  beq         $s0, $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x347850u;
    {
        const bool branch_taken_0x347850 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x347850) {
            ctx->pc = 0x347910u;
            goto label_347910;
        }
    }
    ctx->pc = 0x347858u;
    // 0x347858: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x347858u;
    {
        const bool branch_taken_0x347858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x347858) {
            ctx->pc = 0x347868u;
            goto label_347868;
        }
    }
    ctx->pc = 0x347860u;
    // 0x347860: 0x10000296  b           . + 4 + (0x296 << 2)
    ctx->pc = 0x347860u;
    {
        const bool branch_taken_0x347860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x347860) {
            ctx->pc = 0x3482BCu;
            goto label_3482bc;
        }
    }
    ctx->pc = 0x347868u;
label_347868:
    // 0x347868: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x34786c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x34786cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x347870: 0xa04015bd  sb          $zero, 0x15BD($v0)
    ctx->pc = 0x347870u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
    // 0x347874: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347878: 0xa06015bf  sb          $zero, 0x15BF($v1)
    ctx->pc = 0x347878u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
    // 0x34787c: 0xc08dd64  jal         func_237590
    ctx->pc = 0x34787Cu;
    SET_GPR_U32(ctx, 31, 0x347884u);
    ctx->pc = 0x347880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34787Cu;
    // 0x347880: 0xa04015be  sb          $zero, 0x15BE($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5566), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x237590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237590u, 0x34787Cu, 0x347884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347884u;
label_347884:
    // 0x347884: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x347884u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x347888: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x347888u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34788c: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x34788cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x347890: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x347890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_347894:
    // 0x347894: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x347894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347898: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x347898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34789c: 0x0  nop
    ctx->pc = 0x34789cu;
    // NOP
label_3478a0:
    // 0x3478a0: 0xa0830042  sb          $v1, 0x42($a0)
    ctx->pc = 0x3478a0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x3478a4: 0xa083038a  sb          $v1, 0x38A($a0)
    ctx->pc = 0x3478a4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 906), (uint8_t)GPR_U32(ctx, 3));
    // 0x3478a8: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x3478a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x3478ac: 0xa08306d2  sb          $v1, 0x6D2($a0)
    ctx->pc = 0x3478acu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1746), (uint8_t)GPR_U32(ctx, 3));
    // 0x3478b0: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x3478b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x3478b4: 0xa0830a1a  sb          $v1, 0xA1A($a0)
    ctx->pc = 0x3478b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2586), (uint8_t)GPR_U32(ctx, 3));
    // 0x3478b8: 0xa0830d62  sb          $v1, 0xD62($a0)
    ctx->pc = 0x3478b8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3426), (uint8_t)GPR_U32(ctx, 3));
    // 0x3478bc: 0xa08310aa  sb          $v1, 0x10AA($a0)
    ctx->pc = 0x3478bcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4266), (uint8_t)GPR_U32(ctx, 3));
    // 0x3478c0: 0xa08313f2  sb          $v1, 0x13F2($a0)
    ctx->pc = 0x3478c0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5106), (uint8_t)GPR_U32(ctx, 3));
    // 0x3478c4: 0xa083173a  sb          $v1, 0x173A($a0)
    ctx->pc = 0x3478c4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5946), (uint8_t)GPR_U32(ctx, 3));
    // 0x3478c8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3478C8u;
    {
        const bool branch_taken_0x3478c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3478CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478C8u;
        // 0x3478cc: 0x24841a40  addiu       $a0, $a0, 0x1A40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3478c8) {
            ctx->pc = 0x3478A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3478a0;
        }
    }
    ctx->pc = 0x3478D0u;
    // 0x3478d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3478d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3478d4: 0x28e20002  slti        $v0, $a3, 0x2
    ctx->pc = 0x3478d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x3478d8: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3478D8u;
    {
        const bool branch_taken_0x3478d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3478DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3478D8u;
        // 0x3478dc: 0x24a56900  addiu       $a1, $a1, 0x6900 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26880));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3478d8) {
            ctx->pc = 0x347894u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347894;
        }
    }
    ctx->pc = 0x3478E0u;
    // 0x3478e0: 0xc0a18cc  jal         func_286330
    ctx->pc = 0x3478E0u;
    SET_GPR_U32(ctx, 31, 0x3478E8u);
    ctx->pc = 0x3478E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3478E0u;
    // 0x3478e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286330u, 0x3478E0u, 0x3478E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3478E8u;
label_3478e8:
    // 0x3478e8: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x3478e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3478ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3478ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3478f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3478f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3478f4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3478f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3478f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3478f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3478fc: 0x90480012  lbu         $t0, 0x12($v0)
    ctx->pc = 0x3478fcu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x347900: 0xc0a1880  jal         func_286200
    ctx->pc = 0x347900u;
    SET_GPR_U32(ctx, 31, 0x347908u);
    ctx->pc = 0x347904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347900u;
    // 0x347904: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286200u, 0x347900u, 0x347908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347908u;
label_347908:
    // 0x347908: 0x1000026c  b           . + 4 + (0x26C << 2)
    ctx->pc = 0x347908u;
    {
        const bool branch_taken_0x347908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x347908) {
            ctx->pc = 0x3482BCu;
            goto label_3482bc;
        }
    }
    ctx->pc = 0x347910u;
label_347910:
    // 0x347910: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x347910u;
    SET_GPR_U32(ctx, 31, 0x347918u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x347910u, 0x347918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347918u;
label_347918:
    // 0x347918: 0x90420006  lbu         $v0, 0x6($v0)
    ctx->pc = 0x347918u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x34791c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x34791Cu;
    {
        const bool branch_taken_0x34791c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34791c) {
            ctx->pc = 0x347930u;
            goto label_347930;
        }
    }
    ctx->pc = 0x347924u;
    // 0x347924: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347928: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x347928u;
    {
        const bool branch_taken_0x347928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347928u;
        // 0x34792c: 0xa04015bd  sb          $zero, 0x15BD($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5565), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347928) {
            ctx->pc = 0x34793Cu;
            goto label_34793c;
        }
    }
    ctx->pc = 0x347930u;
label_347930:
    // 0x347930: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x347930u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347934: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347938: 0xa04315bd  sb          $v1, 0x15BD($v0)
    ctx->pc = 0x347938u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
label_34793c:
    // 0x34793c: 0xc0863c8  jal         func_218F20
    ctx->pc = 0x34793Cu;
    SET_GPR_U32(ctx, 31, 0x347944u);
    ctx->pc = 0x218F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218F20u, 0x34793Cu, 0x347944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347944u;
label_347944:
    // 0x347944: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x347944u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x347948: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x347948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34794c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x34794cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347950: 0xc0a18cc  jal         func_286330
    ctx->pc = 0x347950u;
    SET_GPR_U32(ctx, 31, 0x347958u);
    ctx->pc = 0x347954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347950u;
    // 0x347954: 0xa04315be  sb          $v1, 0x15BE($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5566), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286330u, 0x347950u, 0x347958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347958u;
label_347958:
    // 0x347958: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x347958u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x34795c: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x34795cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x347960: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x347960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347964: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x347964u;
    {
        const bool branch_taken_0x347964 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x347964) {
            ctx->pc = 0x3479ACu;
            goto label_3479ac;
        }
    }
    ctx->pc = 0x34796Cu;
    // 0x34796c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34796cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x347970: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x347970u;
    {
        const bool branch_taken_0x347970 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x347970) {
            ctx->pc = 0x3479A0u;
            goto label_3479a0;
        }
    }
    ctx->pc = 0x347978u;
    // 0x347978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34797c: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x34797Cu;
    {
        const bool branch_taken_0x34797c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x34797c) {
            ctx->pc = 0x347994u;
            goto label_347994;
        }
    }
    ctx->pc = 0x347984u;
    // 0x347984: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x347984u;
    {
        const bool branch_taken_0x347984 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x347984) {
            ctx->pc = 0x347994u;
            goto label_347994;
        }
    }
    ctx->pc = 0x34798Cu;
    // 0x34798c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x34798Cu;
    {
        const bool branch_taken_0x34798c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x34798c) {
            ctx->pc = 0x3479B8u;
            goto label_3479b8;
        }
    }
    ctx->pc = 0x347994u;
label_347994:
    // 0x347994: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347998: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x347998u;
    {
        const bool branch_taken_0x347998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34799Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347998u;
        // 0x34799c: 0xa04015bf  sb          $zero, 0x15BF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5567), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347998) {
            ctx->pc = 0x3479B8u;
            goto label_3479b8;
        }
    }
    ctx->pc = 0x3479A0u;
label_3479a0:
    // 0x3479a0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3479a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3479a4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3479A4u;
    {
        const bool branch_taken_0x3479a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3479A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479A4u;
        // 0x3479a8: 0xa04315bf  sb          $v1, 0x15BF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5567), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3479a4) {
            ctx->pc = 0x3479B8u;
            goto label_3479b8;
        }
    }
    ctx->pc = 0x3479ACu;
label_3479ac:
    // 0x3479ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3479acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3479b0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3479b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3479b4: 0xa04315bf  sb          $v1, 0x15BF($v0)
    ctx->pc = 0x3479b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
label_3479b8:
    // 0x3479b8: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x3479b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x3479bc: 0x8c435cf0  lw          $v1, 0x5CF0($v0)
    ctx->pc = 0x3479bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x3479c0: 0x84620008  lh          $v0, 0x8($v1)
    ctx->pc = 0x3479c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x3479c4: 0xa7a201c0  sh          $v0, 0x1C0($sp)
    ctx->pc = 0x3479c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 448), (uint16_t)GPR_U32(ctx, 2));
    // 0x3479c8: 0x846202fc  lh          $v0, 0x2FC($v1)
    ctx->pc = 0x3479c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 764)));
    // 0x3479cc: 0xc2e5d94  jal         func_B97650
    ctx->pc = 0x3479CCu;
    SET_GPR_U32(ctx, 31, 0x3479D4u);
    ctx->pc = 0x3479D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3479CCu;
    // 0x3479d0: 0xa7a201d0  sh          $v0, 0x1D0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 464), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB97650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB97650u, 0x3479CCu, 0x3479D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3479D4u;
label_3479d4:
    // 0x3479d4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3479D4u;
    {
        const bool branch_taken_0x3479d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3479d4) {
            ctx->pc = 0x347A08u;
            goto label_347a08;
        }
    }
    ctx->pc = 0x3479DCu;
    // 0x3479dc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3479dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3479e0: 0x90421ce9  lbu         $v0, 0x1CE9($v0)
    ctx->pc = 0x3479e0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571CE9u));
    // 0x3479e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3479E4u;
    {
        const bool branch_taken_0x3479e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3479e4) {
            ctx->pc = 0x3479FCu;
            goto label_3479fc;
        }
    }
    ctx->pc = 0x3479ECu;
    // 0x3479ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3479ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3479f0: 0xa7a001c0  sh          $zero, 0x1C0($sp)
    ctx->pc = 0x3479f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 448), (uint16_t)GPR_U32(ctx, 0));
    // 0x3479f4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3479F4u;
    {
        const bool branch_taken_0x3479f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3479F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3479F4u;
        // 0x3479f8: 0xa7a201d0  sh          $v0, 0x1D0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3479f4) {
            ctx->pc = 0x347A08u;
            goto label_347a08;
        }
    }
    ctx->pc = 0x3479FCu;
label_3479fc:
    // 0x3479fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3479fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347a00: 0xa7a001d0  sh          $zero, 0x1D0($sp)
    ctx->pc = 0x347a00u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 464), (uint16_t)GPR_U32(ctx, 0));
    // 0x347a04: 0xa7a201c0  sh          $v0, 0x1C0($sp)
    ctx->pc = 0x347a04u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 448), (uint16_t)GPR_U32(ctx, 2));
label_347a08:
    // 0x347a08: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347a0c: 0x27b52b70  addiu       $s5, $sp, 0x2B70
    ctx->pc = 0x347a0cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 11120));
    // 0x347a10: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x347a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x347a14: 0x27b61530  addiu       $s6, $sp, 0x1530
    ctx->pc = 0x347a14u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 5424));
    // 0x347a18: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x347a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x347a1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x347a1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347a20: 0x27a22bf0  addiu       $v0, $sp, 0x2BF0
    ctx->pc = 0x347a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 11248));
    // 0x347a24: 0x2a0b82d  daddu       $s7, $s5, $zero
    ctx->pc = 0x347a24u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347a28: 0xafa20170  sw          $v0, 0x170($sp)
    ctx->pc = 0x347a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    // 0x347a2c: 0x2c0f02d  daddu       $fp, $s6, $zero
    ctx->pc = 0x347a2cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347a30: 0x27a22bb0  addiu       $v0, $sp, 0x2BB0
    ctx->pc = 0x347a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 11184));
    // 0x347a34: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x347a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x347a38: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x347a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x347a3c: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x347a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x347a40: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x347a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x347a44: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x347a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x347a48: 0x27a21c70  addiu       $v0, $sp, 0x1C70
    ctx->pc = 0x347a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 7280));
    // 0x347a4c: 0xafa20150  sw          $v0, 0x150($sp)
    ctx->pc = 0x347a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 2));
    // 0x347a50: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x347a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x347a54: 0x27a21570  addiu       $v0, $sp, 0x1570
    ctx->pc = 0x347a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 5488));
    // 0x347a58: 0xafa20140  sw          $v0, 0x140($sp)
    ctx->pc = 0x347a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 2));
    // 0x347a5c: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x347a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x347a60: 0x27a22c58  addiu       $v0, $sp, 0x2C58
    ctx->pc = 0x347a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 11352));
    // 0x347a64: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x347a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    // 0x347a68: 0x27a22c54  addiu       $v0, $sp, 0x2C54
    ctx->pc = 0x347a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 11348));
    // 0x347a6c: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x347a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x347a70: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x347a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x347a74: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x347a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x347a78: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x347a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x347a7c: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x347a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x347a80: 0x27a22c48  addiu       $v0, $sp, 0x2C48
    ctx->pc = 0x347a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 11336));
label_347a84:
    // 0x347a84: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x347a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    // 0x347a88: 0x27a22c40  addiu       $v0, $sp, 0x2C40
    ctx->pc = 0x347a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 11328));
    // 0x347a8c: 0xafa201b0  sw          $v0, 0x1B0($sp)
    ctx->pc = 0x347a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
    // 0x347a90: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x347a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x347a94: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x347a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x347a98: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x347a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x347a9c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x347a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_347aa0:
    // 0x347aa0: 0x8fb40130  lw          $s4, 0x130($sp)
    ctx->pc = 0x347aa0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x347aa4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x347aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347aa8: 0x8fb30100  lw          $s3, 0x100($sp)
    ctx->pc = 0x347aa8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x347aac: 0x8fb200f0  lw          $s2, 0xF0($sp)
    ctx->pc = 0x347aacu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_347ab0:
    // 0x347ab0: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x347ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x347ab4: 0x928800d5  lbu         $t0, 0xD5($s4)
    ctx->pc = 0x347ab4u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 213)));
    // 0x347ab8: 0x268500f0  addiu       $a1, $s4, 0xF0
    ctx->pc = 0x347ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 240));
    // 0x347abc: 0x928600d6  lbu         $a2, 0xD6($s4)
    ctx->pc = 0x347abcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 214)));
    // 0x347ac0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x347ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x347ac4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x347ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347ac8: 0x503821  addu        $a3, $v0, $s0
    ctx->pc = 0x347ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x347acc: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x347accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x347ad0: 0xa0e80000  sb          $t0, 0x0($a3)
    ctx->pc = 0x347ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x347ad4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x347ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x347ad8: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x347ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x347adc: 0x0  nop
    ctx->pc = 0x347adcu;
    // NOP
label_347ae0:
    // 0x347ae0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x347ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x347ae4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x347ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x347ae8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x347ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x347aec: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x347aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x347af0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x347af0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x347af4: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x347AF4u;
    {
        const bool branch_taken_0x347af4 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x347af4) {
            ctx->pc = 0x347AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347ae0;
        }
    }
    ctx->pc = 0x347AFCu;
    // 0x347afc: 0xc685012c  lwc1        $f5, 0x12C($s4)
    ctx->pc = 0x347afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 300)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x347b00: 0x928700c8  lbu         $a3, 0xC8($s4)
    ctx->pc = 0x347b00u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 200)));
    // 0x347b04: 0xc6840130  lwc1        $f4, 0x130($s4)
    ctx->pc = 0x347b04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x347b08: 0x2f03021  addu        $a2, $s7, $s0
    ctx->pc = 0x347b08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
    // 0x347b0c: 0xc6830134  lwc1        $f3, 0x134($s4)
    ctx->pc = 0x347b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x347b10: 0x928300d4  lbu         $v1, 0xD4($s4)
    ctx->pc = 0x347b10u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 212)));
    // 0x347b14: 0xc6820138  lwc1        $f2, 0x138($s4)
    ctx->pc = 0x347b14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x347b18: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x347b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x347b1c: 0xc681013c  lwc1        $f1, 0x13C($s4)
    ctx->pc = 0x347b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 316)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x347b20: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x347b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x347b24: 0xc6800140  lwc1        $f0, 0x140($s4)
    ctx->pc = 0x347b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x347b28: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x347b28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x347b2c: 0xe6450000  swc1        $f5, 0x0($s2)
    ctx->pc = 0x347b2cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x347b30: 0xa0c70000  sb          $a3, 0x0($a2)
    ctx->pc = 0x347b30u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x347b34: 0xe6440004  swc1        $f4, 0x4($s2)
    ctx->pc = 0x347b34u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x347b38: 0xe6430008  swc1        $f3, 0x8($s2)
    ctx->pc = 0x347b38u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x347b3c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x347b3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x347b40: 0xe642000c  swc1        $f2, 0xC($s2)
    ctx->pc = 0x347b40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x347b44: 0xe6410010  swc1        $f1, 0x10($s2)
    ctx->pc = 0x347b44u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x347b48: 0xe6400014  swc1        $f0, 0x14($s2)
    ctx->pc = 0x347b48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x347b4c: 0xc6800144  lwc1        $f0, 0x144($s4)
    ctx->pc = 0x347b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x347b50: 0xc233be8  jal         func_8CEFA0
    ctx->pc = 0x347B50u;
    SET_GPR_U32(ctx, 31, 0x347B58u);
    ctx->pc = 0x347B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347B50u;
    // 0x347b54: 0xe6400018  swc1        $f0, 0x18($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CEFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CEFA0u, 0x347B50u, 0x347B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347B58u;
label_347b58:
    // 0x347b58: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x347b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347b5c: 0x104301d9  beq         $v0, $v1, . + 4 + (0x1D9 << 2)
    ctx->pc = 0x347B5Cu;
    {
        const bool branch_taken_0x347b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x347b5c) {
            ctx->pc = 0x3482C4u;
            goto label_3482c4;
        }
    }
    ctx->pc = 0x347B64u;
    // 0x347b64: 0x0  nop
    ctx->pc = 0x347b64u;
    // NOP
label_347b68:
    // 0x347b68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x347b68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x347b6c: 0x2a020020  slti        $v0, $s0, 0x20
    ctx->pc = 0x347b6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x347b70: 0x26940348  addiu       $s4, $s4, 0x348
    ctx->pc = 0x347b70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 840));
    // 0x347b74: 0x2673003c  addiu       $s3, $s3, 0x3C
    ctx->pc = 0x347b74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 60));
    // 0x347b78: 0x1440ffcd  bnez        $v0, . + 4 + (-0x33 << 2)
    ctx->pc = 0x347B78u;
    {
        const bool branch_taken_0x347b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347B78u;
        // 0x347b7c: 0x2652001c  addiu       $s2, $s2, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347b78) {
            ctx->pc = 0x347AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347ab0;
        }
    }
    ctx->pc = 0x347B80u;
    // 0x347b80: 0xc0ad790  jal         func_2B5E40
    ctx->pc = 0x347B80u;
    SET_GPR_U32(ctx, 31, 0x347B88u);
    ctx->pc = 0x347B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347B80u;
    // 0x347b84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E40u, 0x347B80u, 0x347B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347B88u;
label_347b88:
    // 0x347b88: 0x8fa300e0  lw          $v1, 0xE0($sp)
    ctx->pc = 0x347b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x347b8c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347b90: 0xc0ad7a4  jal         func_2B5E90
    ctx->pc = 0x347B90u;
    SET_GPR_U32(ctx, 31, 0x347B98u);
    ctx->pc = 0x347B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347B90u;
    // 0x347b94: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E90u, 0x347B90u, 0x347B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347B98u;
label_347b98:
    // 0x347b98: 0x8fa300d0  lw          $v1, 0xD0($sp)
    ctx->pc = 0x347b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x347b9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347ba0: 0xc0ad7d4  jal         func_2B5F50
    ctx->pc = 0x347BA0u;
    SET_GPR_U32(ctx, 31, 0x347BA8u);
    ctx->pc = 0x347BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347BA0u;
    // 0x347ba4: 0xa0620000  sb          $v0, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5F50u, 0x347BA0u, 0x347BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347BA8u;
label_347ba8:
    // 0x347ba8: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x347ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x347bac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x347bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347bb0: 0xc0ad7c8  jal         func_2B5F20
    ctx->pc = 0x347BB0u;
    SET_GPR_U32(ctx, 31, 0x347BB8u);
    ctx->pc = 0x347BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347BB0u;
    // 0x347bb4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5F20u, 0x347BB0u, 0x347BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347BB8u;
label_347bb8:
    // 0x347bb8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x347bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x347bbc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x347bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x347bc0: 0x26f70020  addiu       $s7, $s7, 0x20
    ctx->pc = 0x347bc0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 32));
    // 0x347bc4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x347bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x347bc8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x347bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x347bcc: 0x24426900  addiu       $v0, $v0, 0x6900
    ctx->pc = 0x347bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26880));
    // 0x347bd0: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x347bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x347bd4: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x347bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x347bd8: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x347bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x347bdc: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x347bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x347be0: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x347be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x347be4: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x347be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x347be8: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x347be8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x347bec: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x347becu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x347bf0: 0x24420780  addiu       $v0, $v0, 0x780
    ctx->pc = 0x347bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1920));
    // 0x347bf4: 0xafa20100  sw          $v0, 0x100($sp)
    ctx->pc = 0x347bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    // 0x347bf8: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x347bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x347bfc: 0x24420380  addiu       $v0, $v0, 0x380
    ctx->pc = 0x347bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 896));
    // 0x347c00: 0xafa200f0  sw          $v0, 0xF0($sp)
    ctx->pc = 0x347c00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 2));
    // 0x347c04: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x347c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x347c08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x347c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x347c0c: 0xafa200e0  sw          $v0, 0xE0($sp)
    ctx->pc = 0x347c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 2));
    // 0x347c10: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x347c10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x347c14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x347c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x347c18: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x347c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x347c1c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x347c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x347c20: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x347c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x347c24: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x347c24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x347c28: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x347c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347c2c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x347c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x347c30: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x347c30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x347c34: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x347c34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_347c38:
    // 0x347c38: 0x1440ff99  bnez        $v0, . + 4 + (-0x67 << 2)
    ctx->pc = 0x347C38u;
    {
        const bool branch_taken_0x347c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C38u;
        // 0x347c3c: 0x27de0020  addiu       $fp, $fp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347c38) {
            ctx->pc = 0x347AA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347aa0;
        }
    }
    ctx->pc = 0x347C40u;
    // 0x347c40: 0x9392a0f5  lbu         $s2, -0x5F0B($gp)
    ctx->pc = 0x347c40u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942965)));
    // 0x347c44: 0xc0b9528  jal         func_2E54A0
    ctx->pc = 0x347C44u;
    SET_GPR_U32(ctx, 31, 0x347C4Cu);
    ctx->pc = 0x347C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347C44u;
    // 0x347c48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54A0u, 0x347C44u, 0x347C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347C4Cu;
label_347c4c:
    // 0x347c4c: 0x9390a0f4  lbu         $s0, -0x5F0C($gp)
    ctx->pc = 0x347c4cu;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
    // 0x347c50: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x347c50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x347c54: 0xc0b9528  jal         func_2E54A0
    ctx->pc = 0x347C54u;
    SET_GPR_U32(ctx, 31, 0x347C5Cu);
    ctx->pc = 0x347C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347C54u;
    // 0x347c58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54A0u, 0x347C54u, 0x347C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347C5Cu;
label_347c5c:
    // 0x347c5c: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x347c5cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x347c60: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x347C60u;
    SET_GPR_U32(ctx, 31, 0x347C68u);
    ctx->pc = 0x347C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347C60u;
    // 0x347c64: 0x27a40380  addiu       $a0, $sp, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x347C60u, 0x347C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347C68u;
label_347c68:
    // 0x347c68: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x347c68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347c6c:
    // 0x347c6c: 0x27a40380  addiu       $a0, $sp, 0x380
    ctx->pc = 0x347c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    // 0x347c70: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x347c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_347c74:
    // 0x347c74: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x347c74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x347c78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_347c7c:
    if (ctx->pc == 0x347C7Cu) {
        ctx->pc = 0x347C80u;
        goto label_fallthrough_0x347c78;
    }
    ctx->pc = 0x347C78u;
    {
        const bool branch_taken_0x347c78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x347c78) {
            ctx->pc = 0x347C90u;
            goto label_347c90;
        }
    }
label_fallthrough_0x347c78:
    ctx->pc = 0x347C80u;
    // 0x347c80: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x347C80u;
    {
        const bool branch_taken_0x347c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x347c80) {
            ctx->pc = 0x347C90u;
            goto label_347c90;
        }
    }
    ctx->pc = 0x347C88u;
    // 0x347c88: 0x21023  negu        $v0, $v0
    ctx->pc = 0x347c88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x347c8c: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x347c8cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
label_347c90:
    // 0x347c90: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x347c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x347c94: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x347c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x347c98: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x347C98u;
    {
        const bool branch_taken_0x347c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x347C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C98u;
        // 0x347c9c: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347c98) {
            ctx->pc = 0x347C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347c74;
        }
    }
    ctx->pc = 0x347CA0u;
    // 0x347ca0: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x347CA0u;
    SET_GPR_U32(ctx, 31, 0x347CA8u);
    ctx->pc = 0x347CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347CA0u;
    // 0x347ca4: 0x27a40380  addiu       $a0, $sp, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x347CA0u, 0x347CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347CA8u;
label_347ca8:
    // 0x347ca8: 0x27a32c38  addiu       $v1, $sp, 0x2C38
    ctx->pc = 0x347ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 11320));
    // 0x347cac: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x347CACu;
    {
        const bool branch_taken_0x347cac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x347CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347CACu;
        // 0x347cb0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347cac) {
            ctx->pc = 0x347CD0u;
            goto label_347cd0;
        }
    }
    ctx->pc = 0x347CB4u;
label_347cb4:
    // 0x347cb4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x347cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x347cb8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x347cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x347cbc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x347cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x347cc0: 0x0  nop
    ctx->pc = 0x347cc0u;
    // NOP
    // 0x347cc4: 0x0  nop
    ctx->pc = 0x347cc4u;
    // NOP
    // 0x347cc8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x347CC8u;
    {
        const bool branch_taken_0x347cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347cc8) {
            ctx->pc = 0x347CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347cb4;
        }
    }
    ctx->pc = 0x347CD0u;
label_347cd0:
    // 0x347cd0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x347cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x347cd4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347cd8: 0x946715b0  lhu         $a3, 0x15B0($v1)
    ctx->pc = 0x347cd8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x347cdc: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x347cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x347ce0: 0x944615b2  lhu         $a2, 0x15B2($v0)
    ctx->pc = 0x347ce0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x347ce4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x347ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347ce8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x347ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x347cec: 0xafa72c38  sw          $a3, 0x2C38($sp)
    ctx->pc = 0x347cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 11320), GPR_U32(ctx, 7));
    // 0x347cf0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347cf4: 0xa48615b0  sh          $a2, 0x15B0($a0)
    ctx->pc = 0x347cf4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5715B0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B0u, _value); } while (0);
    // 0x347cf8: 0x944415b0  lhu         $a0, 0x15B0($v0)
    ctx->pc = 0x347cf8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x347cfc: 0xa46715b2  sh          $a3, 0x15B2($v1)
    ctx->pc = 0x347cfcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5715B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B2u, _value); } while (0);
    // 0x347d00: 0xc085a94  jal         func_216A50
    ctx->pc = 0x347D00u;
    SET_GPR_U32(ctx, 31, 0x347D08u);
    ctx->pc = 0x347D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347D00u;
    // 0x347d04: 0xafa62c3c  sw          $a2, 0x2C3C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 11324), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A50u, 0x347D00u, 0x347D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D08u;
label_347d08:
    // 0x347d08: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x347d08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x347d0c: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x347d0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x347d10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x347d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347d14: 0xa06215b4  sb          $v0, 0x15B4($v1)
    ctx->pc = 0x347d14u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5715B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B4u, _value); } while (0);
    // 0x347d18: 0xc0b9530  jal         func_2E54C0
    ctx->pc = 0x347D18u;
    SET_GPR_U32(ctx, 31, 0x347D20u);
    ctx->pc = 0x347D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347D18u;
    // 0x347d1c: 0xa392a0f4  sb          $s2, -0x5F0C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54C0u, 0x347D18u, 0x347D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D20u;
label_347d20:
    // 0x347d20: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x347d20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x347d24: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x347d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347d28: 0xc0b9530  jal         func_2E54C0
    ctx->pc = 0x347D28u;
    SET_GPR_U32(ctx, 31, 0x347D30u);
    ctx->pc = 0x347D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347D28u;
    // 0x347d2c: 0xa390a0f5  sb          $s0, -0x5F0B($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54C0u, 0x347D28u, 0x347D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D30u;
label_347d30:
    // 0x347d30: 0xc0a1938  jal         func_2864E0
    ctx->pc = 0x347D30u;
    SET_GPR_U32(ctx, 31, 0x347D38u);
    ctx->pc = 0x2864E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2864E0u, 0x347D30u, 0x347D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D38u;
label_347d38:
    // 0x347d38: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x347d38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x347d3c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347d40: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x347d40u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x347d44: 0xc08ce2c  jal         func_2338B0
    ctx->pc = 0x347D44u;
    SET_GPR_U32(ctx, 31, 0x347D4Cu);
    ctx->pc = 0x347D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347D44u;
    // 0x347d48: 0x946415b0  lhu         $a0, 0x15B0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2338B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2338B0u, 0x347D44u, 0x347D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D4Cu;
label_347d4c:
    // 0x347d4c: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x347D4Cu;
    SET_GPR_U32(ctx, 31, 0x347D54u);
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x347D4Cu, 0x347D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D54u;
label_347d54:
    // 0x347d54: 0xc07c384  jal         func_1F0E10
    ctx->pc = 0x347D54u;
    SET_GPR_U32(ctx, 31, 0x347D5Cu);
    ctx->pc = 0x1F0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0E10u, 0x347D54u, 0x347D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D5Cu;
label_347d5c:
    // 0x347d5c: 0xc0d1054  jal         func_344150
    ctx->pc = 0x347D5Cu;
    SET_GPR_U32(ctx, 31, 0x347D64u);
    ctx->pc = 0x344150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344150u, 0x347D5Cu, 0x347D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D64u;
label_347d64:
    // 0x347d64: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x347D64u;
    SET_GPR_U32(ctx, 31, 0x347D6Cu);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x347D64u, 0x347D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D6Cu;
label_347d6c:
    // 0x347d6c: 0xc08d298  jal         func_234A60
    ctx->pc = 0x347D6Cu;
    SET_GPR_U32(ctx, 31, 0x347D74u);
    ctx->pc = 0x234A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A60u, 0x347D6Cu, 0x347D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D74u;
label_347d74:
    // 0x347d74: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x347d74u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x347d78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x347d78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347d7c: 0x87a601c0  lh          $a2, 0x1C0($sp)
    ctx->pc = 0x347d7cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x347d80: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x347d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347d84: 0x87a701d0  lh          $a3, 0x1D0($sp)
    ctx->pc = 0x347d84u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x347d88: 0x90480012  lbu         $t0, 0x12($v0)
    ctx->pc = 0x347d88u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x347d8c: 0xc0a1880  jal         func_286200
    ctx->pc = 0x347D8Cu;
    SET_GPR_U32(ctx, 31, 0x347D94u);
    ctx->pc = 0x347D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347D8Cu;
    // 0x347d90: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286200u, 0x347D8Cu, 0x347D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347D94u;
label_347d94:
    // 0x347d94: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x347d94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x347d98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x347d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347d9c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x347d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347da0: 0x240c000f  addiu       $t4, $zero, 0xF
    ctx->pc = 0x347da0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x347da4: 0x24632380  addiu       $v1, $v1, 0x2380
    ctx->pc = 0x347da4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9088));
label_347da8:
    // 0x347da8: 0x38a80001  xori        $t0, $a1, 0x1
    ctx->pc = 0x347da8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x347dac: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x347dacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x347db0: 0x83100  sll         $a2, $t0, 4
    ctx->pc = 0x347db0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 4));
    // 0x347db4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x347db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347db8: 0xc84823  subu        $t1, $a2, $t0
    ctx->pc = 0x347db8u;
    SET_GPR_S32(ctx, 9, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x347dbc: 0x8fa60140  lw          $a2, 0x140($sp)
    ctx->pc = 0x347dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x347dc0: 0x940c0  sll         $t0, $t1, 3
    ctx->pc = 0x347dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x347dc4: 0x1094023  subu        $t0, $t0, $t1
    ctx->pc = 0x347dc4u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 9)));
    // 0x347dc8: 0x84200  sll         $t0, $t0, 8
    ctx->pc = 0x347dc8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x347dcc: 0x684021  addu        $t0, $v1, $t0
    ctx->pc = 0x347dccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_347dd0:
    // 0x347dd0: 0x8fa90170  lw          $t1, 0x170($sp)
    ctx->pc = 0x347dd0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x347dd4: 0x250b00f0  addiu       $t3, $t0, 0xF0
    ctx->pc = 0x347dd4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), 240));
    // 0x347dd8: 0x180502d  daddu       $t2, $t4, $zero
    ctx->pc = 0x347dd8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347ddc: 0xe0682d  daddu       $t5, $a3, $zero
    ctx->pc = 0x347ddcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347de0: 0x1244821  addu        $t1, $t1, $a0
    ctx->pc = 0x347de0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x347de4: 0x912e0000  lbu         $t6, 0x0($t1)
    ctx->pc = 0x347de4u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x347de8: 0x8fa90160  lw          $t1, 0x160($sp)
    ctx->pc = 0x347de8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x347dec: 0xa10e0040  sb          $t6, 0x40($t0)
    ctx->pc = 0x347decu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 64), (uint8_t)GPR_U32(ctx, 14));
    // 0x347df0: 0x1244821  addu        $t1, $t1, $a0
    ctx->pc = 0x347df0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x347df4: 0x91290000  lbu         $t1, 0x0($t1)
    ctx->pc = 0x347df4u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x347df8: 0xa1090041  sb          $t1, 0x41($t0)
    ctx->pc = 0x347df8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 65), (uint8_t)GPR_U32(ctx, 9));
    // 0x347dfc: 0xa1020042  sb          $v0, 0x42($t0)
    ctx->pc = 0x347dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 66), (uint8_t)GPR_U32(ctx, 2));
label_347e00:
    // 0x347e00: 0x8da90000  lw          $t1, 0x0($t5)
    ctx->pc = 0x347e00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x347e04: 0x254affff  addiu       $t2, $t2, -0x1
    ctx->pc = 0x347e04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x347e08: 0xad690000  sw          $t1, 0x0($t3)
    ctx->pc = 0x347e08u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 9));
    // 0x347e0c: 0x25ad0004  addiu       $t5, $t5, 0x4
    ctx->pc = 0x347e0cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 4));
    // 0x347e10: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x347e10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x347e14: 0x1d40fffa  bgtz        $t2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x347E14u;
    {
        const bool branch_taken_0x347e14 = (GPR_S64(ctx, 10) > 0);
        if (branch_taken_0x347e14) {
            ctx->pc = 0x347E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347e00;
        }
    }
    ctx->pc = 0x347E1Cu;
    // 0x347e1c: 0x2a45021  addu        $t2, $s5, $a0
    ctx->pc = 0x347e1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x347e20: 0x2c44821  addu        $t1, $s6, $a0
    ctx->pc = 0x347e20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
    // 0x347e24: 0x914b0000  lbu         $t3, 0x0($t2)
    ctx->pc = 0x347e24u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x347e28: 0xc4c60000  lwc1        $f6, 0x0($a2)
    ctx->pc = 0x347e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x347e2c: 0xc4c50004  lwc1        $f5, 0x4($a2)
    ctx->pc = 0x347e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x347e30: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x347e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x347e34: 0xc4c40008  lwc1        $f4, 0x8($a2)
    ctx->pc = 0x347e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x347e38: 0x24e7003c  addiu       $a3, $a3, 0x3C
    ctx->pc = 0x347e38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 60));
    // 0x347e3c: 0xc4c3000c  lwc1        $f3, 0xC($a2)
    ctx->pc = 0x347e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x347e40: 0xc4c20010  lwc1        $f2, 0x10($a2)
    ctx->pc = 0x347e40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x347e44: 0xc4c10014  lwc1        $f1, 0x14($a2)
    ctx->pc = 0x347e44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x347e48: 0xa10b00c8  sb          $t3, 0xC8($t0)
    ctx->pc = 0x347e48u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 200), (uint8_t)GPR_U32(ctx, 11));
    // 0x347e4c: 0xc4c00018  lwc1        $f0, 0x18($a2)
    ctx->pc = 0x347e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x347e50: 0xe506012c  swc1        $f6, 0x12C($t0)
    ctx->pc = 0x347e50u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 300), bits); }
    // 0x347e54: 0x912a0000  lbu         $t2, 0x0($t1)
    ctx->pc = 0x347e54u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x347e58: 0xe5050130  swc1        $f5, 0x130($t0)
    ctx->pc = 0x347e58u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 304), bits); }
    // 0x347e5c: 0xe5040134  swc1        $f4, 0x134($t0)
    ctx->pc = 0x347e5cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 308), bits); }
    // 0x347e60: 0xe5030138  swc1        $f3, 0x138($t0)
    ctx->pc = 0x347e60u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 312), bits); }
    // 0x347e64: 0xe502013c  swc1        $f2, 0x13C($t0)
    ctx->pc = 0x347e64u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 316), bits); }
    // 0x347e68: 0xe5010140  swc1        $f1, 0x140($t0)
    ctx->pc = 0x347e68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 320), bits); }
    // 0x347e6c: 0x24c6001c  addiu       $a2, $a2, 0x1C
    ctx->pc = 0x347e6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
    // 0x347e70: 0xe5000144  swc1        $f0, 0x144($t0)
    ctx->pc = 0x347e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 324), bits); }
    // 0x347e74: 0x28890020  slti        $t1, $a0, 0x20
    ctx->pc = 0x347e74u;
    SET_GPR_U64(ctx, 9, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x347e78: 0xa10a00d4  sb          $t2, 0xD4($t0)
    ctx->pc = 0x347e78u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 212), (uint8_t)GPR_U32(ctx, 10));
    // 0x347e7c: 0x1520ffd4  bnez        $t1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x347E7Cu;
    {
        const bool branch_taken_0x347e7c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x347E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347E7Cu;
        // 0x347e80: 0x25080348  addiu       $t0, $t0, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347e7c) {
            ctx->pc = 0x347DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347dd0;
        }
    }
    ctx->pc = 0x347E84u;
    // 0x347e84: 0x8fa40170  lw          $a0, 0x170($sp)
    ctx->pc = 0x347e84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x347e88: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x347e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x347e8c: 0x26b50020  addiu       $s5, $s5, 0x20
    ctx->pc = 0x347e8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x347e90: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x347e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x347e94: 0xafa40170  sw          $a0, 0x170($sp)
    ctx->pc = 0x347e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 4));
    // 0x347e98: 0x8fa40160  lw          $a0, 0x160($sp)
    ctx->pc = 0x347e98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x347e9c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x347e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x347ea0: 0xafa40160  sw          $a0, 0x160($sp)
    ctx->pc = 0x347ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 4));
    // 0x347ea4: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x347ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x347ea8: 0x24840780  addiu       $a0, $a0, 0x780
    ctx->pc = 0x347ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1920));
    // 0x347eac: 0xafa40150  sw          $a0, 0x150($sp)
    ctx->pc = 0x347eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 4));
    // 0x347eb0: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x347eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x347eb4: 0x24840380  addiu       $a0, $a0, 0x380
    ctx->pc = 0x347eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 896));
    // 0x347eb8: 0xafa40140  sw          $a0, 0x140($sp)
    ctx->pc = 0x347eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 4));
    // 0x347ebc: 0x28a40002  slti        $a0, $a1, 0x2
    ctx->pc = 0x347ebcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x347ec0: 0x1480ffb9  bnez        $a0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x347EC0u;
    {
        const bool branch_taken_0x347ec0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x347EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EC0u;
        // 0x347ec4: 0x26d60020  addiu       $s6, $s6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347ec0) {
            ctx->pc = 0x347DA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347da8;
        }
    }
    ctx->pc = 0x347EC8u;
    // 0x347ec8: 0x83a32c5c  lb          $v1, 0x2C5C($sp)
    ctx->pc = 0x347ec8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 11356)));
    // 0x347ecc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x347eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x347ed0: 0x14620101  bne         $v1, $v0, . + 4 + (0x101 << 2)
    ctx->pc = 0x347ED0u;
    {
        const bool branch_taken_0x347ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x347ed0) {
            ctx->pc = 0x3482D8u;
            goto label_3482d8;
        }
    }
    ctx->pc = 0x347ED8u;
label_347ed8:
    // 0x347ed8: 0xc07c384  jal         func_1F0E10
    ctx->pc = 0x347ED8u;
    SET_GPR_U32(ctx, 31, 0x347EE0u);
    ctx->pc = 0x1F0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0E10u, 0x347ED8u, 0x347EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347EE0u;
label_347ee0:
    // 0x347ee0: 0x3c05005f  lui         $a1, 0x5F
    ctx->pc = 0x347ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)95 << 16));
    // 0x347ee4: 0x27a40520  addiu       $a0, $sp, 0x520
    ctx->pc = 0x347ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1312));
    // 0x347ee8: 0x24a573d0  addiu       $a1, $a1, 0x73D0
    ctx->pc = 0x347ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29648));
    // 0x347eec: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x347EECu;
    SET_GPR_U32(ctx, 31, 0x347EF4u);
    ctx->pc = 0x347EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347EECu;
    // 0x347ef0: 0x24061004  addiu       $a2, $zero, 0x1004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x347EECu, 0x347EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347EF4u;
label_347ef4:
    // 0x347ef4: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x347ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x347ef8: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x347ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x347efc: 0x248473d0  addiu       $a0, $a0, 0x73D0
    ctx->pc = 0x347efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29648));
    // 0x347f00: 0x24a583d4  addiu       $a1, $a1, -0x7C2C
    ctx->pc = 0x347f00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935508));
    // 0x347f04: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x347F04u;
    SET_GPR_U32(ctx, 31, 0x347F0Cu);
    ctx->pc = 0x347F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347F04u;
    // 0x347f08: 0x24061004  addiu       $a2, $zero, 0x1004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x347F04u, 0x347F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347F0Cu;
label_347f0c:
    // 0x347f0c: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x347f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x347f10: 0x27a50520  addiu       $a1, $sp, 0x520
    ctx->pc = 0x347f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1312));
    // 0x347f14: 0x248483d4  addiu       $a0, $a0, -0x7C2C
    ctx->pc = 0x347f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935508));
    // 0x347f18: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x347F18u;
    SET_GPR_U32(ctx, 31, 0x347F20u);
    ctx->pc = 0x347F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347F18u;
    // 0x347f1c: 0x24061004  addiu       $a2, $zero, 0x1004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x347F18u, 0x347F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347F20u;
label_347f20:
    // 0x347f20: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x347f20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x347f24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x347f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x347f28: 0x24a52256  addiu       $a1, $a1, 0x2256
    ctx->pc = 0x347f28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8790));
    // 0x347f2c: 0xc0a8d44  jal         func_2A3510
    ctx->pc = 0x347F2Cu;
    SET_GPR_U32(ctx, 31, 0x347F34u);
    ctx->pc = 0x347F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347F2Cu;
    // 0x347f30: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3510u, 0x347F2Cu, 0x347F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347F34u;
label_347f34:
    // 0x347f34: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x347f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x347f38: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x347f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347f3c: 0x24a520f0  addiu       $a1, $a1, 0x20F0
    ctx->pc = 0x347f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8432));
    // 0x347f40: 0xc0a8d44  jal         func_2A3510
    ctx->pc = 0x347F40u;
    SET_GPR_U32(ctx, 31, 0x347F48u);
    ctx->pc = 0x347F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347F40u;
    // 0x347f44: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3510u, 0x347F40u, 0x347F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347F48u;
label_347f48:
    // 0x347f48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x347f48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347f4c:
    // 0x347f4c: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x347f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x347f50: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x347f50u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x347f54: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x347f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x347f58: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x347f58u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x347f5c: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x347f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x347f60: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x347f60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x347f64: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x347f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x347f68: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x347f68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x347f6c: 0xc0ad738  jal         func_2B5CE0
    ctx->pc = 0x347F6Cu;
    SET_GPR_U32(ctx, 31, 0x347F74u);
    ctx->pc = 0x347F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347F6Cu;
    // 0x347f70: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5CE0u, 0x347F6Cu, 0x347F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347F74u;
label_347f74:
    // 0x347f74: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x347f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x347f78: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x347f78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x347f7c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x347f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x347f80: 0xafa201b0  sw          $v0, 0x1B0($sp)
    ctx->pc = 0x347f80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2));
    // 0x347f84: 0x8fa201a0  lw          $v0, 0x1A0($sp)
    ctx->pc = 0x347f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x347f88: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x347f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x347f8c: 0xafa201a0  sw          $v0, 0x1A0($sp)
    ctx->pc = 0x347f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 2));
    // 0x347f90: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x347f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x347f94: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x347f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x347f98: 0xafa20190  sw          $v0, 0x190($sp)
    ctx->pc = 0x347f98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 2));
    // 0x347f9c: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x347f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x347fa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x347fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x347fa4: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x347fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    // 0x347fa8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x347fa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x347fac: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x347FACu;
    {
        const bool branch_taken_0x347fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347fac) {
            ctx->pc = 0x347F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347f4c;
        }
    }
    ctx->pc = 0x347FB4u;
    // 0x347fb4: 0xc0a14b8  jal         func_2852E0
    ctx->pc = 0x347FB4u;
    SET_GPR_U32(ctx, 31, 0x347FBCu);
    ctx->pc = 0x347FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347FB4u;
    // 0x347fb8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2852E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2852E0u, 0x347FB4u, 0x347FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347FBCu;
label_347fbc:
    // 0x347fbc: 0xc0a14b8  jal         func_2852E0
    ctx->pc = 0x347FBCu;
    SET_GPR_U32(ctx, 31, 0x347FC4u);
    ctx->pc = 0x347FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347FBCu;
    // 0x347fc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2852E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2852E0u, 0x347FBCu, 0x347FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347FC4u;
label_347fc4:
    // 0x347fc4: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x347FC4u;
    {
        const bool branch_taken_0x347fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x347fc4) {
            ctx->pc = 0x3482BCu;
            goto label_3482bc;
        }
    }
    ctx->pc = 0x347FCCu;
label_347fcc:
    // 0x347fcc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x347fccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x347fd0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x347fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x347fd4: 0xa06015bd  sb          $zero, 0x15BD($v1)
    ctx->pc = 0x347fd4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x5715BDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BDu, _value); } while (0);
    // 0x347fd8: 0xc0a18cc  jal         func_286330
    ctx->pc = 0x347FD8u;
    SET_GPR_U32(ctx, 31, 0x347FE0u);
    ctx->pc = 0x347FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347FD8u;
    // 0x347fdc: 0xa04015be  sb          $zero, 0x15BE($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 5566), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286330u, 0x347FD8u, 0x347FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x347FE0u;
label_347fe0:
    // 0x347fe0: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x347fe0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x347fe4: 0x90440006  lbu         $a0, 0x6($v0)
    ctx->pc = 0x347fe4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x347fe8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x347fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x347fec: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x347FECu;
    {
        const bool branch_taken_0x347fec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x347fec) {
            ctx->pc = 0x348034u;
            goto label_348034;
        }
    }
    ctx->pc = 0x347FF4u;
    // 0x347ff4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x347ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x347ff8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x347FF8u;
    {
        const bool branch_taken_0x347ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x347ff8) {
            ctx->pc = 0x348028u;
            goto label_348028;
        }
    }
    ctx->pc = 0x348000u;
    // 0x348000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x348000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x348004: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x348004u;
    {
        const bool branch_taken_0x348004 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x348004) {
            ctx->pc = 0x34801Cu;
            goto label_34801c;
        }
    }
    ctx->pc = 0x34800Cu;
    // 0x34800c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x34800Cu;
    {
        const bool branch_taken_0x34800c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x34800c) {
            ctx->pc = 0x34801Cu;
            goto label_34801c;
        }
    }
    ctx->pc = 0x348014u;
    // 0x348014: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x348014u;
    {
        const bool branch_taken_0x348014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x348018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348014u;
        // 0x348018: 0x27b12c58  addiu       $s1, $sp, 0x2C58 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 11352));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348014) {
            ctx->pc = 0x348044u;
            goto label_348044;
        }
    }
    ctx->pc = 0x34801Cu;
label_34801c:
    // 0x34801c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x34801cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x348020: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x348020u;
    {
        const bool branch_taken_0x348020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x348024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348020u;
        // 0x348024: 0xa04015bf  sb          $zero, 0x15BF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5567), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348020) {
            ctx->pc = 0x348040u;
            goto label_348040;
        }
    }
    ctx->pc = 0x348028u;
label_348028:
    // 0x348028: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x348028u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x34802c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x34802Cu;
    {
        const bool branch_taken_0x34802c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x348030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34802Cu;
        // 0x348030: 0xa04315bf  sb          $v1, 0x15BF($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 5567), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34802c) {
            ctx->pc = 0x348040u;
            goto label_348040;
        }
    }
    ctx->pc = 0x348034u;
label_348034:
    // 0x348034: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x348034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x348038: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x348038u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x34803c: 0xa04315bf  sb          $v1, 0x15BF($v0)
    ctx->pc = 0x34803cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5715BFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715BFu, _value); } while (0);
label_348040:
    // 0x348040: 0x27b12c58  addiu       $s1, $sp, 0x2C58
    ctx->pc = 0x348040u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 11352));
label_348044:
    // 0x348044: 0x27b22c54  addiu       $s2, $sp, 0x2C54
    ctx->pc = 0x348044u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 11348));
    // 0x348048: 0x27b32c48  addiu       $s3, $sp, 0x2C48
    ctx->pc = 0x348048u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 11336));
    // 0x34804c: 0x27b42c40  addiu       $s4, $sp, 0x2C40
    ctx->pc = 0x34804cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 11328));
    // 0x348050: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x348050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348054: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x348054u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348058: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x348058u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34805c: 0x260b82d  daddu       $s7, $s3, $zero
    ctx->pc = 0x34805cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348060: 0x280f02d  daddu       $fp, $s4, $zero
    ctx->pc = 0x348060u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_348064:
    // 0x348064: 0xc0ad790  jal         func_2B5E40
    ctx->pc = 0x348064u;
    SET_GPR_U32(ctx, 31, 0x34806Cu);
    ctx->pc = 0x348068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348064u;
    // 0x348068: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E40u, 0x348064u, 0x34806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34806Cu;
label_34806c:
    // 0x34806c: 0xa2a20000  sb          $v0, 0x0($s5)
    ctx->pc = 0x34806cu;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x348070: 0xc0ad7a4  jal         func_2B5E90
    ctx->pc = 0x348070u;
    SET_GPR_U32(ctx, 31, 0x348078u);
    ctx->pc = 0x348074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348070u;
    // 0x348074: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5E90u, 0x348070u, 0x348078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348078u;
label_348078:
    // 0x348078: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x348078u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x34807c: 0xc0ad7d4  jal         func_2B5F50
    ctx->pc = 0x34807Cu;
    SET_GPR_U32(ctx, 31, 0x348084u);
    ctx->pc = 0x348080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34807Cu;
    // 0x348080: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5F50u, 0x34807Cu, 0x348084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348084u;
label_348084:
    // 0x348084: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x348084u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x348088: 0xc0ad7c8  jal         func_2B5F20
    ctx->pc = 0x348088u;
    SET_GPR_U32(ctx, 31, 0x348090u);
    ctx->pc = 0x34808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348088u;
    // 0x34808c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5F20u, 0x348088u, 0x348090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348090u;
label_348090:
    // 0x348090: 0xafc20000  sw          $v0, 0x0($fp)
    ctx->pc = 0x348090u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 2));
    // 0x348094: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x348094u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x348098: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x348098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34809c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x34809cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x3480a0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3480a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x3480a4: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x3480a4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x3480a8: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3480A8u;
    {
        const bool branch_taken_0x3480a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3480ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3480A8u;
        // 0x3480ac: 0x27de0004  addiu       $fp, $fp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3480a8) {
            ctx->pc = 0x348064u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_348064;
        }
    }
    ctx->pc = 0x3480B0u;
    // 0x3480b0: 0x9390a0f5  lbu         $s0, -0x5F0B($gp)
    ctx->pc = 0x3480b0u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942965)));
    // 0x3480b4: 0xc0b9528  jal         func_2E54A0
    ctx->pc = 0x3480B4u;
    SET_GPR_U32(ctx, 31, 0x3480BCu);
    ctx->pc = 0x3480B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3480B4u;
    // 0x3480b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54A0u, 0x3480B4u, 0x3480BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3480BCu;
label_3480bc:
    // 0x3480bc: 0x9396a0f4  lbu         $s6, -0x5F0C($gp)
    ctx->pc = 0x3480bcu;
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942964)));
    // 0x3480c0: 0x305500ff  andi        $s5, $v0, 0xFF
    ctx->pc = 0x3480c0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3480c4: 0xc0b9528  jal         func_2E54A0
    ctx->pc = 0x3480C4u;
    SET_GPR_U32(ctx, 31, 0x3480CCu);
    ctx->pc = 0x3480C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3480C4u;
    // 0x3480c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54A0u, 0x3480C4u, 0x3480CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3480CCu;
label_3480cc:
    // 0x3480cc: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x3480ccu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3480d0: 0xc09097c  jal         func_2425F0
    ctx->pc = 0x3480D0u;
    SET_GPR_U32(ctx, 31, 0x3480D8u);
    ctx->pc = 0x3480D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3480D0u;
    // 0x3480d4: 0x27a401e0  addiu       $a0, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2425F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2425F0u, 0x3480D0u, 0x3480D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3480D8u;
label_3480d8:
    // 0x3480d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3480d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3480dc: 0x27a401e0  addiu       $a0, $sp, 0x1E0
    ctx->pc = 0x3480dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x3480e0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x3480e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3480e4:
    // 0x3480e4: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x3480e4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x3480e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3480E8u;
    {
        const bool branch_taken_0x3480e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3480e8) {
            ctx->pc = 0x348100u;
            goto label_348100;
        }
    }
    ctx->pc = 0x3480F0u;
    // 0x3480f0: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3480F0u;
    {
        const bool branch_taken_0x3480f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x3480f0) {
            ctx->pc = 0x348100u;
            goto label_348100;
        }
    }
    ctx->pc = 0x3480F8u;
    // 0x3480f8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x3480f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x3480fc: 0xa0820001  sb          $v0, 0x1($a0)
    ctx->pc = 0x3480fcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 2));
label_348100:
    // 0x348100: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x348100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x348104: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x348104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x348108: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x348108u;
    {
        const bool branch_taken_0x348108 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348108u;
        // 0x34810c: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348108) {
            ctx->pc = 0x3480E4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3480e4;
        }
    }
    ctx->pc = 0x348110u;
    // 0x348110: 0xc090ae8  jal         func_242BA0
    ctx->pc = 0x348110u;
    SET_GPR_U32(ctx, 31, 0x348118u);
    ctx->pc = 0x348114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348110u;
    // 0x348114: 0x27a401e0  addiu       $a0, $sp, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242BA0u, 0x348110u, 0x348118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348118u;
label_348118:
    // 0x348118: 0x27a32c30  addiu       $v1, $sp, 0x2C30
    ctx->pc = 0x348118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 11312));
    // 0x34811c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x34811Cu;
    {
        const bool branch_taken_0x34811c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x348120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34811Cu;
        // 0x348120: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34811c) {
            ctx->pc = 0x348140u;
            goto label_348140;
        }
    }
    ctx->pc = 0x348124u;
label_348124:
    // 0x348124: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x348124u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x348128: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x348128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x34812c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x34812cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x348130: 0x0  nop
    ctx->pc = 0x348130u;
    // NOP
    // 0x348134: 0x0  nop
    ctx->pc = 0x348134u;
    // NOP
    // 0x348138: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x348138u;
    {
        const bool branch_taken_0x348138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x348138) {
            ctx->pc = 0x348124u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_348124;
        }
    }
    ctx->pc = 0x348140u;
label_348140:
    // 0x348140: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x348140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x348144: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x348144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x348148: 0x946715b0  lhu         $a3, 0x15B0($v1)
    ctx->pc = 0x348148u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x34814c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x34814cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x348150: 0x944615b2  lhu         $a2, 0x15B2($v0)
    ctx->pc = 0x348150u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x348154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x348154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348158: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x348158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x34815c: 0xafa72c30  sw          $a3, 0x2C30($sp)
    ctx->pc = 0x34815cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 11312), GPR_U32(ctx, 7));
    // 0x348160: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x348160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x348164: 0xa48615b0  sh          $a2, 0x15B0($a0)
    ctx->pc = 0x348164u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x5715B0u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B0u, _value); } while (0);
    // 0x348168: 0x944415b0  lhu         $a0, 0x15B0($v0)
    ctx->pc = 0x348168u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x34816c: 0xa46715b2  sh          $a3, 0x15B2($v1)
    ctx->pc = 0x34816cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x5715B2u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5715B2u, _value); } while (0);
    // 0x348170: 0xc085a94  jal         func_216A50
    ctx->pc = 0x348170u;
    SET_GPR_U32(ctx, 31, 0x348178u);
    ctx->pc = 0x348174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348170u;
    // 0x348174: 0xafa62c34  sw          $a2, 0x2C34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 11316), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216A50u, 0x348170u, 0x348178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348178u;
label_348178:
    // 0x348178: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x348178u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x34817c: 0x32a500ff  andi        $a1, $s5, 0xFF
    ctx->pc = 0x34817cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x348180: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x348180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x348184: 0xa06215b4  sb          $v0, 0x15B4($v1)
    ctx->pc = 0x348184u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5715B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5715B4u, _value); } while (0);
    // 0x348188: 0xc0b9530  jal         func_2E54C0
    ctx->pc = 0x348188u;
    SET_GPR_U32(ctx, 31, 0x348190u);
    ctx->pc = 0x34818Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348188u;
    // 0x34818c: 0xa390a0f4  sb          $s0, -0x5F0C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942964), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54C0u, 0x348188u, 0x348190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348190u;
label_348190:
    // 0x348190: 0x32e500ff  andi        $a1, $s7, 0xFF
    ctx->pc = 0x348190u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x348194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x348194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x348198: 0xc0b9530  jal         func_2E54C0
    ctx->pc = 0x348198u;
    SET_GPR_U32(ctx, 31, 0x3481A0u);
    ctx->pc = 0x34819Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348198u;
    // 0x34819c: 0xa396a0f5  sb          $s6, -0x5F0B($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942965), (uint8_t)GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E54C0u, 0x348198u, 0x3481A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3481A0u;
label_3481a0:
    // 0x3481a0: 0xc0a1938  jal         func_2864E0
    ctx->pc = 0x3481A0u;
    SET_GPR_U32(ctx, 31, 0x3481A8u);
    ctx->pc = 0x2864E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2864E0u, 0x3481A0u, 0x3481A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3481A8u;
label_3481a8:
    // 0x3481a8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x3481a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x3481ac: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3481acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3481b0: 0x944515b2  lhu         $a1, 0x15B2($v0)
    ctx->pc = 0x3481b0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x3481b4: 0xc08ce2c  jal         func_2338B0
    ctx->pc = 0x3481B4u;
    SET_GPR_U32(ctx, 31, 0x3481BCu);
    ctx->pc = 0x3481B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3481B4u;
    // 0x3481b8: 0x946415b0  lhu         $a0, 0x15B0($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 5552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2338B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2338B0u, 0x3481B4u, 0x3481BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3481BCu;
label_3481bc:
    // 0x3481bc: 0xc092f0c  jal         func_24BC30
    ctx->pc = 0x3481BCu;
    SET_GPR_U32(ctx, 31, 0x3481C4u);
    ctx->pc = 0x24BC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24BC30u, 0x3481BCu, 0x3481C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3481C4u;
label_3481c4:
    // 0x3481c4: 0xc07c384  jal         func_1F0E10
    ctx->pc = 0x3481C4u;
    SET_GPR_U32(ctx, 31, 0x3481CCu);
    ctx->pc = 0x1F0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0E10u, 0x3481C4u, 0x3481CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3481CCu;
label_3481cc:
    // 0x3481cc: 0xc0d1054  jal         func_344150
    ctx->pc = 0x3481CCu;
    SET_GPR_U32(ctx, 31, 0x3481D4u);
    ctx->pc = 0x344150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x344150u, 0x3481CCu, 0x3481D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3481D4u;
label_3481d4:
    // 0x3481d4: 0xc08ebf4  jal         func_23AFD0
    ctx->pc = 0x3481D4u;
    SET_GPR_U32(ctx, 31, 0x3481DCu);
    ctx->pc = 0x23AFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD0u, 0x3481D4u, 0x3481DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3481DCu;
label_3481dc:
    // 0x3481dc: 0xc08d298  jal         func_234A60
    ctx->pc = 0x3481DCu;
    SET_GPR_U32(ctx, 31, 0x3481E4u);
    ctx->pc = 0x234A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234A60u, 0x3481DCu, 0x3481E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3481E4u;
label_3481e4:
    // 0x3481e4: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x3481e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3481e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3481e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3481ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3481ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3481f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3481f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3481f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3481f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3481f8: 0x90480012  lbu         $t0, 0x12($v0)
    ctx->pc = 0x3481f8u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x3481fc: 0xc0a1880  jal         func_286200
    ctx->pc = 0x3481FCu;
    SET_GPR_U32(ctx, 31, 0x348204u);
    ctx->pc = 0x348200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3481FCu;
    // 0x348200: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286200u, 0x3481FCu, 0x348204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348204u;
label_348204:
    // 0x348204: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x348204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348208:
    // 0x348208: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x348208u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x34820c: 0x92460000  lbu         $a2, 0x0($s2)
    ctx->pc = 0x34820cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x348210: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x348210u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x348214: 0x8e880000  lw          $t0, 0x0($s4)
    ctx->pc = 0x348214u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x348218: 0xc0ad738  jal         func_2B5CE0
    ctx->pc = 0x348218u;
    SET_GPR_U32(ctx, 31, 0x348220u);
    ctx->pc = 0x34821Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348218u;
    // 0x34821c: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B5CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5CE0u, 0x348218u, 0x348220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348220u;
label_348220:
    // 0x348220: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x348220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x348224: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x348224u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x348228: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x348228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34822c: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x34822cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x348230: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x348230u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x348234: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x348234u;
    {
        const bool branch_taken_0x348234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x348238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348234u;
        // 0x348238: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348234) {
            ctx->pc = 0x348208u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_348208;
        }
    }
    ctx->pc = 0x34823Cu;
    // 0x34823c: 0xc07c384  jal         func_1F0E10
    ctx->pc = 0x34823Cu;
    SET_GPR_U32(ctx, 31, 0x348244u);
    ctx->pc = 0x1F0E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0E10u, 0x34823Cu, 0x348244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348244u;
label_348244:
    // 0x348244: 0x3c05005f  lui         $a1, 0x5F
    ctx->pc = 0x348244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)95 << 16));
    // 0x348248: 0x27a40520  addiu       $a0, $sp, 0x520
    ctx->pc = 0x348248u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1312));
    // 0x34824c: 0x24a573d0  addiu       $a1, $a1, 0x73D0
    ctx->pc = 0x34824cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29648));
    // 0x348250: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x348250u;
    SET_GPR_U32(ctx, 31, 0x348258u);
    ctx->pc = 0x348254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348250u;
    // 0x348254: 0x24061004  addiu       $a2, $zero, 0x1004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x348250u, 0x348258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348258u;
label_348258:
    // 0x348258: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x348258u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
    // 0x34825c: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x34825cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x348260: 0x248473d0  addiu       $a0, $a0, 0x73D0
    ctx->pc = 0x348260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29648));
    // 0x348264: 0x24a583d4  addiu       $a1, $a1, -0x7C2C
    ctx->pc = 0x348264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935508));
    // 0x348268: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x348268u;
    SET_GPR_U32(ctx, 31, 0x348270u);
    ctx->pc = 0x34826Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348268u;
    // 0x34826c: 0x24061004  addiu       $a2, $zero, 0x1004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x348268u, 0x348270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348270u;
label_348270:
    // 0x348270: 0x3c040060  lui         $a0, 0x60
    ctx->pc = 0x348270u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x348274: 0x27a50520  addiu       $a1, $sp, 0x520
    ctx->pc = 0x348274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1312));
    // 0x348278: 0x248483d4  addiu       $a0, $a0, -0x7C2C
    ctx->pc = 0x348278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935508));
    // 0x34827c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x34827Cu;
    SET_GPR_U32(ctx, 31, 0x348284u);
    ctx->pc = 0x348280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34827Cu;
    // 0x348280: 0x24061004  addiu       $a2, $zero, 0x1004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x34827Cu, 0x348284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348284u;
label_348284:
    // 0x348284: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x348284u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x348288: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x348288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34828c: 0x24a52256  addiu       $a1, $a1, 0x2256
    ctx->pc = 0x34828cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8790));
    // 0x348290: 0xc0a8d44  jal         func_2A3510
    ctx->pc = 0x348290u;
    SET_GPR_U32(ctx, 31, 0x348298u);
    ctx->pc = 0x348294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x348290u;
    // 0x348294: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3510u, 0x348290u, 0x348298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x348298u;
label_348298:
    // 0x348298: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x348298u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x34829c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x34829cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3482a0: 0x24a520f0  addiu       $a1, $a1, 0x20F0
    ctx->pc = 0x3482a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8432));
    // 0x3482a4: 0xc0a8d44  jal         func_2A3510
    ctx->pc = 0x3482A4u;
    SET_GPR_U32(ctx, 31, 0x3482ACu);
    ctx->pc = 0x3482A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3482A4u;
    // 0x3482a8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3510u, 0x3482A4u, 0x3482ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3482ACu;
label_3482ac:
    // 0x3482ac: 0xc0a14b8  jal         func_2852E0
    ctx->pc = 0x3482ACu;
    SET_GPR_U32(ctx, 31, 0x3482B4u);
    ctx->pc = 0x3482B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3482ACu;
    // 0x3482b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2852E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2852E0u, 0x3482ACu, 0x3482B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3482B4u;
label_3482b4:
    // 0x3482b4: 0xc0a14b8  jal         func_2852E0
    ctx->pc = 0x3482B4u;
    SET_GPR_U32(ctx, 31, 0x3482BCu);
    ctx->pc = 0x3482B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3482B4u;
    // 0x3482b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2852E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2852E0u, 0x3482B4u, 0x3482BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3482BCu;
label_3482bc:
    // 0x3482bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3482BCu;
    {
        const bool branch_taken_0x3482bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3482C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482BCu;
        // 0x3482c0: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3482bc) {
            ctx->pc = 0x348338u;
            goto label_348338;
        }
    }
    ctx->pc = 0x3482C4u;
label_3482c4:
    // 0x3482c4: 0x27a22c5d  addiu       $v0, $sp, 0x2C5D
    ctx->pc = 0x3482c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 11357));
    // 0x3482c8: 0xa3b12c5c  sb          $s1, 0x2C5C($sp)
    ctx->pc = 0x3482c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 11356), (uint8_t)GPR_U32(ctx, 17));
    // 0x3482cc: 0x1000fe26  b           . + 4 + (-0x1DA << 2)
    ctx->pc = 0x3482CCu;
    {
        const bool branch_taken_0x3482cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3482D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3482CCu;
        // 0x3482d0: 0xa0500000  sb          $s0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3482cc) {
            ctx->pc = 0x347B68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347b68;
        }
    }
    ctx->pc = 0x3482D4u;
    // 0x3482d4: 0x0  nop
    ctx->pc = 0x3482d4u;
    // NOP
label_3482d8:
    // 0x3482d8: 0x27a22c5d  addiu       $v0, $sp, 0x2C5D
    ctx->pc = 0x3482d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 11357));
    // 0x3482dc: 0x80450000  lb          $a1, 0x0($v0)
    ctx->pc = 0x3482dcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3482e0: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x3482e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x3482e4: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x3482e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x3482e8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x3482e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x3482ec: 0x433823  subu        $a3, $v0, $v1
    ctx->pc = 0x3482ecu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3482f0: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x3482f0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x3482f4: 0x2402fff7  addiu       $v0, $zero, -0x9
    ctx->pc = 0x3482f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x3482f8: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x3482f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x3482fc: 0x64030008  daddiu      $v1, $zero, 0x8
    ctx->pc = 0x3482fcu;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)8);
    // 0x348300: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x348300u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x348304: 0x863021  addu        $a2, $a0, $a2
    ctx->pc = 0x348304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x348308: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x348308u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x34830c: 0x852823  subu        $a1, $a0, $a1
    ctx->pc = 0x34830cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x348310: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x348310u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x348314: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x348314u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x348318: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x348318u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x34831c: 0x862821  addu        $a1, $a0, $a2
    ctx->pc = 0x34831cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x348320: 0x90a400cf  lbu         $a0, 0xCF($a1)
    ctx->pc = 0x348320u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 207)));
    // 0x348324: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x348324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x348328: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x348328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x34832c: 0x1000feea  b           . + 4 + (-0x116 << 2)
    ctx->pc = 0x34832Cu;
    {
        const bool branch_taken_0x34832c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x348330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34832Cu;
        // 0x348330: 0xa0a200cf  sb          $v0, 0xCF($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 207), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34832c) {
            ctx->pc = 0x347ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_347ed8;
        }
    }
    ctx->pc = 0x348334u;
label_348334:
    // 0x348334: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x348334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_348338:
    // 0x348338: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x348338u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x34833c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x34833cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x348340: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x348340u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x348344: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x348344u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x348348: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x348348u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34834c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34834cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x348350: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x348350u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x348354: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x348354u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x348358: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x348358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34835c: 0x3e00008  jr          $ra
    ctx->pc = 0x34835Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x348360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34835Cu;
        // 0x348360: 0x27bd2c60  addiu       $sp, $sp, 0x2C60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 11360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34835Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x348364u;
    // 0x348364: 0x0  nop
    ctx->pc = 0x348364u;
    // NOP
    // 0x348368: 0x0  nop
    ctx->pc = 0x348368u;
    // NOP
    // 0x34836c: 0x0  nop
    ctx->pc = 0x34836cu;
    // NOP
    ctx->pc = 0x348370u;
}
