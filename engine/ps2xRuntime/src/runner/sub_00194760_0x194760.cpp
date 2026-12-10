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

// Function: sub_00194760
// Address: 0x194760 - 0x194ef0
void sub_00194760_0x194760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00194760_0x194760");
#endif

    switch (ctx->pc) {
        case 0x1947acu: goto label_1947ac;
        case 0x1947bcu: goto label_1947bc;
        case 0x1947d0u: goto label_1947d0;
        case 0x1947d8u: goto label_1947d8;
        case 0x194944u: goto label_194944;
        case 0x194964u: goto label_194964;
        case 0x1949a4u: goto label_1949a4;
        case 0x1949b0u: goto label_1949b0;
        case 0x1949d0u: goto label_1949d0;
        case 0x194a10u: goto label_194a10;
        case 0x194a74u: goto label_194a74;
        case 0x194a88u: goto label_194a88;
        case 0x194ab4u: goto label_194ab4;
        case 0x194ac4u: goto label_194ac4;
        case 0x194ad0u: goto label_194ad0;
        case 0x194b00u: goto label_194b00;
        case 0x194b08u: goto label_194b08;
        case 0x194b28u: goto label_194b28;
        case 0x194b48u: goto label_194b48;
        case 0x194b5cu: goto label_194b5c;
        case 0x194b90u: goto label_194b90;
        case 0x194ba4u: goto label_194ba4;
        case 0x194be8u: goto label_194be8;
        case 0x194c2cu: goto label_194c2c;
        case 0x194c70u: goto label_194c70;
        case 0x194cb4u: goto label_194cb4;
        case 0x194d08u: goto label_194d08;
        case 0x194da0u: goto label_194da0;
        case 0x194dc8u: goto label_194dc8;
        case 0x194df0u: goto label_194df0;
        case 0x194e18u: goto label_194e18;
        case 0x194eb0u: goto label_194eb0;
        case 0x194eb8u: goto label_194eb8;
        case 0x194ec0u: goto label_194ec0;
        case 0x194ec8u: goto label_194ec8;
        default: break;
    }

    ctx->pc = 0x194760u;

    // 0x194760: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x194760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x194764: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x194764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x194768: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x194768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x19476c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x19476cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x194770: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x194770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x194774: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x194774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x194778: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x194778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x19477c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19477cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x194780: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x194780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x194784: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x194784u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x194788: 0x8c63fd30  lw          $v1, -0x2D0($v1)
    ctx->pc = 0x194788u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFD30u));
    // 0x19478c: 0x106001ce  beqz        $v1, . + 4 + (0x1CE << 2)
    ctx->pc = 0x19478Cu;
    {
        const bool branch_taken_0x19478c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19478c) {
            ctx->pc = 0x194EC8u;
            goto label_194ec8;
        }
    }
    ctx->pc = 0x194794u;
    // 0x194794: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x194794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x194798: 0x8c63fcb0  lw          $v1, -0x350($v1)
    ctx->pc = 0x194798u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x19479c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19479Cu;
    {
        const bool branch_taken_0x19479c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19479c) {
            ctx->pc = 0x1947ACu;
            goto label_1947ac;
        }
    }
    ctx->pc = 0x1947A4u;
    // 0x1947a4: 0x100001c8  b           . + 4 + (0x1C8 << 2)
    ctx->pc = 0x1947A4u;
    {
        const bool branch_taken_0x1947a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1947a4) {
            ctx->pc = 0x194EC8u;
            goto label_194ec8;
        }
    }
    ctx->pc = 0x1947ACu;
label_1947ac:
    // 0x1947ac: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1947acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1947b0: 0x8444fa32  lh          $a0, -0x5CE($v0)
    ctx->pc = 0x1947b0u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x4FFA32u));
    // 0x1947b4: 0xc053d08  jal         func_14F420
    ctx->pc = 0x1947B4u;
    SET_GPR_U32(ctx, 31, 0x1947BCu);
    ctx->pc = 0x1947B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1947B4u;
    // 0x1947b8: 0x240529c0  addiu       $a1, $zero, 0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x1947B4u, 0x1947BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1947BCu;
label_1947bc:
    // 0x1947bc: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1947bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1947c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1947c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947c4: 0xac62fcb0  sw          $v0, -0x350($v1)
    ctx->pc = 0x1947c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x4FFCB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFCB0u, _value); } while (0);
    // 0x1947c8: 0x244201e8  addiu       $v0, $v0, 0x1E8
    ctx->pc = 0x1947c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 488));
    // 0x1947cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1947ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1947d0:
    // 0x1947d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1947d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1947d4: 0x0  nop
    ctx->pc = 0x1947d4u;
    // NOP
