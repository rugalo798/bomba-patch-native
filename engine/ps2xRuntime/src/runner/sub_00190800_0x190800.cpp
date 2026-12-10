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

// Function: sub_00190800
// Address: 0x190800 - 0x190b40
void sub_00190800_0x190800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190800_0x190800");
#endif

    switch (ctx->pc) {
        case 0x190830u: goto label_190830;
        case 0x190840u: goto label_190840;
        case 0x190870u: goto label_190870;
        default: break;
    }

    ctx->pc = 0x190800u;

    // 0x190800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x190804: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190804u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x190808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19080c: 0x8c63fd30  lw          $v1, -0x2D0($v1)
    ctx->pc = 0x19080cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD30u));
    // 0x190810: 0x106000c8  beqz        $v1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x190810u;
    {
        const bool branch_taken_0x190810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x190810) {
            ctx->pc = 0x190B34u;
            goto label_190b34;
        }
    }
    ctx->pc = 0x190818u;
    // 0x190818: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x19081c: 0x8c63fcc0  lw          $v1, -0x340($v1)
    ctx->pc = 0x19081cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190820: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x190820u;
    {
        const bool branch_taken_0x190820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x190820) {
            ctx->pc = 0x190830u;
            goto label_190830;
        }
    }
    ctx->pc = 0x190828u;
    // 0x190828: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x190828u;
    {
        const bool branch_taken_0x190828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190828u;
        // 0x19082c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190828) {
            ctx->pc = 0x190B38u;
            goto label_190b38;
        }
    }
    ctx->pc = 0x190830u;
label_190830:
    // 0x190830: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x190830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x190834: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x190834u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x190838: 0xc053d08  jal         func_14F420
    ctx->pc = 0x190838u;
    SET_GPR_U32(ctx, 31, 0x190840u);
    ctx->pc = 0x19083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190838u;
    // 0x19083c: 0x24054980  addiu       $a1, $zero, 0x4980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x190838u, 0x190840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190840u;
label_190840:
    // 0x190840: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190844: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x190844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x190848: 0xac62fcc0  sw          $v0, -0x340($v1)
    ctx->pc = 0x190848u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFCC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCC0u, _value); } while (0);
    // 0x19084c: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x19084cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x190850: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190850u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190854: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x190854u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x190858: 0x8c66fcc0  lw          $a2, -0x340($v1)
    ctx->pc = 0x190858u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x19085c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19085cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190860: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x190860u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x190864: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x190864u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x190868: 0x8c84fcc0  lw          $a0, -0x340($a0)
    ctx->pc = 0x190868u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x19086c: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x19086cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
