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

// Function: sub_0019B820
// Address: 0x19b820 - 0x19beb0
void sub_0019B820_0x19b820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B820_0x19b820");
#endif

    switch (ctx->pc) {
        case 0x19b88cu: goto label_19b88c;
        case 0x19b8b8u: goto label_19b8b8;
        case 0x19b8c4u: goto label_19b8c4;
        case 0x19b9e8u: goto label_19b9e8;
        case 0x19bac0u: goto label_19bac0;
        case 0x19baccu: goto label_19bacc;
        case 0x19bc18u: goto label_19bc18;
        case 0x19bc24u: goto label_19bc24;
        default: break;
    }

    ctx->pc = 0x19b820u;

    // 0x19b820: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x19b820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x19b824: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x19b824u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b828: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x19b828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x19b82c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x19b82cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x19b830: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x19b830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x19b834: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x19b834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x19b838: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19b838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19b83c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x19b83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x19b840: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x19b840u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b844: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x19b844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x19b848: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19b848u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b84c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19b84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19b850: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x19b850u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b854: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19b854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19b858: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x19b858u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b85c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19b85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19b860: 0x10600186  beqz        $v1, . + 4 + (0x186 << 2)
    ctx->pc = 0x19B860u;
    {
        const bool branch_taken_0x19b860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B860u;
        // 0x19b864: 0xafa400cc  sw          $a0, 0xCC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b860) {
            ctx->pc = 0x19BE7Cu;
            goto label_19be7c;
        }
    }
    ctx->pc = 0x19B868u;
    // 0x19b868: 0x12a00184  beqz        $s5, . + 4 + (0x184 << 2)
    ctx->pc = 0x19B868u;
    {
        const bool branch_taken_0x19b868 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b868) {
            ctx->pc = 0x19BE7Cu;
            goto label_19be7c;
        }
    }
    ctx->pc = 0x19B870u;
    // 0x19b870: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19b870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b874: 0x10c3005c  beq         $a2, $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x19B874u;
    {
        const bool branch_taken_0x19b874 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x19b874) {
            ctx->pc = 0x19B9E8u;
            goto label_19b9e8;
        }
    }
    ctx->pc = 0x19B87Cu;
    // 0x19b87c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B87Cu;
    {
        const bool branch_taken_0x19b87c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b87c) {
            ctx->pc = 0x19B88Cu;
            goto label_19b88c;
        }
    }
    ctx->pc = 0x19B884u;
    // 0x19b884: 0x1000017d  b           . + 4 + (0x17D << 2)
    ctx->pc = 0x19B884u;
    {
        const bool branch_taken_0x19b884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b884) {
            ctx->pc = 0x19BE7Cu;
            goto label_19be7c;
        }
    }
    ctx->pc = 0x19B88Cu;
label_19b88c:
    // 0x19b88c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19b88cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19b890: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x19b890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x19b894: 0x84639ff0  lh          $v1, -0x6010($v1)
    ctx->pc = 0x19b894u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x379FF0u));
    // 0x19b898: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19b898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b89c: 0x84429ff2  lh          $v0, -0x600E($v0)
    ctx->pc = 0x19b89cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x379FF2u));
    // 0x19b8a0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x19b8a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b8a4: 0x8fb600cc  lw          $s6, 0xCC($sp)
    ctx->pc = 0x19b8a4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x19b8a8: 0x27b700fe  addiu       $s7, $sp, 0xFE
    ctx->pc = 0x19b8a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 254));
    // 0x19b8ac: 0x27be00d4  addiu       $fp, $sp, 0xD4
    ctx->pc = 0x19b8acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x19b8b0: 0xa7a300fc  sh          $v1, 0xFC($sp)
    ctx->pc = 0x19b8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 252), (uint16_t)GPR_U32(ctx, 3));
    // 0x19b8b4: 0xa7a200fe  sh          $v0, 0xFE($sp)
    ctx->pc = 0x19b8b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 254), (uint16_t)GPR_U32(ctx, 2));
label_19b8b8:
    // 0x19b8b8: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x19b8b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x19b8bc: 0xc066c18  jal         func_19B060
    ctx->pc = 0x19B8BCu;
    SET_GPR_U32(ctx, 31, 0x19B8C4u);
    ctx->pc = 0x19B8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B8BCu;
    // 0x19b8c0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B060u, 0x19B8BCu, 0x19B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B8C4u;
label_19b8c4:
    // 0x19b8c4: 0x97a400d0  lhu         $a0, 0xD0($sp)
    ctx->pc = 0x19b8c4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x19b8c8: 0x97a300fc  lhu         $v1, 0xFC($sp)
    ctx->pc = 0x19b8c8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x19b8cc: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x19B8CCu;
    {
        const bool branch_taken_0x19b8cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x19b8cc) {
            ctx->pc = 0x19B8E8u;
            goto label_19b8e8;
        }
    }
    ctx->pc = 0x19B8D4u;
    // 0x19b8d4: 0x97c40000  lhu         $a0, 0x0($fp)
    ctx->pc = 0x19b8d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x19b8d8: 0x96e30000  lhu         $v1, 0x0($s7)
    ctx->pc = 0x19b8d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x19b8dc: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x19B8DCu;
    {
        const bool branch_taken_0x19b8dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x19b8dc) {
            ctx->pc = 0x19B958u;
            goto label_19b958;
        }
    }
    ctx->pc = 0x19B8E4u;
    // 0x19b8e4: 0x0  nop
    ctx->pc = 0x19b8e4u;
    // NOP