label_1947d8:
    // 0x1947d8: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x1947d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1947dc: 0xa4460000  sh          $a2, 0x0($v0)
    ctx->pc = 0x1947dcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1947e0: 0x24870002  addiu       $a3, $a0, 0x2
    ctx->pc = 0x1947e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1947e4: 0x944b0000  lhu         $t3, 0x0($v0)
    ctx->pc = 0x1947e4u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1947e8: 0x24860001  addiu       $a2, $a0, 0x1
    ctx->pc = 0x1947e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1947ec: 0xc35021  addu        $t2, $a2, $v1
    ctx->pc = 0x1947ecu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1947f0: 0xe34821  addu        $t1, $a3, $v1
    ctx->pc = 0x1947f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1947f4: 0x24860003  addiu       $a2, $a0, 0x3
    ctx->pc = 0x1947f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x1947f8: 0xc34021  addu        $t0, $a2, $v1
    ctx->pc = 0x1947f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1947fc: 0x24860004  addiu       $a2, $a0, 0x4
    ctx->pc = 0x1947fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x194800: 0xc33821  addu        $a3, $a2, $v1
    ctx->pc = 0x194800u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x194804: 0x24840005  addiu       $a0, $a0, 0x5
    ctx->pc = 0x194804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x194808: 0x256b000b  addiu       $t3, $t3, 0xB
    ctx->pc = 0x194808u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 11));
    // 0x19480c: 0x2c86000a  sltiu       $a2, $a0, 0xA
    ctx->pc = 0x19480cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x194810: 0xa44b0002  sh          $t3, 0x2($v0)
    ctx->pc = 0x194810u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 11));
    // 0x194814: 0x944b0000  lhu         $t3, 0x0($v0)
    ctx->pc = 0x194814u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x194818: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x194818u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x19481c: 0xa44b0004  sh          $t3, 0x4($v0)
    ctx->pc = 0x19481cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 11));
    // 0x194820: 0x944b0004  lhu         $t3, 0x4($v0)
    ctx->pc = 0x194820u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x194824: 0xa44b0006  sh          $t3, 0x6($v0)
    ctx->pc = 0x194824u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 11));
    // 0x194828: 0x944b0002  lhu         $t3, 0x2($v0)
    ctx->pc = 0x194828u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x19482c: 0xa44b0008  sh          $t3, 0x8($v0)
    ctx->pc = 0x19482cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 11));
    // 0x194830: 0x944b0002  lhu         $t3, 0x2($v0)
    ctx->pc = 0x194830u;
    SET_GPR_ZE32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x194834: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x194834u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x194838: 0xa44b000a  sh          $t3, 0xA($v0)
    ctx->pc = 0x194838u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 11));
    // 0x19483c: 0xa44a000c  sh          $t2, 0xC($v0)
    ctx->pc = 0x19483cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 12), (uint16_t)GPR_U32(ctx, 10));
    // 0x194840: 0x944a000c  lhu         $t2, 0xC($v0)
    ctx->pc = 0x194840u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x194844: 0x254a000b  addiu       $t2, $t2, 0xB
    ctx->pc = 0x194844u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 11));
    // 0x194848: 0xa44a000e  sh          $t2, 0xE($v0)
    ctx->pc = 0x194848u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 10));
    // 0x19484c: 0x944a000c  lhu         $t2, 0xC($v0)
    ctx->pc = 0x19484cu;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x194850: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x194850u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x194854: 0xa44a0010  sh          $t2, 0x10($v0)
    ctx->pc = 0x194854u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 10));
    // 0x194858: 0x944a0010  lhu         $t2, 0x10($v0)
    ctx->pc = 0x194858u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x19485c: 0xa44a0012  sh          $t2, 0x12($v0)
    ctx->pc = 0x19485cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 18), (uint16_t)GPR_U32(ctx, 10));
    // 0x194860: 0x944a000e  lhu         $t2, 0xE($v0)
    ctx->pc = 0x194860u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x194864: 0xa44a0014  sh          $t2, 0x14($v0)
    ctx->pc = 0x194864u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 20), (uint16_t)GPR_U32(ctx, 10));
    // 0x194868: 0x944a000e  lhu         $t2, 0xE($v0)
    ctx->pc = 0x194868u;
    SET_GPR_ZE32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x19486c: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x19486cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x194870: 0xa44a0016  sh          $t2, 0x16($v0)
    ctx->pc = 0x194870u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 10));
    // 0x194874: 0xa4490018  sh          $t1, 0x18($v0)
    ctx->pc = 0x194874u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 9));
    // 0x194878: 0x94490018  lhu         $t1, 0x18($v0)
    ctx->pc = 0x194878u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x19487c: 0x2529000b  addiu       $t1, $t1, 0xB
    ctx->pc = 0x19487cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 11));
    // 0x194880: 0xa449001a  sh          $t1, 0x1A($v0)
    ctx->pc = 0x194880u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 9));
    // 0x194884: 0x94490018  lhu         $t1, 0x18($v0)
    ctx->pc = 0x194884u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x194888: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x194888u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x19488c: 0xa449001c  sh          $t1, 0x1C($v0)
    ctx->pc = 0x19488cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 9));
    // 0x194890: 0x9449001c  lhu         $t1, 0x1C($v0)
    ctx->pc = 0x194890u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x194894: 0xa449001e  sh          $t1, 0x1E($v0)
    ctx->pc = 0x194894u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 9));
    // 0x194898: 0x9449001a  lhu         $t1, 0x1A($v0)
    ctx->pc = 0x194898u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x19489c: 0xa4490020  sh          $t1, 0x20($v0)
    ctx->pc = 0x19489cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 9));
    // 0x1948a0: 0x9449001a  lhu         $t1, 0x1A($v0)
    ctx->pc = 0x1948a0u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x1948a4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1948a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1948a8: 0xa4490022  sh          $t1, 0x22($v0)
    ctx->pc = 0x1948a8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 9));
    // 0x1948ac: 0xa4480024  sh          $t0, 0x24($v0)
    ctx->pc = 0x1948acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 36), (uint16_t)GPR_U32(ctx, 8));
    // 0x1948b0: 0x94480024  lhu         $t0, 0x24($v0)
    ctx->pc = 0x1948b0u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1948b4: 0x2508000b  addiu       $t0, $t0, 0xB
    ctx->pc = 0x1948b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 11));
    // 0x1948b8: 0xa4480026  sh          $t0, 0x26($v0)
    ctx->pc = 0x1948b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 38), (uint16_t)GPR_U32(ctx, 8));
    // 0x1948bc: 0x94480024  lhu         $t0, 0x24($v0)
    ctx->pc = 0x1948bcu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1948c0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1948c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1948c4: 0xa4480028  sh          $t0, 0x28($v0)
    ctx->pc = 0x1948c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 40), (uint16_t)GPR_U32(ctx, 8));
    // 0x1948c8: 0x94480028  lhu         $t0, 0x28($v0)
    ctx->pc = 0x1948c8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1948cc: 0xa448002a  sh          $t0, 0x2A($v0)
    ctx->pc = 0x1948ccu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 42), (uint16_t)GPR_U32(ctx, 8));
    // 0x1948d0: 0x94480026  lhu         $t0, 0x26($v0)
    ctx->pc = 0x1948d0u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x1948d4: 0xa448002c  sh          $t0, 0x2C($v0)
    ctx->pc = 0x1948d4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 8));
    // 0x1948d8: 0x94480026  lhu         $t0, 0x26($v0)
    ctx->pc = 0x1948d8u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    // 0x1948dc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1948dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1948e0: 0xa448002e  sh          $t0, 0x2E($v0)
    ctx->pc = 0x1948e0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 46), (uint16_t)GPR_U32(ctx, 8));
    // 0x1948e4: 0xa4470030  sh          $a3, 0x30($v0)
    ctx->pc = 0x1948e4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 48), (uint16_t)GPR_U32(ctx, 7));
    // 0x1948e8: 0x94470030  lhu         $a3, 0x30($v0)
    ctx->pc = 0x1948e8u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1948ec: 0x24e7000b  addiu       $a3, $a3, 0xB
    ctx->pc = 0x1948ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11));
    // 0x1948f0: 0xa4470032  sh          $a3, 0x32($v0)
    ctx->pc = 0x1948f0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 50), (uint16_t)GPR_U32(ctx, 7));
    // 0x1948f4: 0x94470030  lhu         $a3, 0x30($v0)
    ctx->pc = 0x1948f4u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1948f8: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1948f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1948fc: 0xa4470034  sh          $a3, 0x34($v0)
    ctx->pc = 0x1948fcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 7));
    // 0x194900: 0x94470034  lhu         $a3, 0x34($v0)
    ctx->pc = 0x194900u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x194904: 0xa4470036  sh          $a3, 0x36($v0)
    ctx->pc = 0x194904u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 7));
    // 0x194908: 0x94470032  lhu         $a3, 0x32($v0)
    ctx->pc = 0x194908u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x19490c: 0xa4470038  sh          $a3, 0x38($v0)
    ctx->pc = 0x19490cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 56), (uint16_t)GPR_U32(ctx, 7));
    // 0x194910: 0x94470032  lhu         $a3, 0x32($v0)
    ctx->pc = 0x194910u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x194914: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x194914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x194918: 0xa447003a  sh          $a3, 0x3A($v0)
    ctx->pc = 0x194918u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 58), (uint16_t)GPR_U32(ctx, 7));
    // 0x19491c: 0x14c0ffae  bnez        $a2, . + 4 + (-0x52 << 2)
    ctx->pc = 0x19491Cu;
    {
        const bool branch_taken_0x19491c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x194920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19491Cu;
        // 0x194920: 0x2442003c  addiu       $v0, $v0, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19491c) {
            ctx->pc = 0x1947D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1947d8;
        }
    }
    ctx->pc = 0x194924u;
    // 0x194924: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x194924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x194928: 0x2ca4000a  sltiu       $a0, $a1, 0xA
    ctx->pc = 0x194928u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x19492c: 0x1480ffa8  bnez        $a0, . + 4 + (-0x58 << 2)
    ctx->pc = 0x19492Cu;
    {
        const bool branch_taken_0x19492c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x194930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19492Cu;
        // 0x194930: 0x2463000b  addiu       $v1, $v1, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19492c) {
            ctx->pc = 0x1947D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1947d0;
        }
    }
    ctx->pc = 0x194934u;
    // 0x194934: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194938: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x194938u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19493c: 0x8c42fcb0  lw          $v0, -0x350($v0)
    ctx->pc = 0x19493cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x194940: 0x24520004  addiu       $s2, $v0, 0x4
    ctx->pc = 0x194940u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_194944:
    // 0x194944: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x194944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x194948: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x194948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x19494c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x19494cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x194950: 0x6200004  bltz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x194950u;
    {
        const bool branch_taken_0x194950 = (GPR_S64(ctx, 17) < 0);
        if (branch_taken_0x194950) {
            ctx->pc = 0x194964u;
            goto label_194964;
        }
    }
    ctx->pc = 0x194958u;
    // 0x194958: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x194958u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19495c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19495Cu;
    {
        const bool branch_taken_0x19495c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19495Cu;
        // 0x194960: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19495c) {
            ctx->pc = 0x194980u;
            goto label_194980;
        }
    }
    ctx->pc = 0x194964u;