label_190870:
    // 0x190870: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x190870u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x190874: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x190874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x190878: 0x94980000  lhu         $t8, 0x0($a0)
    ctx->pc = 0x190878u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19087c: 0x246f0002  addiu       $t7, $v1, 0x2
    ctx->pc = 0x19087cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x190880: 0x246e0004  addiu       $t6, $v1, 0x4
    ctx->pc = 0x190880u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x190884: 0x246d0006  addiu       $t5, $v1, 0x6
    ctx->pc = 0x190884u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x190888: 0x246c0008  addiu       $t4, $v1, 0x8
    ctx->pc = 0x190888u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x19088c: 0x246b000c  addiu       $t3, $v1, 0xC
    ctx->pc = 0x19088cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x190890: 0x246a000e  addiu       $t2, $v1, 0xE
    ctx->pc = 0x190890u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 14));
    // 0x190894: 0x24690010  addiu       $t1, $v1, 0x10
    ctx->pc = 0x190894u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x190898: 0x24680012  addiu       $t0, $v1, 0x12
    ctx->pc = 0x190898u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x19089c: 0x24670014  addiu       $a3, $v1, 0x14
    ctx->pc = 0x19089cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
    // 0x1908a0: 0x2ca6000e  sltiu       $a2, $a1, 0xE
    ctx->pc = 0x1908a0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1908a4: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x1908a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x1908a8: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x1908a8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x1908ac: 0xa4980002  sh          $t8, 0x2($a0)
    ctx->pc = 0x1908acu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 24));
    // 0x1908b0: 0x94980000  lhu         $t8, 0x0($a0)
    ctx->pc = 0x1908b0u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1908b4: 0x27180002  addiu       $t8, $t8, 0x2
    ctx->pc = 0x1908b4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 2));
    // 0x1908b8: 0xa4980004  sh          $t8, 0x4($a0)
    ctx->pc = 0x1908b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 24));
    // 0x1908bc: 0x94980004  lhu         $t8, 0x4($a0)
    ctx->pc = 0x1908bcu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1908c0: 0xa4980006  sh          $t8, 0x6($a0)
    ctx->pc = 0x1908c0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 24));
    // 0x1908c4: 0x94980002  lhu         $t8, 0x2($a0)
    ctx->pc = 0x1908c4u;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1908c8: 0xa4980008  sh          $t8, 0x8($a0)
    ctx->pc = 0x1908c8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 24));
    // 0x1908cc: 0x94980004  lhu         $t8, 0x4($a0)
    ctx->pc = 0x1908ccu;
    SET_GPR_ZE32(ctx, 24, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1908d0: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x1908d0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x1908d4: 0xa498000a  sh          $t8, 0xA($a0)
    ctx->pc = 0x1908d4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 24));
    // 0x1908d8: 0xa48f000c  sh          $t7, 0xC($a0)
    ctx->pc = 0x1908d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 15));
    // 0x1908dc: 0x948f000c  lhu         $t7, 0xC($a0)
    ctx->pc = 0x1908dcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1908e0: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x1908e0u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1908e4: 0xa48f000e  sh          $t7, 0xE($a0)
    ctx->pc = 0x1908e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 15));
    // 0x1908e8: 0x948f000c  lhu         $t7, 0xC($a0)
    ctx->pc = 0x1908e8u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1908ec: 0x25ef0002  addiu       $t7, $t7, 0x2
    ctx->pc = 0x1908ecu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 2));
    // 0x1908f0: 0xa48f0010  sh          $t7, 0x10($a0)
    ctx->pc = 0x1908f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 15));
    // 0x1908f4: 0x948f0010  lhu         $t7, 0x10($a0)
    ctx->pc = 0x1908f4u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1908f8: 0xa48f0012  sh          $t7, 0x12($a0)
    ctx->pc = 0x1908f8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 18), (uint16_t)GPR_U32(ctx, 15));
    // 0x1908fc: 0x948f000e  lhu         $t7, 0xE($a0)
    ctx->pc = 0x1908fcu;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x190900: 0xa48f0014  sh          $t7, 0x14($a0)
    ctx->pc = 0x190900u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 20), (uint16_t)GPR_U32(ctx, 15));
    // 0x190904: 0x948f0010  lhu         $t7, 0x10($a0)
    ctx->pc = 0x190904u;
    SET_GPR_ZE32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x190908: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x190908u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x19090c: 0xa48f0016  sh          $t7, 0x16($a0)
    ctx->pc = 0x19090cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 22), (uint16_t)GPR_U32(ctx, 15));
    // 0x190910: 0xa48e0018  sh          $t6, 0x18($a0)
    ctx->pc = 0x190910u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 14));
    // 0x190914: 0x948e0018  lhu         $t6, 0x18($a0)
    ctx->pc = 0x190914u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x190918: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x190918u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x19091c: 0xa48e001a  sh          $t6, 0x1A($a0)
    ctx->pc = 0x19091cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 14));
    // 0x190920: 0x948e0018  lhu         $t6, 0x18($a0)
    ctx->pc = 0x190920u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x190924: 0x25ce0002  addiu       $t6, $t6, 0x2
    ctx->pc = 0x190924u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 2));
    // 0x190928: 0xa48e001c  sh          $t6, 0x1C($a0)
    ctx->pc = 0x190928u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 14));
    // 0x19092c: 0x948e001c  lhu         $t6, 0x1C($a0)
    ctx->pc = 0x19092cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x190930: 0xa48e001e  sh          $t6, 0x1E($a0)
    ctx->pc = 0x190930u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 14));
    // 0x190934: 0x948e001a  lhu         $t6, 0x1A($a0)
    ctx->pc = 0x190934u;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 26)));
    // 0x190938: 0xa48e0020  sh          $t6, 0x20($a0)
    ctx->pc = 0x190938u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 32), (uint16_t)GPR_U32(ctx, 14));
    // 0x19093c: 0x948e001c  lhu         $t6, 0x1C($a0)
    ctx->pc = 0x19093cu;
    SET_GPR_ZE32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x190940: 0x25ce0001  addiu       $t6, $t6, 0x1
    ctx->pc = 0x190940u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 1));
    // 0x190944: 0xa48e0022  sh          $t6, 0x22($a0)
    ctx->pc = 0x190944u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 34), (uint16_t)GPR_U32(ctx, 14));
    // 0x190948: 0xa48d0024  sh          $t5, 0x24($a0)
    ctx->pc = 0x190948u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 36), (uint16_t)GPR_U32(ctx, 13));
    // 0x19094c: 0x948d0024  lhu         $t5, 0x24($a0)
    ctx->pc = 0x19094cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x190950: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x190950u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x190954: 0xa48d0026  sh          $t5, 0x26($a0)
    ctx->pc = 0x190954u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 38), (uint16_t)GPR_U32(ctx, 13));
    // 0x190958: 0x948d0024  lhu         $t5, 0x24($a0)
    ctx->pc = 0x190958u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x19095c: 0x25ad0002  addiu       $t5, $t5, 0x2
    ctx->pc = 0x19095cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 2));
    // 0x190960: 0xa48d0028  sh          $t5, 0x28($a0)
    ctx->pc = 0x190960u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 40), (uint16_t)GPR_U32(ctx, 13));
    // 0x190964: 0x948d0028  lhu         $t5, 0x28($a0)
    ctx->pc = 0x190964u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x190968: 0xa48d002a  sh          $t5, 0x2A($a0)
    ctx->pc = 0x190968u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 42), (uint16_t)GPR_U32(ctx, 13));
    // 0x19096c: 0x948d0026  lhu         $t5, 0x26($a0)
    ctx->pc = 0x19096cu;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 38)));
    // 0x190970: 0xa48d002c  sh          $t5, 0x2C($a0)
    ctx->pc = 0x190970u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 13));
    // 0x190974: 0x948d0028  lhu         $t5, 0x28($a0)
    ctx->pc = 0x190974u;
    SET_GPR_ZE32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x190978: 0x25ad0001  addiu       $t5, $t5, 0x1
    ctx->pc = 0x190978u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 1));
    // 0x19097c: 0xa48d002e  sh          $t5, 0x2E($a0)
    ctx->pc = 0x19097cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 13));
    // 0x190980: 0xa48c0030  sh          $t4, 0x30($a0)
    ctx->pc = 0x190980u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 12));
    // 0x190984: 0x948c0030  lhu         $t4, 0x30($a0)
    ctx->pc = 0x190984u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x190988: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x190988u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x19098c: 0xa48c0032  sh          $t4, 0x32($a0)
    ctx->pc = 0x19098cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 50), (uint16_t)GPR_U32(ctx, 12));
    // 0x190990: 0x948c0030  lhu         $t4, 0x30($a0)
    ctx->pc = 0x190990u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x190994: 0x258c0002  addiu       $t4, $t4, 0x2
    ctx->pc = 0x190994u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 2));
    // 0x190998: 0xa48c0034  sh          $t4, 0x34($a0)
    ctx->pc = 0x190998u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 12));
    // 0x19099c: 0x948c0034  lhu         $t4, 0x34($a0)
    ctx->pc = 0x19099cu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1909a0: 0xa48c0036  sh          $t4, 0x36($a0)
    ctx->pc = 0x1909a0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 12));
    // 0x1909a4: 0x948c0032  lhu         $t4, 0x32($a0)
    ctx->pc = 0x1909a4u;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x1909a8: 0xa48c0038  sh          $t4, 0x38($a0)
    ctx->pc = 0x1909a8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 56), (uint16_t)GPR_U32(ctx, 12));
    // 0x1909ac: 0x948c0034  lhu         $t4, 0x34($a0)
    ctx->pc = 0x1909acu;
    SET_GPR_ZE32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x1909b0: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x1909b0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1909b4: 0xa48c003a  sh          $t4, 0x3A($a0)
    ctx->pc = 0x1909b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 58), (uint16_t)GPR_U32(ctx, 12));
    // 0x1909b8: 0xa48b003c  sh          $t3, 0x3C($a0)
    ctx->pc = 0x1909b8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 60), (uint16_t)GPR_U32(ctx, 11));
    // 0x1909bc: 0x948b003c  lhu         $t3, 0x3C($a0)
    ctx->pc = 0x1909bcu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1909c0: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x1909c0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x1909c4: 0xa48b003e  sh          $t3, 0x3E($a0)
    ctx->pc = 0x1909c4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 62), (uint16_t)GPR_U32(ctx, 11));
    // 0x1909c8: 0x948b003c  lhu         $t3, 0x3C($a0)
    ctx->pc = 0x1909c8u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x1909cc: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x1909ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x1909d0: 0xa48b0040  sh          $t3, 0x40($a0)
    ctx->pc = 0x1909d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 64), (uint16_t)GPR_U32(ctx, 11));
    // 0x1909d4: 0x948b0040  lhu         $t3, 0x40($a0)
    ctx->pc = 0x1909d4u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1909d8: 0xa48b0042  sh          $t3, 0x42($a0)
    ctx->pc = 0x1909d8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 66), (uint16_t)GPR_U32(ctx, 11));
    // 0x1909dc: 0x948b003e  lhu         $t3, 0x3E($a0)
    ctx->pc = 0x1909dcu;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 62)));
    // 0x1909e0: 0xa48b0044  sh          $t3, 0x44($a0)
    ctx->pc = 0x1909e0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 11));
    // 0x1909e4: 0x948b0040  lhu         $t3, 0x40($a0)
    ctx->pc = 0x1909e4u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x1909e8: 0x256b0002  addiu       $t3, $t3, 0x2
    ctx->pc = 0x1909e8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 2));
    // 0x1909ec: 0xa48b0046  sh          $t3, 0x46($a0)
    ctx->pc = 0x1909ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 70), (uint16_t)GPR_U32(ctx, 11));
    // 0x1909f0: 0xa48a0048  sh          $t2, 0x48($a0)
    ctx->pc = 0x1909f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 72), (uint16_t)GPR_U32(ctx, 10));
    // 0x1909f4: 0x948a0048  lhu         $t2, 0x48($a0)
    ctx->pc = 0x1909f4u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x1909f8: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x1909f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x1909fc: 0xa48a004a  sh          $t2, 0x4A($a0)
    ctx->pc = 0x1909fcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 74), (uint16_t)GPR_U32(ctx, 10));
    // 0x190a00: 0x948a0048  lhu         $t2, 0x48($a0)
    ctx->pc = 0x190a00u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x190a04: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x190a04u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x190a08: 0xa48a004c  sh          $t2, 0x4C($a0)
    ctx->pc = 0x190a08u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 76), (uint16_t)GPR_U32(ctx, 10));
    // 0x190a0c: 0x948a004c  lhu         $t2, 0x4C($a0)
    ctx->pc = 0x190a0cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x190a10: 0xa48a004e  sh          $t2, 0x4E($a0)
    ctx->pc = 0x190a10u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 78), (uint16_t)GPR_U32(ctx, 10));
    // 0x190a14: 0x948a004a  lhu         $t2, 0x4A($a0)
    ctx->pc = 0x190a14u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 74)));
    // 0x190a18: 0xa48a0050  sh          $t2, 0x50($a0)
    ctx->pc = 0x190a18u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 80), (uint16_t)GPR_U32(ctx, 10));
    // 0x190a1c: 0x948a004c  lhu         $t2, 0x4C($a0)
    ctx->pc = 0x190a1cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 76)));
    // 0x190a20: 0x254a0002  addiu       $t2, $t2, 0x2
    ctx->pc = 0x190a20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 2));
    // 0x190a24: 0xa48a0052  sh          $t2, 0x52($a0)
    ctx->pc = 0x190a24u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 82), (uint16_t)GPR_U32(ctx, 10));
    // 0x190a28: 0xa4890054  sh          $t1, 0x54($a0)
    ctx->pc = 0x190a28u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 84), (uint16_t)GPR_U32(ctx, 9));
    // 0x190a2c: 0x94890054  lhu         $t1, 0x54($a0)
    ctx->pc = 0x190a2cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x190a30: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x190a30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x190a34: 0xa4890056  sh          $t1, 0x56($a0)
    ctx->pc = 0x190a34u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 86), (uint16_t)GPR_U32(ctx, 9));
    // 0x190a38: 0x94890054  lhu         $t1, 0x54($a0)
    ctx->pc = 0x190a38u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 84)));
    // 0x190a3c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x190a3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x190a40: 0xa4890058  sh          $t1, 0x58($a0)
    ctx->pc = 0x190a40u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 9));
    // 0x190a44: 0x94890058  lhu         $t1, 0x58($a0)
    ctx->pc = 0x190a44u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x190a48: 0xa489005a  sh          $t1, 0x5A($a0)
    ctx->pc = 0x190a48u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 90), (uint16_t)GPR_U32(ctx, 9));
    // 0x190a4c: 0x94890056  lhu         $t1, 0x56($a0)
    ctx->pc = 0x190a4cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 86)));
    // 0x190a50: 0xa489005c  sh          $t1, 0x5C($a0)
    ctx->pc = 0x190a50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 92), (uint16_t)GPR_U32(ctx, 9));
    // 0x190a54: 0x94890058  lhu         $t1, 0x58($a0)
    ctx->pc = 0x190a54u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x190a58: 0x25290002  addiu       $t1, $t1, 0x2
    ctx->pc = 0x190a58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x190a5c: 0xa489005e  sh          $t1, 0x5E($a0)
    ctx->pc = 0x190a5cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 94), (uint16_t)GPR_U32(ctx, 9));
    // 0x190a60: 0xa4880060  sh          $t0, 0x60($a0)
    ctx->pc = 0x190a60u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 96), (uint16_t)GPR_U32(ctx, 8));
    // 0x190a64: 0x94880060  lhu         $t0, 0x60($a0)
    ctx->pc = 0x190a64u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x190a68: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x190a68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x190a6c: 0xa4880062  sh          $t0, 0x62($a0)
    ctx->pc = 0x190a6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 98), (uint16_t)GPR_U32(ctx, 8));
    // 0x190a70: 0x94880060  lhu         $t0, 0x60($a0)
    ctx->pc = 0x190a70u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x190a74: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x190a74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x190a78: 0xa4880064  sh          $t0, 0x64($a0)
    ctx->pc = 0x190a78u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 100), (uint16_t)GPR_U32(ctx, 8));
    // 0x190a7c: 0x94880064  lhu         $t0, 0x64($a0)
    ctx->pc = 0x190a7cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x190a80: 0xa4880066  sh          $t0, 0x66($a0)
    ctx->pc = 0x190a80u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 102), (uint16_t)GPR_U32(ctx, 8));
    // 0x190a84: 0x94880062  lhu         $t0, 0x62($a0)
    ctx->pc = 0x190a84u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 98)));
    // 0x190a88: 0xa4880068  sh          $t0, 0x68($a0)
    ctx->pc = 0x190a88u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 104), (uint16_t)GPR_U32(ctx, 8));
    // 0x190a8c: 0x94880064  lhu         $t0, 0x64($a0)
    ctx->pc = 0x190a8cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x190a90: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x190a90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x190a94: 0xa488006a  sh          $t0, 0x6A($a0)
    ctx->pc = 0x190a94u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 106), (uint16_t)GPR_U32(ctx, 8));
    // 0x190a98: 0xa487006c  sh          $a3, 0x6C($a0)
    ctx->pc = 0x190a98u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 108), (uint16_t)GPR_U32(ctx, 7));
    // 0x190a9c: 0x9487006c  lhu         $a3, 0x6C($a0)
    ctx->pc = 0x190a9cu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x190aa0: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x190aa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x190aa4: 0xa487006e  sh          $a3, 0x6E($a0)
    ctx->pc = 0x190aa4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 110), (uint16_t)GPR_U32(ctx, 7));
    // 0x190aa8: 0x9487006c  lhu         $a3, 0x6C($a0)
    ctx->pc = 0x190aa8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 108)));
    // 0x190aac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x190aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x190ab0: 0xa4870070  sh          $a3, 0x70($a0)
    ctx->pc = 0x190ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 112), (uint16_t)GPR_U32(ctx, 7));
    // 0x190ab4: 0x94870070  lhu         $a3, 0x70($a0)
    ctx->pc = 0x190ab4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x190ab8: 0xa4870072  sh          $a3, 0x72($a0)
    ctx->pc = 0x190ab8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 114), (uint16_t)GPR_U32(ctx, 7));
    // 0x190abc: 0x9487006e  lhu         $a3, 0x6E($a0)
    ctx->pc = 0x190abcu;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 110)));
    // 0x190ac0: 0xa4870074  sh          $a3, 0x74($a0)
    ctx->pc = 0x190ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 116), (uint16_t)GPR_U32(ctx, 7));
    // 0x190ac4: 0x94870070  lhu         $a3, 0x70($a0)
    ctx->pc = 0x190ac4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x190ac8: 0x24e70002  addiu       $a3, $a3, 0x2
    ctx->pc = 0x190ac8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x190acc: 0xa4870076  sh          $a3, 0x76($a0)
    ctx->pc = 0x190accu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 118), (uint16_t)GPR_U32(ctx, 7));
    // 0x190ad0: 0x14c0ff67  bnez        $a2, . + 4 + (-0x99 << 2)
    ctx->pc = 0x190AD0u;
    {
        const bool branch_taken_0x190ad0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x190AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190AD0u;
        // 0x190ad4: 0x24840078  addiu       $a0, $a0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190ad0) {
            ctx->pc = 0x190870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_190870;
        }
    }
    ctx->pc = 0x190AD8u;
    // 0x190ad8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190adc: 0x3c070050  lui         $a3, 0x50
    ctx->pc = 0x190adcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)80 << 16));
    // 0x190ae0: 0x8c69fcc0  lw          $t1, -0x340($v1)
    ctx->pc = 0x190ae0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190ae4: 0x3c08c316  lui         $t0, 0xC316
    ctx->pc = 0x190ae4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)49942 << 16));
    // 0x190ae8: 0x3c060050  lui         $a2, 0x50
    ctx->pc = 0x190ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)80 << 16));
    // 0x190aec: 0x3c050050  lui         $a1, 0x50
    ctx->pc = 0x190aecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)80 << 16));
    // 0x190af0: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x190af0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x190af4: 0xad200010  sw          $zero, 0x10($t1)
    ctx->pc = 0x190af4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 0));
    // 0x190af8: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x190af8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x190afc: 0x8ce7fcc0  lw          $a3, -0x340($a3)
    ctx->pc = 0x190afcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190b00: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x190b00u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x190b04: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x190b04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x190b08: 0xace80014  sw          $t0, 0x14($a3)
    ctx->pc = 0x190b08u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 8));
    // 0x190b0c: 0x8cc6fcc0  lw          $a2, -0x340($a2)
    ctx->pc = 0x190b0cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190b10: 0xacc00018  sw          $zero, 0x18($a2)
    ctx->pc = 0x190b10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 0));
    // 0x190b14: 0x8ca5fcc0  lw          $a1, -0x340($a1)
    ctx->pc = 0x190b14u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190b18: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x190b18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x190b1c: 0x8c84fcc0  lw          $a0, -0x340($a0)
    ctx->pc = 0x190b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190b20: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x190b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x190b24: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x190b24u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x190b28: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x190b28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x190b2c: 0x8c63fcc0  lw          $v1, -0x340($v1)
    ctx->pc = 0x190b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCC0u));
    // 0x190b30: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x190b30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
label_190b34:
    // 0x190b34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190b34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_190b38:
    // 0x190b38: 0x3e00008  jr          $ra
    ctx->pc = 0x190B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190B38u;
        // 0x190b3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x190B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190B40u;
}