label_19b8e8:
    // 0x19b8e8: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x19B8E8u;
    {
        const bool branch_taken_0x19b8e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x19b8e8) {
            ctx->pc = 0x19B908u;
            goto label_19b908;
        }
    }
    ctx->pc = 0x19B8F0u;
    // 0x19b8f0: 0x86830000  lh          $v1, 0x0($s4)
    ctx->pc = 0x19b8f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19b8f4: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x19b8f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x19b8f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x19b8f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x19b8fc: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x19b8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x19b900: 0xa6830002  sh          $v1, 0x2($s4)
    ctx->pc = 0x19b900u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x19b904: 0x0  nop
    ctx->pc = 0x19b904u;
    // NOP
label_19b908:
    // 0x19b908: 0xa6d20000  sh          $s2, 0x0($s6)
    ctx->pc = 0x19b908u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x19b90c: 0x97a600d0  lhu         $a2, 0xD0($sp)
    ctx->pc = 0x19b90cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x19b910: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x19b910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x19b914: 0x2a33821  addu        $a3, $s5, $v1
    ctx->pc = 0x19b914u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x19b918: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x19b918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19b91c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x19b91cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19b920: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x19b920u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b924: 0x2a42821  addu        $a1, $s5, $a0
    ctx->pc = 0x19b924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x19b928: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x19b928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b92c: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x19b92cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x19b930: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x19b930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19b934: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x19b934u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x19b938: 0x64100001  daddiu      $s0, $zero, 0x1
    ctx->pc = 0x19b938u;
    SET_GPR_S64(ctx, 16, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x19b93c: 0xa4e60000  sh          $a2, 0x0($a3)
    ctx->pc = 0x19b93cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x19b940: 0xa0e00002  sb          $zero, 0x2($a3)
    ctx->pc = 0x19b940u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x19b944: 0xa0e00003  sb          $zero, 0x3($a3)
    ctx->pc = 0x19b944u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x19b948: 0x97c40000  lhu         $a0, 0x0($fp)
    ctx->pc = 0x19b948u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x19b94c: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x19b94cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x19b950: 0xa0a00002  sb          $zero, 0x2($a1)
    ctx->pc = 0x19b950u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x19b954: 0xa0a30003  sb          $v1, 0x3($a1)
    ctx->pc = 0x19b954u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
label_19b958:
    // 0x19b958: 0x27a300d2  addiu       $v1, $sp, 0xD2
    ctx->pc = 0x19b958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    // 0x19b95c: 0x94690000  lhu         $t1, 0x0($v1)
    ctx->pc = 0x19b95cu;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19b960: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x19b960u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x19b964: 0x2a44021  addu        $t0, $s5, $a0
    ctx->pc = 0x19b964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x19b968: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19b968u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19b96c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19b96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b970: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x19b970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19b974: 0x2a2400d0  slti        $a0, $s1, 0xD0
    ctx->pc = 0x19b974u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)208) ? 1 : 0);
    // 0x19b978: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x19b978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19b97c: 0xa5090000  sh          $t1, 0x0($t0)
    ctx->pc = 0x19b97cu;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x19b980: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19b980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19b984: 0xa1100002  sb          $s0, 0x2($t0)
    ctx->pc = 0x19b984u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x19b988: 0x2a33821  addu        $a3, $s5, $v1
    ctx->pc = 0x19b988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x19b98c: 0xa1000003  sb          $zero, 0x3($t0)
    ctx->pc = 0x19b98cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x19b990: 0x27a300d6  addiu       $v1, $sp, 0xD6
    ctx->pc = 0x19b990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 214));
    // 0x19b994: 0x26520002  addiu       $s2, $s2, 0x2
    ctx->pc = 0x19b994u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x19b998: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x19b998u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19b99c: 0xa7a900fc  sh          $t1, 0xFC($sp)
    ctx->pc = 0x19b99cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 252), (uint16_t)GPR_U32(ctx, 9));
    // 0x19b9a0: 0xa4e30000  sh          $v1, 0x0($a3)
    ctx->pc = 0x19b9a0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x19b9a4: 0xa0f00002  sb          $s0, 0x2($a3)
    ctx->pc = 0x19b9a4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x19b9a8: 0xa6e30000  sh          $v1, 0x0($s7)
    ctx->pc = 0x19b9a8u;
    WRITE16(ADD32(GPR_U32(ctx, 23), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x19b9ac: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x19b9acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x19b9b0: 0x1480ffc1  bnez        $a0, . + 4 + (-0x3F << 2)
    ctx->pc = 0x19B9B0u;
    {
        const bool branch_taken_0x19b9b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9B0u;
        // 0x19b9b4: 0xa0e60003  sb          $a2, 0x3($a3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9b0) {
            ctx->pc = 0x19B8B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19b8b8;
        }
    }
    ctx->pc = 0x19B9B8u;
    // 0x19b9b8: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x19b9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x19b9bc: 0x12343c  dsll32      $a2, $s2, 16
    ctx->pc = 0x19b9bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) << (32 + 16));
    // 0x19b9c0: 0x86850000  lh          $a1, 0x0($s4)
    ctx->pc = 0x19b9c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x19b9c4: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x19b9c4u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x19b9c8: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x19b9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x19b9cc: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x19b9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19b9d0: 0xc52823  subu        $a1, $a2, $a1
    ctx->pc = 0x19b9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x19b9d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x19b9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19b9d8: 0xa6850002  sh          $a1, 0x2($s4)
    ctx->pc = 0x19b9d8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x19b9dc: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x19b9dcu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x19b9e0: 0x10000126  b           . + 4 + (0x126 << 2)
    ctx->pc = 0x19B9E0u;
    {
        const bool branch_taken_0x19b9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B9E0u;
        // 0x19b9e4: 0xa4800002  sh          $zero, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b9e0) {
            ctx->pc = 0x19BE7Cu;
            goto label_19be7c;
        }
    }
    ctx->pc = 0x19B9E8u;