label_194964:
    // 0x194964: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x194964u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x194968: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x194968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x19496c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x19496cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x194970: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x194970u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194974: 0x0  nop
    ctx->pc = 0x194974u;
    // NOP
    // 0x194978: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x194978u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x19497c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x19497cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_194980:
    // 0x194980: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x194980u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x194984: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x194984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x194988: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x194988u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x19498c: 0x0  nop
    ctx->pc = 0x19498cu;
    // NOP
    // 0x194990: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x194990u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x194994: 0x0  nop
    ctx->pc = 0x194994u;
    // NOP
    // 0x194998: 0x0  nop
    ctx->pc = 0x194998u;
    // NOP
    // 0x19499c: 0xc047466  jal         func_11D198
    ctx->pc = 0x19499Cu;
    SET_GPR_U32(ctx, 31, 0x1949A4u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x19499Cu, 0x1949A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1949A4u;
label_1949a4:
    // 0x1949a4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1949a4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1949a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1949a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1949ac: 0x0  nop
    ctx->pc = 0x1949acu;
    // NOP
label_1949b0:
    // 0x1949b0: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1949b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1949b4: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x1949b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x1949b8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1949b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1949bc: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1949BCu;
    {
        const bool branch_taken_0x1949bc = (GPR_S64(ctx, 16) < 0);
        if (branch_taken_0x1949bc) {
            ctx->pc = 0x1949D0u;
            goto label_1949d0;
        }
    }
    ctx->pc = 0x1949C4u;
    // 0x1949c4: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x1949c4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1949c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1949C8u;
    {
        const bool branch_taken_0x1949c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1949CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1949C8u;
        // 0x1949cc: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1949c8) {
            ctx->pc = 0x1949ECu;
            goto label_1949ec;
        }
    }
    ctx->pc = 0x1949D0u;
label_1949d0:
    // 0x1949d0: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x1949d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x1949d4: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x1949d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x1949d8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1949d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1949dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1949dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1949e0: 0x0  nop
    ctx->pc = 0x1949e0u;
    // NOP
    // 0x1949e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1949e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1949e8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1949e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1949ec:
    // 0x1949ec: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x1949ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1949f0: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1949f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1949f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1949f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1949f8: 0x0  nop
    ctx->pc = 0x1949f8u;
    // NOP
    // 0x1949fc: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1949fcu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x194a00: 0x0  nop
    ctx->pc = 0x194a00u;
    // NOP
    // 0x194a04: 0x0  nop
    ctx->pc = 0x194a04u;
    // NOP
    // 0x194a08: 0xc047466  jal         func_11D198
    ctx->pc = 0x194A08u;
    SET_GPR_U32(ctx, 31, 0x194A10u);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x194A08u, 0x194A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194A10u;
label_194a10:
    // 0x194a10: 0x4600a040  add.s       $f1, $f20, $f0
    ctx->pc = 0x194a10u;
    ctx->f[1] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x194a14: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x194a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x194a18: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x194a18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x194a1c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x194a1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x194a20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x194a20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194a24: 0x0  nop
    ctx->pc = 0x194a24u;
    // NOP
    // 0x194a28: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x194a28u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x194a2c: 0x0  nop
    ctx->pc = 0x194a2cu;
    // NOP
    // 0x194a30: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x194a30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x194a34: 0x1440ffde  bnez        $v0, . + 4 + (-0x22 << 2)
    ctx->pc = 0x194A34u;
    {
        const bool branch_taken_0x194a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A34u;
        // 0x194a38: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a34) {
            ctx->pc = 0x1949B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1949b0;
        }
    }
    ctx->pc = 0x194A3Cu;
    // 0x194a3c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x194a3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x194a40: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x194a40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x194a44: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x194A44u;
    {
        const bool branch_taken_0x194a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194a44) {
            ctx->pc = 0x194944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194944;
        }
    }
    ctx->pc = 0x194A4Cu;
    // 0x194a4c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194a50: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x194a50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x194a54: 0x8c42fcb0  lw          $v0, -0x350($v0)
    ctx->pc = 0x194a54u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x194a58: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x194a58u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x194a5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x194a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194a60: 0x2652fd38  addiu       $s2, $s2, -0x2C8
    ctx->pc = 0x194a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966584));
    // 0x194a64: 0x26319da0  addiu       $s1, $s1, -0x6260
    ctx->pc = 0x194a64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942112));
    // 0x194a68: 0x27b50084  addiu       $s5, $sp, 0x84
    ctx->pc = 0x194a68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x194a6c: 0x27b40088  addiu       $s4, $sp, 0x88
    ctx->pc = 0x194a6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x194a70: 0x24530698  addiu       $s3, $v0, 0x698
    ctx->pc = 0x194a70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1688));
label_194a74:
    // 0x194a74: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x194a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x194a78: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x194A78u;
    {
        const bool branch_taken_0x194a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x194a78) {
            ctx->pc = 0x194AC4u;
            goto label_194ac4;
        }
    }
    ctx->pc = 0x194A80u;
    // 0x194a80: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x194a80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x194a84: 0x0  nop
    ctx->pc = 0x194a84u;
    // NOP
label_194a88:
    // 0x194a88: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x194a88u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x194a8c: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x194a8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x194a90: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x194a90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x194a94: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x194a94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x194a98: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x194A98u;
    {
        const bool branch_taken_0x194a98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194A98u;
        // 0x194a9c: 0x26731194  addiu       $s3, $s3, 0x1194 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4500));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194a98) {
            ctx->pc = 0x194A74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194a74;
        }
    }
    ctx->pc = 0x194AA0u;
    // 0x194aa0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x194aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194aa8: 0x8c42fcb0  lw          $v0, -0x350($v0)
    ctx->pc = 0x194aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x194aac: 0xc064d80  jal         func_193600
    ctx->pc = 0x194AACu;
    SET_GPR_U32(ctx, 31, 0x194AB4u);
    ctx->pc = 0x194AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194AACu;
    // 0x194ab0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193600u, 0x194AACu, 0x194AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194AB4u;
label_194ab4:
    // 0x194ab4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x194ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x194ab8: 0x8c63fcb0  lw          $v1, -0x350($v1)
    ctx->pc = 0x194ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x194abc: 0x10000102  b           . + 4 + (0x102 << 2)
    ctx->pc = 0x194ABCu;
    {
        const bool branch_taken_0x194abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194ABCu;
        // 0x194ac0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194abc) {
            ctx->pc = 0x194EC8u;
            goto label_194ec8;
        }
    }
    ctx->pc = 0x194AC4u;
label_194ac4:
    // 0x194ac4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x194ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x194ac8: 0xc060f78  jal         func_183DE0
    ctx->pc = 0x194AC8u;
    SET_GPR_U32(ctx, 31, 0x194AD0u);
    ctx->pc = 0x194ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x194AC8u;
    // 0x194acc: 0x26650010  addiu       $a1, $s3, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183DE0u, 0x194AC8u, 0x194AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x194AD0u;
label_194ad0:
    // 0x194ad0: 0x24030079  addiu       $v1, $zero, 0x79
    ctx->pc = 0x194ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x194ad4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x194AD4u;
    {
        const bool branch_taken_0x194ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x194ad4) {
            ctx->pc = 0x194B00u;
            goto label_194b00;
        }
    }
    ctx->pc = 0x194ADCu;
    // 0x194adc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x194adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194ae0: 0x160000f1  bnez        $s0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x194AE0u;
    {
        const bool branch_taken_0x194ae0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x194AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194AE0u;
        // 0x194ae4: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ae0) {
            ctx->pc = 0x194EA8u;
            goto label_194ea8;
        }
    }
    ctx->pc = 0x194AE8u;
    // 0x194ae8: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194aec: 0x9042f9d1  lbu         $v0, -0x62F($v0)
    ctx->pc = 0x194aecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x4FF9D1u));
    // 0x194af0: 0x104000ed  beqz        $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x194AF0u;
    {
        const bool branch_taken_0x194af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x194af0) {
            ctx->pc = 0x194EA8u;
            goto label_194ea8;
        }
    }
    ctx->pc = 0x194AF8u;
    // 0x194af8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x194AF8u;
    {
        const bool branch_taken_0x194af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x194af8) {
            ctx->pc = 0x194B08u;
            goto label_194b08;
        }
    }
    ctx->pc = 0x194B00u;
label_194b00:
    // 0x194b00: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x194B00u;
    {
        const bool branch_taken_0x194b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B00u;
        // 0x194b04: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b00) {
            ctx->pc = 0x194A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194a88;
        }
    }
    ctx->pc = 0x194B08u;