label_19b9e8:
    // 0x19b9e8: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19b9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19b9ec: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x19b9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x19b9f0: 0x90699ff8  lbu         $t1, -0x6008($v1)
    ctx->pc = 0x19b9f0u;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x379FF8u));
    // 0x19b9f4: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x19b9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x19b9f8: 0x90aca001  lbu         $t4, -0x5FFF($a1)
    ctx->pc = 0x19b9f8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)FAST_READ8(0x37A001u));
    // 0x19b9fc: 0x27b600f8  addiu       $s6, $sp, 0xF8
    ctx->pc = 0x19b9fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x19ba00: 0x908ba002  lbu         $t3, -0x5FFE($a0)
    ctx->pc = 0x19ba00u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)FAST_READ8(0x37A002u));
    // 0x19ba04: 0x27b800f4  addiu       $t8, $sp, 0xF4
    ctx->pc = 0x19ba04u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x19ba08: 0x8faf00cc  lw          $t7, 0xCC($sp)
    ctx->pc = 0x19ba08u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x19ba0c: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x19ba0cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba10: 0x300882d  daddu       $s1, $t8, $zero
    ctx->pc = 0x19ba10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba14: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x19ba14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba18: 0x2a0702d  daddu       $t6, $s5, $zero
    ctx->pc = 0x19ba18u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ba1c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19ba20: 0xa3a900f8  sb          $t1, 0xF8($sp)
    ctx->pc = 0x19ba20u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 248), (uint8_t)GPR_U32(ctx, 9));
    // 0x19ba24: 0x90689ff9  lbu         $t0, -0x6007($v1)
    ctx->pc = 0x19ba24u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x379FF9u));
    // 0x19ba28: 0x3c090038  lui         $t1, 0x38
    ctx->pc = 0x19ba28u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)56 << 16));
    // 0x19ba2c: 0x9129a009  lbu         $t1, -0x5FF7($t1)
    ctx->pc = 0x19ba2cu;
    SET_GPR_ZE32(ctx, 9, (uint8_t)FAST_READ8(0x37A009u));
    // 0x19ba30: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x19ba30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x19ba34: 0x3c040038  lui         $a0, 0x38
    ctx->pc = 0x19ba34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)56 << 16));
    // 0x19ba38: 0x90a5a019  lbu         $a1, -0x5FE7($a1)
    ctx->pc = 0x19ba38u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x37A019u));
    // 0x19ba3c: 0x9084a020  lbu         $a0, -0x5FE0($a0)
    ctx->pc = 0x19ba3cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x37A020u));
    // 0x19ba40: 0xa3ac00f5  sb          $t4, 0xF5($sp)
    ctx->pc = 0x19ba40u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 245), (uint8_t)GPR_U32(ctx, 12));
    // 0x19ba44: 0xa3ab00f6  sb          $t3, 0xF6($sp)
    ctx->pc = 0x19ba44u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 246), (uint8_t)GPR_U32(ctx, 11));
    // 0x19ba48: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19ba48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19ba4c: 0xa3a800f9  sb          $t0, 0xF9($sp)
    ctx->pc = 0x19ba4cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 249), (uint8_t)GPR_U32(ctx, 8));
    // 0x19ba50: 0x90679ffa  lbu         $a3, -0x6006($v1)
    ctx->pc = 0x19ba50u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x379FFAu));
    // 0x19ba54: 0x3c080038  lui         $t0, 0x38
    ctx->pc = 0x19ba54u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)56 << 16));
    // 0x19ba58: 0x9108a010  lbu         $t0, -0x5FF0($t0)
    ctx->pc = 0x19ba58u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)FAST_READ8(0x37A010u));
    // 0x19ba5c: 0xa3a900f1  sb          $t1, 0xF1($sp)
    ctx->pc = 0x19ba5cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 241), (uint8_t)GPR_U32(ctx, 9));
    // 0x19ba60: 0x93ab00f1  lbu         $t3, 0xF1($sp)
    ctx->pc = 0x19ba60u;
    SET_GPR_ZE32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 241)));
    // 0x19ba64: 0xa3a500e9  sb          $a1, 0xE9($sp)
    ctx->pc = 0x19ba64u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 233), (uint8_t)GPR_U32(ctx, 5));
    // 0x19ba68: 0xa3a400e4  sb          $a0, 0xE4($sp)
    ctx->pc = 0x19ba68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 228), (uint8_t)GPR_U32(ctx, 4));
    // 0x19ba6c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19ba6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19ba70: 0xa3a700fa  sb          $a3, 0xFA($sp)
    ctx->pc = 0x19ba70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 250), (uint8_t)GPR_U32(ctx, 7));
    // 0x19ba74: 0x90669ffb  lbu         $a2, -0x6005($v1)
    ctx->pc = 0x19ba74u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x379FFBu));
    // 0x19ba78: 0x3c070038  lui         $a3, 0x38
    ctx->pc = 0x19ba78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)56 << 16));
    // 0x19ba7c: 0x90e7a011  lbu         $a3, -0x5FEF($a3)
    ctx->pc = 0x19ba7cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x37A011u));
    // 0x19ba80: 0xa3a800ec  sb          $t0, 0xEC($sp)
    ctx->pc = 0x19ba80u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 236), (uint8_t)GPR_U32(ctx, 8));
    // 0x19ba84: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19ba88: 0xa3a600fb  sb          $a2, 0xFB($sp)
    ctx->pc = 0x19ba88u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 251), (uint8_t)GPR_U32(ctx, 6));
    // 0x19ba8c: 0x906aa000  lbu         $t2, -0x6000($v1)
    ctx->pc = 0x19ba8cu;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x37A000u));
    // 0x19ba90: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x19ba90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x19ba94: 0x90c6a018  lbu         $a2, -0x5FE8($a2)
    ctx->pc = 0x19ba94u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)FAST_READ8(0x37A018u));
    // 0x19ba98: 0xa3a700ed  sb          $a3, 0xED($sp)
    ctx->pc = 0x19ba98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 237), (uint8_t)GPR_U32(ctx, 7));
    // 0x19ba9c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19baa0: 0xa3aa00f4  sb          $t2, 0xF4($sp)
    ctx->pc = 0x19baa0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 244), (uint8_t)GPR_U32(ctx, 10));
    // 0x19baa4: 0x906aa008  lbu         $t2, -0x5FF8($v1)
    ctx->pc = 0x19baa4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)FAST_READ8(0x37A008u));
    // 0x19baa8: 0xa3a600e8  sb          $a2, 0xE8($sp)
    ctx->pc = 0x19baa8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 232), (uint8_t)GPR_U32(ctx, 6));
    // 0x19baac: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x19baacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x19bab0: 0xa3aa00f0  sb          $t2, 0xF0($sp)
    ctx->pc = 0x19bab0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 10));
    // 0x19bab4: 0x9063a021  lbu         $v1, -0x5FDF($v1)
    ctx->pc = 0x19bab4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x37A021u));
    // 0x19bab8: 0x93ac00f0  lbu         $t4, 0xF0($sp)
    ctx->pc = 0x19bab8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x19babc: 0xa3a300e5  sb          $v1, 0xE5($sp)
    ctx->pc = 0x19babcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 229), (uint8_t)GPR_U32(ctx, 3));