label_194b08:
    // 0x194b08: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x194B08u;
    {
        const bool branch_taken_0x194b08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x194b08) {
            ctx->pc = 0x194B20u;
            goto label_194b20;
        }
    }
    ctx->pc = 0x194B10u;
    // 0x194b10: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x194b10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x194b14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x194B14u;
    {
        const bool branch_taken_0x194b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B14u;
        // 0x194b18: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b14) {
            ctx->pc = 0x194B28u;
            goto label_194b28;
        }
    }
    ctx->pc = 0x194B1Cu;
    // 0x194b1c: 0x0  nop
    ctx->pc = 0x194b1cu;
    // NOP
label_194b20:
    // 0x194b20: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x194b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x194b24: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x194b24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_194b28:
    // 0x194b28: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x194b28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b2c: 0x266305c0  addiu       $v1, $s3, 0x5C0
    ctx->pc = 0x194b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1472));
    // 0x194b30: 0x3c044120  lui         $a0, 0x4120
    ctx->pc = 0x194b30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16672 << 16));
    // 0x194b34: 0x3c053f3d  lui         $a1, 0x3F3D
    ctx->pc = 0x194b34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16189 << 16));
    // 0x194b38: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x194b38u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x194b3c: 0x34a470a4  ori         $a0, $a1, 0x70A4
    ctx->pc = 0x194b3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28836);
    // 0x194b40: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x194b40u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x194b44: 0x0  nop
    ctx->pc = 0x194b44u;
    // NOP
label_194b48:
    // 0x194b48: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194B48u;
    {
        const bool branch_taken_0x194b48 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x194b48) {
            ctx->pc = 0x194B5Cu;
            goto label_194b5c;
        }
    }
    ctx->pc = 0x194B50u;
    // 0x194b50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x194b50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194b54: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x194B54u;
    {
        const bool branch_taken_0x194b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B54u;
        // 0x194b58: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b54) {
            ctx->pc = 0x194B78u;
            goto label_194b78;
        }
    }
    ctx->pc = 0x194B5Cu;
label_194b5c:
    // 0x194b5c: 0x22842  srl         $a1, $v0, 1
    ctx->pc = 0x194b5cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x194b60: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x194b60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x194b64: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x194b64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x194b68: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x194b68u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194b6c: 0x0  nop
    ctx->pc = 0x194b6cu;
    // NOP
    // 0x194b70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x194b70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x194b74: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x194b74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_194b78:
    // 0x194b78: 0x0  nop
    ctx->pc = 0x194b78u;
    // NOP
    // 0x194b7c: 0x0  nop
    ctx->pc = 0x194b7cu;
    // NOP
    // 0x194b80: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x194b80u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x194b84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x194b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194b88: 0x460008c2  mul.s       $f3, $f1, $f0
    ctx->pc = 0x194b88u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x194b8c: 0x0  nop
    ctx->pc = 0x194b8cu;
    // NOP
label_194b90:
    // 0x194b90: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194B90u;
    {
        const bool branch_taken_0x194b90 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x194b90) {
            ctx->pc = 0x194BA4u;
            goto label_194ba4;
        }
    }
    ctx->pc = 0x194B98u;
    // 0x194b98: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x194b98u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194b9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x194B9Cu;
    {
        const bool branch_taken_0x194b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194B9Cu;
        // 0x194ba0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194b9c) {
            ctx->pc = 0x194BC0u;
            goto label_194bc0;
        }
    }
    ctx->pc = 0x194BA4u;
label_194ba4:
    // 0x194ba4: 0x43042  srl         $a2, $a0, 1
    ctx->pc = 0x194ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x194ba8: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x194ba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x194bac: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x194bacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x194bb0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x194bb0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194bb4: 0x0  nop
    ctx->pc = 0x194bb4u;
    // NOP
    // 0x194bb8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x194bb8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x194bbc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x194bbcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_194bc0:
    // 0x194bc0: 0x0  nop
    ctx->pc = 0x194bc0u;
    // NOP
    // 0x194bc4: 0x0  nop
    ctx->pc = 0x194bc4u;
    // NOP
    // 0x194bc8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x194bc8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x194bcc: 0x24850001  addiu       $a1, $a0, 0x1
    ctx->pc = 0x194bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x194bd0: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x194bd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x194bd4: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x194BD4u;
    {
        const bool branch_taken_0x194bd4 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x194BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BD4u;
        // 0x194bd8: 0xe4630014  swc1        $f3, 0x14($v1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194bd4) {
            ctx->pc = 0x194BE8u;
            goto label_194be8;
        }
    }
    ctx->pc = 0x194BDCu;
    // 0x194bdc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x194bdcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194be0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x194BE0u;
    {
        const bool branch_taken_0x194be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194BE0u;
        // 0x194be4: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194be0) {
            ctx->pc = 0x194C04u;
            goto label_194c04;
        }
    }
    ctx->pc = 0x194BE8u;
label_194be8:
    // 0x194be8: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x194be8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x194bec: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x194becu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x194bf0: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x194bf0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x194bf4: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x194bf4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194bf8: 0x0  nop
    ctx->pc = 0x194bf8u;
    // NOP
    // 0x194bfc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x194bfcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x194c00: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x194c00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_194c04:
    // 0x194c04: 0x0  nop
    ctx->pc = 0x194c04u;
    // NOP
    // 0x194c08: 0x0  nop
    ctx->pc = 0x194c08u;
    // NOP
    // 0x194c0c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x194c0cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x194c10: 0x24850002  addiu       $a1, $a0, 0x2
    ctx->pc = 0x194c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x194c14: 0xe4600028  swc1        $f0, 0x28($v1)
    ctx->pc = 0x194c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x194c18: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x194C18u;
    {
        const bool branch_taken_0x194c18 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x194C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C18u;
        // 0x194c1c: 0xe463002c  swc1        $f3, 0x2C($v1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c18) {
            ctx->pc = 0x194C2Cu;
            goto label_194c2c;
        }
    }
    ctx->pc = 0x194C20u;
    // 0x194c20: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x194c20u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194c24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x194C24u;
    {
        const bool branch_taken_0x194c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C24u;
        // 0x194c28: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c24) {
            ctx->pc = 0x194C48u;
            goto label_194c48;
        }
    }
    ctx->pc = 0x194C2Cu;
label_194c2c:
    // 0x194c2c: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x194c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x194c30: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x194c30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x194c34: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x194c34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x194c38: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x194c38u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194c3c: 0x0  nop
    ctx->pc = 0x194c3cu;
    // NOP
    // 0x194c40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x194c40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x194c44: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x194c44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_194c48:
    // 0x194c48: 0x0  nop
    ctx->pc = 0x194c48u;
    // NOP
    // 0x194c4c: 0x0  nop
    ctx->pc = 0x194c4cu;
    // NOP
    // 0x194c50: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x194c50u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x194c54: 0x24850003  addiu       $a1, $a0, 0x3
    ctx->pc = 0x194c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
    // 0x194c58: 0xe4600040  swc1        $f0, 0x40($v1)
    ctx->pc = 0x194c58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x194c5c: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x194C5Cu;
    {
        const bool branch_taken_0x194c5c = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x194C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C5Cu;
        // 0x194c60: 0xe4630044  swc1        $f3, 0x44($v1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c5c) {
            ctx->pc = 0x194C70u;
            goto label_194c70;
        }
    }
    ctx->pc = 0x194C64u;
    // 0x194c64: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x194c64u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194c68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x194C68u;
    {
        const bool branch_taken_0x194c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194C68u;
        // 0x194c6c: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194c68) {
            ctx->pc = 0x194C8Cu;
            goto label_194c8c;
        }
    }
    ctx->pc = 0x194C70u;
label_194c70:
    // 0x194c70: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x194c70u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x194c74: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x194c74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x194c78: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x194c78u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x194c7c: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x194c7cu;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194c80: 0x0  nop
    ctx->pc = 0x194c80u;
    // NOP
    // 0x194c84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x194c84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x194c88: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x194c88u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_194c8c:
    // 0x194c8c: 0x0  nop
    ctx->pc = 0x194c8cu;
    // NOP
    // 0x194c90: 0x0  nop
    ctx->pc = 0x194c90u;
    // NOP
    // 0x194c94: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x194c94u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x194c98: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x194c98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x194c9c: 0xe4600058  swc1        $f0, 0x58($v1)
    ctx->pc = 0x194c9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 88), bits); }
    // 0x194ca0: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x194CA0u;
    {
        const bool branch_taken_0x194ca0 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x194CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CA0u;
        // 0x194ca4: 0xe463005c  swc1        $f3, 0x5C($v1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 92), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ca0) {
            ctx->pc = 0x194CB4u;
            goto label_194cb4;
        }
    }
    ctx->pc = 0x194CA8u;
    // 0x194ca8: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x194ca8u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194cac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x194CACu;
    {
        const bool branch_taken_0x194cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CACu;
        // 0x194cb0: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194cac) {
            ctx->pc = 0x194CD0u;
            goto label_194cd0;
        }
    }
    ctx->pc = 0x194CB4u;
label_194cb4:
    // 0x194cb4: 0x53042  srl         $a2, $a1, 1
    ctx->pc = 0x194cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x194cb8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x194cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x194cbc: 0xc53025  or          $a2, $a2, $a1
    ctx->pc = 0x194cbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x194cc0: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x194cc0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194cc4: 0x0  nop
    ctx->pc = 0x194cc4u;
    // NOP
    // 0x194cc8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x194cc8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x194ccc: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x194cccu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_194cd0:
    // 0x194cd0: 0x0  nop
    ctx->pc = 0x194cd0u;
    // NOP
    // 0x194cd4: 0x0  nop
    ctx->pc = 0x194cd4u;
    // NOP
    // 0x194cd8: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x194cd8u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x194cdc: 0x24840005  addiu       $a0, $a0, 0x5
    ctx->pc = 0x194cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5));
    // 0x194ce0: 0x2c850006  sltiu       $a1, $a0, 0x6
    ctx->pc = 0x194ce0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x194ce4: 0xe4600070  swc1        $f0, 0x70($v1)
    ctx->pc = 0x194ce4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 112), bits); }
    // 0x194ce8: 0xe4630074  swc1        $f3, 0x74($v1)
    ctx->pc = 0x194ce8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 116), bits); }
    // 0x194cec: 0x14a0ffa8  bnez        $a1, . + 4 + (-0x58 << 2)
    ctx->pc = 0x194CECu;
    {
        const bool branch_taken_0x194cec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x194CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194CECu;
        // 0x194cf0: 0x24630078  addiu       $v1, $v1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194cec) {
            ctx->pc = 0x194B90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194b90;
        }
    }
    ctx->pc = 0x194CF4u;
    // 0x194cf4: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x194CF4u;
    {
        const bool branch_taken_0x194cf4 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x194cf4) {
            ctx->pc = 0x194D08u;
            goto label_194d08;
        }
    }
    ctx->pc = 0x194CFCu;
    // 0x194cfc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x194cfcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194d00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x194D00u;
    {
        const bool branch_taken_0x194d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D00u;
        // 0x194d04: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d00) {
            ctx->pc = 0x194D24u;
            goto label_194d24;
        }
    }
    ctx->pc = 0x194D08u;