label_19bac0:
    // 0x19bac0: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x19bac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x19bac4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BAC4u;
    {
        const bool branch_taken_0x19bac4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BAC4u;
        // 0x19bac8: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bac4) {
            ctx->pc = 0x19BAE8u;
            goto label_19bae8;
        }
    }
    ctx->pc = 0x19BACCu;
label_19bacc:
    // 0x19bacc: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x19baccu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19bad0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x19bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19bad4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19bad4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x19bad8: 0x0  nop
    ctx->pc = 0x19bad8u;
    // NOP
    // 0x19badc: 0x0  nop
    ctx->pc = 0x19badcu;
    // NOP
    // 0x19bae0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19BAE0u;
    {
        const bool branch_taken_0x19bae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bae0) {
            ctx->pc = 0x19BACCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bacc;
        }
    }
    ctx->pc = 0x19BAE8u;
label_19bae8:
    // 0x19bae8: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x19bae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19baec: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x19baecu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19baf0: 0x42880  sll         $a1, $a0, 2
    ctx->pc = 0x19baf0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19baf4: 0x920a0001  lbu         $t2, 0x1($s0)
    ctx->pc = 0x19baf4u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x19baf8: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x19baf8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19bafc: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x19bafcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x19bb00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x19bb00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x19bb04: 0x2a54821  addu        $t1, $s5, $a1
    ctx->pc = 0x19bb04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x19bb08: 0x24650002  addiu       $a1, $v1, 0x2
    ctx->pc = 0x19bb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x19bb0c: 0xa5f20000  sh          $s2, 0x0($t7)
    ctx->pc = 0x19bb0cu;
    WRITE16(ADD32(GPR_U32(ctx, 15), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x19bb10: 0xa5d40000  sh          $s4, 0x0($t6)
    ctx->pc = 0x19bb10u;
    WRITE16(ADD32(GPR_U32(ctx, 14), 0), (uint16_t)GPR_U32(ctx, 20));
    // 0x19bb14: 0x26470002  addiu       $a3, $s2, 0x2
    ctx->pc = 0x19bb14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x19bb18: 0x7fa500b0  sq          $a1, 0xB0($sp)
    ctx->pc = 0x19bb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 5));
    // 0x19bb1c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x19bb1cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x19bb20: 0x26450003  addiu       $a1, $s2, 0x3
    ctx->pc = 0x19bb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    // 0x19bb24: 0x1e0682d  daddu       $t5, $t7, $zero
    ctx->pc = 0x19bb24u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb28: 0x1463023  subu        $a2, $t2, $a2
    ctx->pc = 0x19bb28u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x19bb2c: 0x1442023  subu        $a0, $t2, $a0
    ctx->pc = 0x19bb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
    // 0x19bb30: 0x27aa00e1  addiu       $t2, $sp, 0xE1
    ctx->pc = 0x19bb30u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 225));
    // 0x19bb34: 0x24680001  addiu       $t0, $v1, 0x1
    ctx->pc = 0x19bb34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19bb38: 0x247e0004  addiu       $fp, $v1, 0x4
    ctx->pc = 0x19bb38u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x19bb3c: 0xa1460000  sb          $a2, 0x0($t2)
    ctx->pc = 0x19bb3cu;
    WRITE8(ADD32(GPR_U32(ctx, 10), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x19bb40: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x19bb40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x19bb44: 0x27a600e2  addiu       $a2, $sp, 0xE2
    ctx->pc = 0x19bb44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 226));
    // 0x19bb48: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x19bb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
    // 0x19bb4c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x19bb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19bb50: 0xa0c40000  sb          $a0, 0x0($a2)
    ctx->pc = 0x19bb50u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x19bb54: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x19bb54u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bb58: 0x906a0000  lbu         $t2, 0x0($v1)
    ctx->pc = 0x19bb58u;
    SET_GPR_ZE32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19bb5c: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x19bb5cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
    // 0x19bb60: 0xa1cc0002  sb          $t4, 0x2($t6)
    ctx->pc = 0x19bb60u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 2), (uint8_t)GPR_U32(ctx, 12));
    // 0x19bb64: 0x2a73821  addu        $a3, $s5, $a3
    ctx->pc = 0x19bb64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 7)));
    // 0x19bb68: 0x93a400e0  lbu         $a0, 0xE0($sp)
    ctx->pc = 0x19bb68u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x19bb6c: 0x2a52821  addu        $a1, $s5, $a1
    ctx->pc = 0x19bb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x19bb70: 0x2b370003  slti        $s7, $t9, 0x3
    ctx->pc = 0x19bb70u;
    SET_GPR_U64(ctx, 23, ((int64_t)GPR_S64(ctx, 25) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x19bb74: 0x25ef0004  addiu       $t7, $t7, 0x4
    ctx->pc = 0x19bb74u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
    // 0x19bb78: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x19bb78u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19bb7c: 0x26940003  addiu       $s4, $s4, 0x3
    ctx->pc = 0x19bb7cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 3));
    // 0x19bb80: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x19bb80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x19bb84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x19bb84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x19bb88: 0xa1ca0003  sb          $t2, 0x3($t6)
    ctx->pc = 0x19bb88u;
    WRITE8(ADD32(GPR_U32(ctx, 14), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x19bb8c: 0x27a300e1  addiu       $v1, $sp, 0xE1
    ctx->pc = 0x19bb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 225));
    // 0x19bb90: 0xa5280000  sh          $t0, 0x0($t1)
    ctx->pc = 0x19bb90u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x19bb94: 0x25ce0014  addiu       $t6, $t6, 0x14
    ctx->pc = 0x19bb94u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 20));
    // 0x19bb98: 0x7ba800b0  lq          $t0, 0xB0($sp)
    ctx->pc = 0x19bb98u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x19bb9c: 0x90660000  lbu         $a2, 0x0($v1)
    ctx->pc = 0x19bb9cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19bba0: 0xa12b0002  sb          $t3, 0x2($t1)
    ctx->pc = 0x19bba0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x19bba4: 0xa12a0003  sb          $t2, 0x3($t1)
    ctx->pc = 0x19bba4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 10));
    // 0x19bba8: 0xa4e80000  sh          $t0, 0x0($a3)
    ctx->pc = 0x19bba8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x19bbac: 0xa0ec0002  sb          $t4, 0x2($a3)
    ctx->pc = 0x19bbacu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 12));
    // 0x19bbb0: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x19bbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x19bbb4: 0xa0e60003  sb          $a2, 0x3($a3)
    ctx->pc = 0x19bbb4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 6));
    // 0x19bbb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19bbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bbbc: 0xa4be0000  sh          $fp, 0x0($a1)
    ctx->pc = 0x19bbbcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 30));
    // 0x19bbc0: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x19bbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x19bbc4: 0xa0ab0002  sb          $t3, 0x2($a1)
    ctx->pc = 0x19bbc4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 11));
    // 0x19bbc8: 0x26520005  addiu       $s2, $s2, 0x5
    ctx->pc = 0x19bbc8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5));
    // 0x19bbcc: 0xa0a40003  sb          $a0, 0x3($a1)
    ctx->pc = 0x19bbccu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x19bbd0: 0x7ba500a0  lq          $a1, 0xA0($sp)
    ctx->pc = 0x19bbd0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19bbd4: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x19bbd4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x19bbd8: 0xa06c0002  sb          $t4, 0x2($v1)
    ctx->pc = 0x19bbd8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 12));
    // 0x19bbdc: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x19bbdcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x19bbe0: 0x85a30000  lh          $v1, 0x0($t5)
    ctx->pc = 0x19bbe0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x19bbe4: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x19bbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x19bbe8: 0x16e0ffb5  bnez        $s7, . + 4 + (-0x4B << 2)
    ctx->pc = 0x19BBE8u;
    {
        const bool branch_taken_0x19bbe8 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BBE8u;
        // 0x19bbec: 0xa5a30002  sh          $v1, 0x2($t5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 13), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bbe8) {
            ctx->pc = 0x19BAC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bac0;
        }
    }
    ctx->pc = 0x19BBF0u;
    // 0x19bbf0: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x19bbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x19bbf4: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x19bbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x19bbf8: 0x93ae00ed  lbu         $t6, 0xED($sp)
    ctx->pc = 0x19bbf8u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 237)));
    // 0x19bbfc: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x19bbfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x19bc00: 0x93ad00ec  lbu         $t5, 0xEC($sp)
    ctx->pc = 0x19bc00u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x19bc04: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x19bc04u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc08: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x19bc08u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc0c: 0x2a48821  addu        $s1, $s5, $a0
    ctx->pc = 0x19bc0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x19bc10: 0x27be00dd  addiu       $fp, $sp, 0xDD
    ctx->pc = 0x19bc10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 221));
    // 0x19bc14: 0x65a021  addu        $s4, $v1, $a1
    ctx->pc = 0x19bc14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_19bc18:
    // 0x19bc18: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x19bc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x19bc1c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19BC1Cu;
    {
        const bool branch_taken_0x19bc1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BC1Cu;
        // 0x19bc20: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bc1c) {
            ctx->pc = 0x19BC40u;
            goto label_19bc40;
        }
    }
    ctx->pc = 0x19BC24u;