label_194d08:
    // 0x194d08: 0x42842  srl         $a1, $a0, 1
    ctx->pc = 0x194d08u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x194d0c: 0x30840001  andi        $a0, $a0, 0x1
    ctx->pc = 0x194d0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x194d10: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x194d10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x194d14: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x194d14u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x194d18: 0x0  nop
    ctx->pc = 0x194d18u;
    // NOP
    // 0x194d1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x194d1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x194d20: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x194d20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_194d24:
    // 0x194d24: 0x0  nop
    ctx->pc = 0x194d24u;
    // NOP
    // 0x194d28: 0x0  nop
    ctx->pc = 0x194d28u;
    // NOP
    // 0x194d2c: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x194d2cu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x194d30: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x194d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x194d34: 0x2c44000b  sltiu       $a0, $v0, 0xB
    ctx->pc = 0x194d34u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x194d38: 0xe4600010  swc1        $f0, 0x10($v1)
    ctx->pc = 0x194d38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x194d3c: 0xe4630014  swc1        $f3, 0x14($v1)
    ctx->pc = 0x194d3cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x194d40: 0x1480ff81  bnez        $a0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x194D40u;
    {
        const bool branch_taken_0x194d40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x194D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194D40u;
        // 0x194d44: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194d40) {
            ctx->pc = 0x194B48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194b48;
        }
    }
    ctx->pc = 0x194D48u;
    // 0x194d48: 0x24030033  addiu       $v1, $zero, 0x33
    ctx->pc = 0x194d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x194d4c: 0x240200c8  addiu       $v0, $zero, 0xC8
    ctx->pc = 0x194d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x194d50: 0xa6631118  sh          $v1, 0x1118($s3)
    ctx->pc = 0x194d50u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4376), (uint16_t)GPR_U32(ctx, 3));
    // 0x194d54: 0xa662111a  sh          $v0, 0x111A($s3)
    ctx->pc = 0x194d54u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 4378), (uint16_t)GPR_U32(ctx, 2));
    // 0x194d58: 0x266305c0  addiu       $v1, $s3, 0x5C0
    ctx->pc = 0x194d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1472));
    // 0x194d5c: 0xae631120  sw          $v1, 0x1120($s3)
    ctx->pc = 0x194d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4384), GPR_U32(ctx, 3));
    // 0x194d60: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x194d60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x194d64: 0x8c42fcb0  lw          $v0, -0x350($v0)
    ctx->pc = 0x194d64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFCB0u));
    // 0x194d68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x194d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x194d6c: 0x244201e8  addiu       $v0, $v0, 0x1E8
    ctx->pc = 0x194d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 488));
    // 0x194d70: 0xae621124  sw          $v0, 0x1124($s3)
    ctx->pc = 0x194d70u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4388), GPR_U32(ctx, 2));
    // 0x194d74: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x194d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x194d78: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x194d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194d7c: 0x24440010  addiu       $a0, $v0, 0x10
    ctx->pc = 0x194d7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x194d80: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x194d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194d84: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x194d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x194d88: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x194d88u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x194d8c: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x194d8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x194d90: 0xc6a40000  lwc1        $f4, 0x0($s5)
    ctx->pc = 0x194d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x194d94: 0xc6850000  lwc1        $f5, 0x0($s4)
    ctx->pc = 0x194d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x194d98: 0xe7a30080  swc1        $f3, 0x80($sp)
    ctx->pc = 0x194d98u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x194d9c: 0x0  nop
    ctx->pc = 0x194d9cu;
    // NOP
label_194da0:
    // 0x194da0: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x194da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194da4: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x194da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194da8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x194da8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194dac: 0x45010040  bc1t        . + 4 + (0x40 << 2)
    ctx->pc = 0x194DACu;
    {
        const bool branch_taken_0x194dac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194dac) {
            ctx->pc = 0x194EB0u;
            goto label_194eb0;
        }
    }
    ctx->pc = 0x194DB4u;
    // 0x194db4: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x194db4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194db8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x194DB8u;
    {
        const bool branch_taken_0x194db8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194db8) {
            ctx->pc = 0x194DC8u;
            goto label_194dc8;
        }
    }
    ctx->pc = 0x194DC0u;
    // 0x194dc0: 0x460008c6  mov.s       $f3, $f1
    ctx->pc = 0x194dc0u;
    ctx->f[3] = FPU_MOV_S(ctx->f[1]);
    // 0x194dc4: 0x0  nop
    ctx->pc = 0x194dc4u;
    // NOP
label_194dc8:
    // 0x194dc8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x194dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194dcc: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x194dccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194dd0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x194dd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194dd4: 0x45010038  bc1t        . + 4 + (0x38 << 2)
    ctx->pc = 0x194DD4u;
    {
        const bool branch_taken_0x194dd4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194dd4) {
            ctx->pc = 0x194EB8u;
            goto label_194eb8;
        }
    }
    ctx->pc = 0x194DDCu;
    // 0x194ddc: 0x46040836  c.le.s      $f1, $f4
    ctx->pc = 0x194ddcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194de0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x194DE0u;
    {
        const bool branch_taken_0x194de0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194de0) {
            ctx->pc = 0x194DF0u;
            goto label_194df0;
        }
    }
    ctx->pc = 0x194DE8u;
    // 0x194de8: 0x46000906  mov.s       $f4, $f1
    ctx->pc = 0x194de8u;
    ctx->f[4] = FPU_MOV_S(ctx->f[1]);
    // 0x194dec: 0x0  nop
    ctx->pc = 0x194decu;
    // NOP
label_194df0:
    // 0x194df0: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x194df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194df4: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x194df4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194df8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x194df8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194dfc: 0x45010030  bc1t        . + 4 + (0x30 << 2)
    ctx->pc = 0x194DFCu;
    {
        const bool branch_taken_0x194dfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194dfc) {
            ctx->pc = 0x194EC0u;
            goto label_194ec0;
        }
    }
    ctx->pc = 0x194E04u;
    // 0x194e04: 0x46050836  c.le.s      $f1, $f5
    ctx->pc = 0x194e04u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x194e08: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x194E08u;
    {
        const bool branch_taken_0x194e08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x194e08) {
            ctx->pc = 0x194E18u;
            goto label_194e18;
        }
    }
    ctx->pc = 0x194E10u;
    // 0x194e10: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x194e10u;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
    // 0x194e14: 0x0  nop
    ctx->pc = 0x194e14u;
    // NOP
label_194e18:
    // 0x194e18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x194e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x194e1c: 0x2c620079  sltiu       $v0, $v1, 0x79
    ctx->pc = 0x194e1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x194e20: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x194E20u;
    {
        const bool branch_taken_0x194e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x194E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E20u;
        // 0x194e24: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e20) {
            ctx->pc = 0x194DA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194da0;
        }
    }
    ctx->pc = 0x194E28u;
    // 0x194e28: 0xc7a20080  lwc1        $f2, 0x80($sp)
    ctx->pc = 0x194e28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x194e2c: 0xae601128  sw          $zero, 0x1128($s3)
    ctx->pc = 0x194e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4392), GPR_U32(ctx, 0));
    // 0x194e30: 0xae60112c  sw          $zero, 0x112C($s3)
    ctx->pc = 0x194e30u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4396), GPR_U32(ctx, 0));
    // 0x194e34: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x194e34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x194e38: 0xae601130  sw          $zero, 0x1130($s3)
    ctx->pc = 0x194e38u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4400), GPR_U32(ctx, 0));
    // 0x194e3c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x194e3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x194e40: 0xe6621134  swc1        $f2, 0x1134($s3)
    ctx->pc = 0x194e40u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4404), bits); }
    // 0x194e44: 0xe6641138  swc1        $f4, 0x1138($s3)
    ctx->pc = 0x194e44u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4408), bits); }
    // 0x194e48: 0xe665113c  swc1        $f5, 0x113C($s3)
    ctx->pc = 0x194e48u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4412), bits); }
    // 0x194e4c: 0xe6621140  swc1        $f2, 0x1140($s3)
    ctx->pc = 0x194e4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4416), bits); }
    // 0x194e50: 0xe6611144  swc1        $f1, 0x1144($s3)
    ctx->pc = 0x194e50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4420), bits); }
    // 0x194e54: 0xe6651148  swc1        $f5, 0x1148($s3)
    ctx->pc = 0x194e54u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4424), bits); }
    // 0x194e58: 0xe663114c  swc1        $f3, 0x114C($s3)
    ctx->pc = 0x194e58u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4428), bits); }
    // 0x194e5c: 0xe6641150  swc1        $f4, 0x1150($s3)
    ctx->pc = 0x194e5cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4432), bits); }
    // 0x194e60: 0xe6651154  swc1        $f5, 0x1154($s3)
    ctx->pc = 0x194e60u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4436), bits); }
    // 0x194e64: 0xe6631158  swc1        $f3, 0x1158($s3)
    ctx->pc = 0x194e64u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4440), bits); }
    // 0x194e68: 0xe661115c  swc1        $f1, 0x115C($s3)
    ctx->pc = 0x194e68u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4444), bits); }
    // 0x194e6c: 0xe6651160  swc1        $f5, 0x1160($s3)
    ctx->pc = 0x194e6cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4448), bits); }
    // 0x194e70: 0xe6621164  swc1        $f2, 0x1164($s3)
    ctx->pc = 0x194e70u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4452), bits); }
    // 0x194e74: 0xe6641168  swc1        $f4, 0x1168($s3)
    ctx->pc = 0x194e74u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4456), bits); }
    // 0x194e78: 0xe660116c  swc1        $f0, 0x116C($s3)
    ctx->pc = 0x194e78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4460), bits); }
    // 0x194e7c: 0xe6621170  swc1        $f2, 0x1170($s3)
    ctx->pc = 0x194e7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4464), bits); }
    // 0x194e80: 0xe6611174  swc1        $f1, 0x1174($s3)
    ctx->pc = 0x194e80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4468), bits); }
    // 0x194e84: 0xe6601178  swc1        $f0, 0x1178($s3)
    ctx->pc = 0x194e84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4472), bits); }
    // 0x194e88: 0xe663117c  swc1        $f3, 0x117C($s3)
    ctx->pc = 0x194e88u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4476), bits); }
    // 0x194e8c: 0xe6641180  swc1        $f4, 0x1180($s3)
    ctx->pc = 0x194e8cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4480), bits); }
    // 0x194e90: 0xe6601184  swc1        $f0, 0x1184($s3)
    ctx->pc = 0x194e90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4484), bits); }
    // 0x194e94: 0xe6631188  swc1        $f3, 0x1188($s3)
    ctx->pc = 0x194e94u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4488), bits); }
    // 0x194e98: 0xe661118c  swc1        $f1, 0x118C($s3)
    ctx->pc = 0x194e98u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4492), bits); }
    // 0x194e9c: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    ctx->pc = 0x194E9Cu;
    {
        const bool branch_taken_0x194e9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194E9Cu;
        // 0x194ea0: 0xe6601190  swc1        $f0, 0x1190($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4496), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194e9c) {
            ctx->pc = 0x194A88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194a88;
        }
    }
    ctx->pc = 0x194EA4u;
    // 0x194ea4: 0x0  nop
    ctx->pc = 0x194ea4u;
    // NOP
label_194ea8:
    // 0x194ea8: 0x1000ff1f  b           . + 4 + (-0xE1 << 2)
    ctx->pc = 0x194EA8u;
    {
        const bool branch_taken_0x194ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EA8u;
        // 0x194eac: 0xae700004  sw          $s0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ea8) {
            ctx->pc = 0x194B28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194b28;
        }
    }
    ctx->pc = 0x194EB0u;
label_194eb0:
    // 0x194eb0: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    ctx->pc = 0x194EB0u;
    {
        const bool branch_taken_0x194eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EB0u;
        // 0x194eb4: 0xe7a10080  swc1        $f1, 0x80($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194eb0) {
            ctx->pc = 0x194DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194dc8;
        }
    }
    ctx->pc = 0x194EB8u;
label_194eb8:
    // 0x194eb8: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x194EB8u;
    {
        const bool branch_taken_0x194eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EB8u;
        // 0x194ebc: 0xe6a10000  swc1        $f1, 0x0($s5) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194eb8) {
            ctx->pc = 0x194DF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194df0;
        }
    }
    ctx->pc = 0x194EC0u;
label_194ec0:
    // 0x194ec0: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    ctx->pc = 0x194EC0u;
    {
        const bool branch_taken_0x194ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x194EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EC0u;
        // 0x194ec4: 0xe6810000  swc1        $f1, 0x0($s4) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x194ec0) {
            ctx->pc = 0x194E18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_194e18;
        }
    }
    ctx->pc = 0x194EC8u;
label_194ec8:
    // 0x194ec8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x194ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x194ecc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x194eccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x194ed0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x194ed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x194ed4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x194ed4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x194ed8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x194ed8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x194edc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x194edcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x194ee0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x194ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x194ee4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x194ee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x194ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x194EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x194EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194EE8u;
        // 0x194eec: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x194EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194EF0u;
}