label_19bc24:
    // 0x19bc24: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x19bc24u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19bc28: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x19bc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19bc2c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19bc2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x19bc30: 0x0  nop
    ctx->pc = 0x19bc30u;
    // NOP
    // 0x19bc34: 0x0  nop
    ctx->pc = 0x19bc34u;
    // NOP
    // 0x19bc38: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x19BC38u;
    {
        const bool branch_taken_0x19bc38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19bc38) {
            ctx->pc = 0x19BC24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bc24;
        }
    }
    ctx->pc = 0x19BC40u;
label_19bc40:
    // 0x19bc40: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x19bc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19bc44: 0x25ea000b  addiu       $t2, $t7, 0xB
    ctx->pc = 0x19bc44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 15), 11));
    // 0x19bc48: 0x32880  sll         $a1, $v1, 2
    ctx->pc = 0x19bc48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bc4c: 0x93040000  lbu         $a0, 0x0($t8)
    ctx->pc = 0x19bc4cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x19bc50: 0x92c60001  lbu         $a2, 0x1($s6)
    ctx->pc = 0x19bc50u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 1)));
    // 0x19bc54: 0x2a55821  addu        $t3, $s5, $a1
    ctx->pc = 0x19bc54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 5)));
    // 0x19bc58: 0x92c30000  lbu         $v1, 0x0($s6)
    ctx->pc = 0x19bc58u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x19bc5c: 0xa4c3c  dsll32      $t1, $t2, 16
    ctx->pc = 0x19bc5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 10) << (32 + 16));
    // 0x19bc60: 0x26450002  addiu       $a1, $s2, 0x2
    ctx->pc = 0x19bc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x19bc64: 0xa6920000  sh          $s2, 0x0($s4)
    ctx->pc = 0x19bc64u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x19bc68: 0x173c3c  dsll32      $a3, $s7, 16
    ctx->pc = 0x19bc68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) << (32 + 16));
    // 0x19bc6c: 0xa6370000  sh          $s7, 0x0($s1)
    ctx->pc = 0x19bc6cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 23));
    // 0x19bc70: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x19bc70u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x19bc74: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x19bc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19bc78: 0x94c3f  dsra32      $t1, $t1, 16
    ctx->pc = 0x19bc78u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 16));
    // 0x19bc7c: 0x54080  sll         $t0, $a1, 2
    ctx->pc = 0x19bc7cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x19bc80: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x19bc80u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x19bc84: 0x25250001  addiu       $a1, $t1, 0x1
    ctx->pc = 0x19bc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x19bc88: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x19bc88u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19bc8c: 0x2a84821  addu        $t1, $s5, $t0
    ctx->pc = 0x19bc8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 8)));
    // 0x19bc90: 0x27a300de  addiu       $v1, $sp, 0xDE
    ctx->pc = 0x19bc90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 222));
    // 0x19bc94: 0xa3c40000  sb          $a0, 0x0($fp)
    ctx->pc = 0x19bc94u;
    WRITE8(ADD32(GPR_U32(ctx, 30), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x19bc98: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x19bc98u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x19bc9c: 0x24e80002  addiu       $t0, $a3, 0x2
    ctx->pc = 0x19bc9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 2));
    // 0x19bca0: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x19bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    // 0x19bca4: 0x24f90003  addiu       $t9, $a3, 0x3
    ctx->pc = 0x19bca4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 7), 3));
    // 0x19bca8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x19bca8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bcac: 0xa22e0002  sb          $t6, 0x2($s1)
    ctx->pc = 0x19bcacu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 14));
    // 0x19bcb0: 0x27a300de  addiu       $v1, $sp, 0xDE
    ctx->pc = 0x19bcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 222));
    // 0x19bcb4: 0x2a43021  addu        $a2, $s5, $a0
    ctx->pc = 0x19bcb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x19bcb8: 0x906c0000  lbu         $t4, 0x0($v1)
    ctx->pc = 0x19bcb8u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19bcbc: 0x25ef0001  addiu       $t7, $t7, 0x1
    ctx->pc = 0x19bcbcu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x19bcc0: 0x93c70000  lbu         $a3, 0x0($fp)
    ctx->pc = 0x19bcc0u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x19bcc4: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x19bcc4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x19bcc8: 0x93a400dc  lbu         $a0, 0xDC($sp)
    ctx->pc = 0x19bcc8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x19bccc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x19bcccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19bcd0: 0x26f70003  addiu       $s7, $s7, 0x3
    ctx->pc = 0x19bcd0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 3));
    // 0x19bcd4: 0x27180001  addiu       $t8, $t8, 0x1
    ctx->pc = 0x19bcd4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1));
    // 0x19bcd8: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x19bcd8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x19bcdc: 0xa22c0003  sb          $t4, 0x3($s1)
    ctx->pc = 0x19bcdcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x19bce0: 0x26430004  addiu       $v1, $s2, 0x4
    ctx->pc = 0x19bce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x19bce4: 0xa56a0000  sh          $t2, 0x0($t3)
    ctx->pc = 0x19bce4u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x19bce8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19bce8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bcec: 0xa16d0002  sb          $t5, 0x2($t3)
    ctx->pc = 0x19bcecu;
    WRITE8(ADD32(GPR_U32(ctx, 11), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x19bcf0: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x19bcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x19bcf4: 0xa16c0003  sb          $t4, 0x3($t3)
    ctx->pc = 0x19bcf4u;
    WRITE8(ADD32(GPR_U32(ctx, 11), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x19bcf8: 0x26520005  addiu       $s2, $s2, 0x5
    ctx->pc = 0x19bcf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 5));
    // 0x19bcfc: 0xa5280000  sh          $t0, 0x0($t1)
    ctx->pc = 0x19bcfcu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x19bd00: 0x29ea0003  slti        $t2, $t7, 0x3
    ctx->pc = 0x19bd00u;
    SET_GPR_U64(ctx, 10, ((int64_t)GPR_S64(ctx, 15) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x19bd04: 0xa12e0002  sb          $t6, 0x2($t1)
    ctx->pc = 0x19bd04u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 14));
    // 0x19bd08: 0x26310014  addiu       $s1, $s1, 0x14
    ctx->pc = 0x19bd08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x19bd0c: 0xa1270003  sb          $a3, 0x3($t1)
    ctx->pc = 0x19bd0cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x19bd10: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x19bd10u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x19bd14: 0xa0cd0002  sb          $t5, 0x2($a2)
    ctx->pc = 0x19bd14u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x19bd18: 0xa0c40003  sb          $a0, 0x3($a2)
    ctx->pc = 0x19bd18u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x19bd1c: 0xa4790000  sh          $t9, 0x0($v1)
    ctx->pc = 0x19bd1cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 25));
    // 0x19bd20: 0xa06e0002  sb          $t6, 0x2($v1)
    ctx->pc = 0x19bd20u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 14));
    // 0x19bd24: 0xa0640003  sb          $a0, 0x3($v1)
    ctx->pc = 0x19bd24u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x19bd28: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x19bd28u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19bd2c: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x19bd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x19bd30: 0x1540ffb9  bnez        $t2, . + 4 + (-0x47 << 2)
    ctx->pc = 0x19BD30u;
    {
        const bool branch_taken_0x19bd30 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BD30u;
        // 0x19bd34: 0xa6030002  sh          $v1, 0x2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bd30) {
            ctx->pc = 0x19BC18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19bc18;
        }
    }
    ctx->pc = 0x19BD38u;
    // 0x19bd38: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x19bd38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x19bd3c: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x19bd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x19bd40: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x19bd40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x19bd44: 0x93af00e8  lbu         $t7, 0xE8($sp)
    ctx->pc = 0x19bd44u;
    SET_GPR_ZE32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x19bd48: 0x93ae00e5  lbu         $t6, 0xE5($sp)
    ctx->pc = 0x19bd48u;
    SET_GPR_ZE32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 229)));
    // 0x19bd4c: 0x2408000f  addiu       $t0, $zero, 0xF
    ctx->pc = 0x19bd4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19bd50: 0x93ad00e9  lbu         $t5, 0xE9($sp)
    ctx->pc = 0x19bd50u;
    SET_GPR_ZE32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 233)));
    // 0x19bd54: 0x264b0004  addiu       $t3, $s2, 0x4
    ctx->pc = 0x19bd54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x19bd58: 0x93ac00e4  lbu         $t4, 0xE4($sp)
    ctx->pc = 0x19bd58u;
    SET_GPR_ZE32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x19bd5c: 0x658021  addu        $s0, $v1, $a1
    ctx->pc = 0x19bd5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x19bd60: 0x2a42821  addu        $a1, $s5, $a0
    ctx->pc = 0x19bd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x19bd64: 0xa6120000  sh          $s2, 0x0($s0)
    ctx->pc = 0x19bd64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x19bd68: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x19bd68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19bd6c: 0xa4a30000  sh          $v1, 0x0($a1)
    ctx->pc = 0x19bd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x19bd70: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x19bd70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x19bd74: 0xa0af0002  sb          $t7, 0x2($a1)
    ctx->pc = 0x19bd74u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x19bd78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19bd78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bd7c: 0xa0ae0003  sb          $t6, 0x3($a1)
    ctx->pc = 0x19bd7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 14));
    // 0x19bd80: 0x2a34821  addu        $t1, $s5, $v1
    ctx->pc = 0x19bd80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x19bd84: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x19bd84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19bd88: 0x26430002  addiu       $v1, $s2, 0x2
    ctx->pc = 0x19bd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x19bd8c: 0xa5280000  sh          $t0, 0x0($t1)
    ctx->pc = 0x19bd8cu;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x19bd90: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x19bd90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bd94: 0xa12d0002  sb          $t5, 0x2($t1)
    ctx->pc = 0x19bd94u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x19bd98: 0x26430003  addiu       $v1, $s2, 0x3
    ctx->pc = 0x19bd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
    // 0x19bd9c: 0x2a43821  addu        $a3, $s5, $a0
    ctx->pc = 0x19bd9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x19bda0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19bda0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bda4: 0xa12e0003  sb          $t6, 0x3($t1)
    ctx->pc = 0x19bda4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 14));
    // 0x19bda8: 0x2a33021  addu        $a2, $s5, $v1
    ctx->pc = 0x19bda8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x19bdac: 0xa4e00000  sh          $zero, 0x0($a3)
    ctx->pc = 0x19bdacu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x19bdb0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x19bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x19bdb4: 0xa0ef0002  sb          $t7, 0x2($a3)
    ctx->pc = 0x19bdb4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x19bdb8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x19bdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bdbc: 0xa0ec0003  sb          $t4, 0x3($a3)
    ctx->pc = 0x19bdbcu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x19bdc0: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x19bdc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x19bdc4: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x19bdc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x19bdc8: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x19bdc8u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x19bdcc: 0xa0cd0002  sb          $t5, 0x2($a2)
    ctx->pc = 0x19bdccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x19bdd0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x19bdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x19bdd4: 0xa0cc0003  sb          $t4, 0x3($a2)
    ctx->pc = 0x19bdd4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x19bdd8: 0x860a0000  lh          $t2, 0x0($s0)
    ctx->pc = 0x19bdd8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19bddc: 0x644821  addu        $t1, $v1, $a0
    ctx->pc = 0x19bddcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19bde0: 0x26630002  addiu       $v1, $s3, 0x2
    ctx->pc = 0x19bde0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x19bde4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x19bde4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19bde8: 0x26530007  addiu       $s3, $s2, 0x7
    ctx->pc = 0x19bde8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 7));
    // 0x19bdec: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x19bdecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x19bdf0: 0x139880  sll         $s3, $s3, 2
    ctx->pc = 0x19bdf0u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x19bdf4: 0x16a5023  subu        $t2, $t3, $t2
    ctx->pc = 0x19bdf4u;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 11), GPR_U32(ctx, 10)));
    // 0x19bdf8: 0x2b3a021  addu        $s4, $s5, $s3
    ctx->pc = 0x19bdf8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x19bdfc: 0xa60a0002  sh          $t2, 0x2($s0)
    ctx->pc = 0x19bdfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 10));
    // 0x19be00: 0x24130010  addiu       $s3, $zero, 0x10
    ctx->pc = 0x19be00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x19be04: 0xa52b0000  sh          $t3, 0x0($t1)
    ctx->pc = 0x19be04u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x19be08: 0x240affff  addiu       $t2, $zero, -0x1
    ctx->pc = 0x19be08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19be0c: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x19be0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19be10: 0xb1880  sll         $v1, $t3, 2
    ctx->pc = 0x19be10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x19be14: 0x26440006  addiu       $a0, $s2, 0x6
    ctx->pc = 0x19be14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 6));
    // 0x19be18: 0x2a34021  addu        $t0, $s5, $v1
    ctx->pc = 0x19be18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x19be1c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x19be1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x19be20: 0x26430005  addiu       $v1, $s2, 0x5
    ctx->pc = 0x19be20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 5));
    // 0x19be24: 0xa5070000  sh          $a3, 0x0($t0)
    ctx->pc = 0x19be24u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 0), (uint16_t)GPR_U32(ctx, 7));
    // 0x19be28: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19be28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x19be2c: 0xa10f0002  sb          $t7, 0x2($t0)
    ctx->pc = 0x19be2cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x19be30: 0x2a33021  addu        $a2, $s5, $v1
    ctx->pc = 0x19be30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x19be34: 0xa10e0003  sb          $t6, 0x3($t0)
    ctx->pc = 0x19be34u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 3), (uint8_t)GPR_U32(ctx, 14));
    // 0x19be38: 0xa4c50000  sh          $a1, 0x0($a2)
    ctx->pc = 0x19be38u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x19be3c: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x19be3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x19be40: 0xa0cd0002  sb          $t5, 0x2($a2)
    ctx->pc = 0x19be40u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x19be44: 0x2a42021  addu        $a0, $s5, $a0
    ctx->pc = 0x19be44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
    // 0x19be48: 0xa0ce0003  sb          $t6, 0x3($a2)
    ctx->pc = 0x19be48u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 14));
    // 0x19be4c: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x19be4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x19be50: 0xa4830000  sh          $v1, 0x0($a0)
    ctx->pc = 0x19be50u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x19be54: 0xa08f0002  sb          $t7, 0x2($a0)
    ctx->pc = 0x19be54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 15));
    // 0x19be58: 0xa08c0003  sb          $t4, 0x3($a0)
    ctx->pc = 0x19be58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x19be5c: 0xa6930000  sh          $s3, 0x0($s4)
    ctx->pc = 0x19be5cu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 19));
    // 0x19be60: 0xa28d0002  sb          $t5, 0x2($s4)
    ctx->pc = 0x19be60u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 2), (uint8_t)GPR_U32(ctx, 13));
    // 0x19be64: 0xa28c0003  sb          $t4, 0x3($s4)
    ctx->pc = 0x19be64u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 3), (uint8_t)GPR_U32(ctx, 12));
    // 0x19be68: 0x85230000  lh          $v1, 0x0($t1)
    ctx->pc = 0x19be68u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x19be6c: 0x2431823  subu        $v1, $s2, $v1
    ctx->pc = 0x19be6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x19be70: 0xa5230002  sh          $v1, 0x2($t1)
    ctx->pc = 0x19be70u;
    WRITE16(ADD32(GPR_U32(ctx, 9), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x19be74: 0xa62a0000  sh          $t2, 0x0($s1)
    ctx->pc = 0x19be74u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x19be78: 0xa6200002  sh          $zero, 0x2($s1)
    ctx->pc = 0x19be78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 0));
label_19be7c:
    // 0x19be7c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x19be7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19be80: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x19be80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19be84: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x19be84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19be88: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x19be88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19be8c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19be8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19be90: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x19be90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19be94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x19be94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19be98: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19be98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19be9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19be9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19bea0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19bea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19bea4: 0x3e00008  jr          $ra
    ctx->pc = 0x19BEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BEA4u;
        // 0x19bea8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BEACu;
    // 0x19beac: 0x0  nop
    ctx->pc = 0x19beacu;
    // NOP
    ctx->pc = 0x19beb0u;
}
