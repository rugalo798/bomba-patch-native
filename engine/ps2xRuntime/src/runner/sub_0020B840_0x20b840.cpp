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

// Function: sub_0020B840
// Address: 0x20b840 - 0x20bce0
void sub_0020B840_0x20b840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B840_0x20b840");
#endif

    switch (ctx->pc) {
        case 0x20b890u: goto label_20b890;
        case 0x20b8a0u: goto label_20b8a0;
        case 0x20b8bcu: goto label_20b8bc;
        case 0x20b914u: goto label_20b914;
        case 0x20b93cu: goto label_20b93c;
        case 0x20b984u: goto label_20b984;
        case 0x20b9c8u: goto label_20b9c8;
        case 0x20b9f0u: goto label_20b9f0;
        case 0x20ba10u: goto label_20ba10;
        case 0x20ba40u: goto label_20ba40;
        case 0x20ba4cu: goto label_20ba4c;
        case 0x20ba64u: goto label_20ba64;
        case 0x20ba94u: goto label_20ba94;
        case 0x20ba9cu: goto label_20ba9c;
        case 0x20bab8u: goto label_20bab8;
        case 0x20baecu: goto label_20baec;
        case 0x20baf8u: goto label_20baf8;
        case 0x20bb08u: goto label_20bb08;
        case 0x20bb44u: goto label_20bb44;
        case 0x20bb58u: goto label_20bb58;
        case 0x20bb70u: goto label_20bb70;
        case 0x20bb88u: goto label_20bb88;
        case 0x20bb98u: goto label_20bb98;
        case 0x20bba4u: goto label_20bba4;
        case 0x20bbc8u: goto label_20bbc8;
        case 0x20bbd8u: goto label_20bbd8;
        case 0x20bc04u: goto label_20bc04;
        case 0x20bc28u: goto label_20bc28;
        case 0x20bc48u: goto label_20bc48;
        case 0x20bc60u: goto label_20bc60;
        case 0x20bc78u: goto label_20bc78;
        case 0x20bc84u: goto label_20bc84;
        case 0x20bc8cu: goto label_20bc8c;
        case 0x20bc98u: goto label_20bc98;
        case 0x20bcb4u: goto label_20bcb4;
        default: break;
    }

    ctx->pc = 0x20b840u;

    // 0x20b840: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x20b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x20b844: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x20b844u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b848: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x20b848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x20b84c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x20b84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x20b850: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x20b850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x20b854: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x20b854u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b858: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x20b858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x20b85c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20b85cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20b860: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x20b860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x20b864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x20b864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b868: 0x12000112  beqz        $s0, . + 4 + (0x112 << 2)
    ctx->pc = 0x20B868u;
    {
        const bool branch_taken_0x20b868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B868u;
        // 0x20b86c: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b868) {
            ctx->pc = 0x20BCB4u;
            goto label_20bcb4;
        }
    }
    ctx->pc = 0x20B870u;
    // 0x20b870: 0x92030009  lbu         $v1, 0x9($s0)
    ctx->pc = 0x20b870u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x20b874: 0x1460010f  bnez        $v1, . + 4 + (0x10F << 2)
    ctx->pc = 0x20B874u;
    {
        const bool branch_taken_0x20b874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b874) {
            ctx->pc = 0x20BCB4u;
            goto label_20bcb4;
        }
    }
    ctx->pc = 0x20B87Cu;
    // 0x20b87c: 0x2901000b  slti        $at, $t0, 0xB
    ctx->pc = 0x20b87cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x20b880: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B880u;
    {
        const bool branch_taken_0x20b880 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b880) {
            ctx->pc = 0x20B890u;
            goto label_20b890;
        }
    }
    ctx->pc = 0x20B888u;
    // 0x20b888: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20B888u;
    {
        const bool branch_taken_0x20b888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B888u;
        // 0x20b88c: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b888) {
            ctx->pc = 0x20B8A0u;
            goto label_20b8a0;
        }
    }
    ctx->pc = 0x20B890u;
label_20b890:
    // 0x20b890: 0x5010003  bgez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B890u;
    {
        const bool branch_taken_0x20b890 = (GPR_S64(ctx, 8) >= 0);
        if (branch_taken_0x20b890) {
            ctx->pc = 0x20B8A0u;
            goto label_20b8a0;
        }
    }
    ctx->pc = 0x20B898u;
    // 0x20b898: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x20B898u;
    {
        const bool branch_taken_0x20b898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B898u;
        // 0x20b89c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b898) {
            ctx->pc = 0x20B8A0u;
            goto label_20b8a0;
        }
    }
    ctx->pc = 0x20B8A0u;
label_20b8a0:
    // 0x20b8a0: 0xa208000c  sb          $t0, 0xC($s0)
    ctx->pc = 0x20b8a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x20b8a4: 0x8204000c  lb          $a0, 0xC($s0)
    ctx->pc = 0x20b8a4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20b8a8: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x20b8a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20b8ac: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x20B8ACu;
    {
        const bool branch_taken_0x20b8ac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B8ACu;
        // 0x20b8b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b8ac) {
            ctx->pc = 0x20B8D8u;
            goto label_20b8d8;
        }
    }
    ctx->pc = 0x20B8B4u;
    // 0x20b8b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x20b8b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b8b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20b8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_20b8bc:
    // 0x20b8bc: 0xacc30564  sw          $v1, 0x564($a2)
    ctx->pc = 0x20b8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1380), GPR_U32(ctx, 3));
    // 0x20b8c0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x20b8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x20b8c4: 0x8204000c  lb          $a0, 0xC($s0)
    ctx->pc = 0x20b8c4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20b8c8: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x20b8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x20b8cc: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x20b8ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20b8d0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20B8D0u;
    {
        const bool branch_taken_0x20b8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b8d0) {
            ctx->pc = 0x20B8BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b8bc;
        }
    }
    ctx->pc = 0x20B8D8u;
label_20b8d8:
    // 0x20b8d8: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x20b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x20b8dc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x20b8dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b8e0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x20b8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x20b8e4: 0x26050594  addiu       $a1, $s0, 0x594
    ctx->pc = 0x20b8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1428));
    // 0x20b8e8: 0xac490564  sw          $t1, 0x564($v0)
    ctx->pc = 0x20b8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 1380), GPR_U32(ctx, 9));
    // 0x20b8ec: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x20b8ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x20b8f0: 0x8203000c  lb          $v1, 0xC($s0)
    ctx->pc = 0x20b8f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20b8f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20b8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b8f8: 0x8e06059c  lw          $a2, 0x59C($s0)
    ctx->pc = 0x20b8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1436)));
    // 0x20b8fc: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x20b8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x20b900: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20b900u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20b904: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20b904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20b908: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x20b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x20b90c: 0xc082998  jal         func_20A660
    ctx->pc = 0x20B90Cu;
    SET_GPR_U32(ctx, 31, 0x20B914u);
    ctx->pc = 0x20B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B90Cu;
    // 0x20b910: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A660u, 0x20B90Cu, 0x20B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B914u;
label_20b914:
    // 0x20b914: 0x4600a046  mov.s       $f1, $f20
    ctx->pc = 0x20b914u;
    ctx->f[1] = FPU_MOV_S(ctx->f[20]);
    // 0x20b918: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x20b918u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20b91c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x20B91Cu;
    {
        const bool branch_taken_0x20b91c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20b91c) {
            ctx->pc = 0x20B928u;
            goto label_20b928;
        }
    }
    ctx->pc = 0x20B924u;
    // 0x20b924: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x20b924u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_20b928:
    // 0x20b928: 0x8204000c  lb          $a0, 0xC($s0)
    ctx->pc = 0x20b928u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20b92c: 0x4102a  slt         $v0, $zero, $a0
    ctx->pc = 0x20b92cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20b930: 0x14400058  bnez        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x20B930u;
    {
        const bool branch_taken_0x20b930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B930u;
        // 0x20b934: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b930) {
            ctx->pc = 0x20BA94u;
            goto label_20ba94;
        }
    }
    ctx->pc = 0x20B938u;
    // 0x20b938: 0x3c0242fa  lui         $v0, 0x42FA
    ctx->pc = 0x20b938u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17146 << 16));
label_20b93c:
    // 0x20b93c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20b93cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20b940: 0x0  nop
    ctx->pc = 0x20b940u;
    // NOP
    // 0x20b944: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x20b944u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20b948: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x20B948u;
    {
        const bool branch_taken_0x20b948 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20b948) {
            ctx->pc = 0x20B954u;
            goto label_20b954;
        }
    }
    ctx->pc = 0x20B950u;
    // 0x20b950: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x20b950u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_20b954:
    // 0x20b954: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x20b954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x20b958: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20b958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b95c: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x20b95cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20b960: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x20b960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20b964: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x20b964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x20b968: 0x90630011  lbu         $v1, 0x11($v1)
    ctx->pc = 0x20b968u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 17)));
    // 0x20b96c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B96Cu;
    {
        const bool branch_taken_0x20b96c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20b96c) {
            ctx->pc = 0x20B984u;
            goto label_20b984;
        }
    }
    ctx->pc = 0x20B974u;
    // 0x20b974: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20b974u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20b978: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20b978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20b97c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20B97Cu;
    {
        const bool branch_taken_0x20b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B97Cu;
        // 0x20b980: 0x27b30084  addiu       $s3, $sp, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b97c) {
            ctx->pc = 0x20B98Cu;
            goto label_20b98c;
        }
    }
    ctx->pc = 0x20B984u;
label_20b984:
    // 0x20b984: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20b984u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20b988: 0x27b30084  addiu       $s3, $sp, 0x84
    ctx->pc = 0x20b988u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
label_20b98c:
    // 0x20b98c: 0x27b20088  addiu       $s2, $sp, 0x88
    ctx->pc = 0x20b98cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x20b990: 0x27b1008c  addiu       $s1, $sp, 0x8C
    ctx->pc = 0x20b990u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x20b994: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x20b994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x20b998: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x20b998u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x20b99c: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x20b99cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x20b9a0: 0xe6540000  swc1        $f20, 0x0($s2)
    ctx->pc = 0x20b9a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x20b9a4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x20b9a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x20b9a8: 0x8203000c  lb          $v1, 0xC($s0)
    ctx->pc = 0x20b9a8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20b9ac: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x20b9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x20b9b0: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x20b9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x20b9b4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x20b9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20b9b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20b9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20b9bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x20b9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x20b9c0: 0xc082918  jal         func_20A460
    ctx->pc = 0x20B9C0u;
    SET_GPR_U32(ctx, 31, 0x20B9C8u);
    ctx->pc = 0x20B9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B9C0u;
    // 0x20b9c4: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20B9C0u, 0x20B9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B9C8u;
label_20b9c8:
    // 0x20b9c8: 0x8205000c  lb          $a1, 0xC($s0)
    ctx->pc = 0x20b9c8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20b9cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20b9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b9d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20b9d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b9d4: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x20b9d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x20b9d8: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x20b9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x20b9dc: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x20b9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x20b9e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x20b9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x20b9e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x20b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x20b9e8: 0xc082660  jal         func_209980
    ctx->pc = 0x20B9E8u;
    SET_GPR_U32(ctx, 31, 0x20B9F0u);
    ctx->pc = 0x20B9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B9E8u;
    // 0x20b9ec: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x20B9E8u, 0x20B9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B9F0u;
label_20b9f0:
    // 0x20b9f0: 0x92030011  lbu         $v1, 0x11($s0)
    ctx->pc = 0x20b9f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x20b9f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20b9f8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B9F8u;
    {
        const bool branch_taken_0x20b9f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20b9f8) {
            ctx->pc = 0x20BA10u;
            goto label_20ba10;
        }
    }
    ctx->pc = 0x20BA00u;
    // 0x20ba00: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20ba00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20ba04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20ba04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20ba08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20BA08u;
    {
        const bool branch_taken_0x20ba08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA08u;
        // 0x20ba0c: 0x3c0341f0  lui         $v1, 0x41F0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba08) {
            ctx->pc = 0x20BA18u;
            goto label_20ba18;
        }
    }
    ctx->pc = 0x20BA10u;
label_20ba10:
    // 0x20ba10: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20ba10u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20ba14: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x20ba14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
label_20ba18:
    // 0x20ba18: 0x3c0241c0  lui         $v0, 0x41C0
    ctx->pc = 0x20ba18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16832 << 16));
    // 0x20ba1c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x20ba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x20ba20: 0xe6540000  swc1        $f20, 0x0($s2)
    ctx->pc = 0x20ba20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x20ba24: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x20ba24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x20ba28: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x20ba28u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x20ba2c: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x20ba2cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20ba30: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x20ba30u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20ba34: 0x1020002d  beqz        $at, . + 4 + (0x2D << 2)
    ctx->pc = 0x20BA34u;
    {
        const bool branch_taken_0x20ba34 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA34u;
        // 0x20ba38: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba34) {
            ctx->pc = 0x20BAECu;
            goto label_20baec;
        }
    }
    ctx->pc = 0x20BA3Cu;
    // 0x20ba3c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x20ba3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20ba40:
    // 0x20ba40: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x20ba40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x20ba44: 0xc082918  jal         func_20A460
    ctx->pc = 0x20BA44u;
    SET_GPR_U32(ctx, 31, 0x20BA4Cu);
    ctx->pc = 0x20BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BA44u;
    // 0x20ba48: 0x27a50080  addiu       $a1, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20BA44u, 0x20BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BA4Cu;
label_20ba4c:
    // 0x20ba4c: 0x8206000d  lb          $a2, 0xD($s0)
    ctx->pc = 0x20ba4cu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x20ba50: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x20ba50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x20ba54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x20ba54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba58: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20ba58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba5c: 0xc082660  jal         func_209980
    ctx->pc = 0x20BA5Cu;
    SET_GPR_U32(ctx, 31, 0x20BA64u);
    ctx->pc = 0x20BA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BA5Cu;
    // 0x20ba60: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x20BA5Cu, 0x20BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BA64u;
label_20ba64:
    // 0x20ba64: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x20ba64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20ba68: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x20ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x20ba6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20ba6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20ba70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20ba70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20ba74: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x20ba74u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x20ba78: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x20ba78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x20ba7c: 0x8202000c  lb          $v0, 0xC($s0)
    ctx->pc = 0x20ba7cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20ba80: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x20ba80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x20ba84: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x20BA84u;
    {
        const bool branch_taken_0x20ba84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA84u;
        // 0x20ba88: 0x2652007c  addiu       $s2, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba84) {
            ctx->pc = 0x20BA40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ba40;
        }
    }
    ctx->pc = 0x20BA8Cu;
    // 0x20ba8c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20BA8Cu;
    {
        const bool branch_taken_0x20ba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BA8Cu;
        // 0x20ba90: 0x8e050594  lw          $a1, 0x594($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1428)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20ba8c) {
            ctx->pc = 0x20BAF0u;
            goto label_20baf0;
        }
    }
    ctx->pc = 0x20BA94u;
label_20ba94:
    // 0x20ba94: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x20ba94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ba98: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x20ba98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20ba9c:
    // 0x20ba9c: 0x8e06059c  lw          $a2, 0x59C($s0)
    ctx->pc = 0x20ba9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1436)));
    // 0x20baa0: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x20baa0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x20baa4: 0x8e880000  lw          $t0, 0x0($s4)
    ctx->pc = 0x20baa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x20baa8: 0x26050594  addiu       $a1, $s0, 0x594
    ctx->pc = 0x20baa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1428));
    // 0x20baac: 0x8e690564  lw          $t1, 0x564($s3)
    ctx->pc = 0x20baacu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1380)));
    // 0x20bab0: 0xc082998  jal         func_20A660
    ctx->pc = 0x20BAB0u;
    SET_GPR_U32(ctx, 31, 0x20BAB8u);
    ctx->pc = 0x20BAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BAB0u;
    // 0x20bab4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A660u, 0x20BAB0u, 0x20BAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BAB8u;
label_20bab8:
    // 0x20bab8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x20bab8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20babc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x20BABCu;
    {
        const bool branch_taken_0x20babc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20babc) {
            ctx->pc = 0x20BAC8u;
            goto label_20bac8;
        }
    }
    ctx->pc = 0x20BAC4u;
    // 0x20bac4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x20bac4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_20bac8:
    // 0x20bac8: 0x8204000c  lb          $a0, 0xC($s0)
    ctx->pc = 0x20bac8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x20bacc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x20baccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x20bad0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x20bad0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x20bad4: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x20bad4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x20bad8: 0x224102a  slt         $v0, $s1, $a0
    ctx->pc = 0x20bad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x20badc: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x20BADCu;
    {
        const bool branch_taken_0x20badc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BADCu;
        // 0x20bae0: 0x2652007c  addiu       $s2, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20badc) {
            ctx->pc = 0x20BA9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20ba9c;
        }
    }
    ctx->pc = 0x20BAE4u;
    // 0x20bae4: 0x1000ff95  b           . + 4 + (-0x6B << 2)
    ctx->pc = 0x20BAE4u;
    {
        const bool branch_taken_0x20bae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BAE4u;
        // 0x20bae8: 0x3c0242fa  lui         $v0, 0x42FA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bae4) {
            ctx->pc = 0x20B93Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20b93c;
        }
    }
    ctx->pc = 0x20BAECu;
label_20baec:
    // 0x20baec: 0x8e050594  lw          $a1, 0x594($s0)
    ctx->pc = 0x20baecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1428)));
label_20baf0:
    // 0x20baf0: 0xc0b2754  jal         func_2C9D50
    ctx->pc = 0x20BAF0u;
    SET_GPR_U32(ctx, 31, 0x20BAF8u);
    ctx->pc = 0x20BAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BAF0u;
    // 0x20baf4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9D50u, 0x20BAF0u, 0x20BAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BAF8u;
label_20baf8:
    // 0x20baf8: 0xae0205a0  sw          $v0, 0x5A0($s0)
    ctx->pc = 0x20baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1440), GPR_U32(ctx, 2));
    // 0x20bafc: 0x8e0405a0  lw          $a0, 0x5A0($s0)
    ctx->pc = 0x20bafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1440)));
    // 0x20bb00: 0xc0b2498  jal         func_2C9260
    ctx->pc = 0x20BB00u;
    SET_GPR_U32(ctx, 31, 0x20BB08u);
    ctx->pc = 0x20BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BB00u;
    // 0x20bb04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9260u, 0x20BB00u, 0x20BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BB08u;
label_20bb08:
    // 0x20bb08: 0xa200000d  sb          $zero, 0xD($s0)
    ctx->pc = 0x20bb08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x20bb0c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x20bb0cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x20bb10: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x20BB10u;
    {
        const bool branch_taken_0x20bb10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bb10) {
            ctx->pc = 0x20BB88u;
            goto label_20bb88;
        }
    }
    ctx->pc = 0x20BB18u;
    // 0x20bb18: 0x92230009  lbu         $v1, 0x9($s1)
    ctx->pc = 0x20bb18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x20bb1c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20bb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bb20: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x20BB20u;
    {
        const bool branch_taken_0x20bb20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20bb20) {
            ctx->pc = 0x20BC78u;
            goto label_20bc78;
        }
    }
    ctx->pc = 0x20BB28u;
    // 0x20bb28: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x20bb28u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x20bb2c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20bb2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x20bb30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x20BB30u;
    {
        const bool branch_taken_0x20bb30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20bb30) {
            ctx->pc = 0x20BB44u;
            goto label_20bb44;
        }
    }
    ctx->pc = 0x20BB38u;
    // 0x20bb38: 0x8222000c  lb          $v0, 0xC($s1)
    ctx->pc = 0x20bb38u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x20bb3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20BB3Cu;
    {
        const bool branch_taken_0x20bb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB3Cu;
        // 0x20bb40: 0x24520001  addiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb3c) {
            ctx->pc = 0x20BB48u;
            goto label_20bb48;
        }
    }
    ctx->pc = 0x20BB44u;
label_20bb44:
    // 0x20bb44: 0x8232000c  lb          $s2, 0xC($s1)
    ctx->pc = 0x20bb44u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
label_20bb48:
    // 0x20bb48: 0x12082a  slt         $at, $zero, $s2
    ctx->pc = 0x20bb48u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x20bb4c: 0x1020004d  beqz        $at, . + 4 + (0x4D << 2)
    ctx->pc = 0x20BB4Cu;
    {
        const bool branch_taken_0x20bb4c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB4Cu;
        // 0x20bb50: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb4c) {
            ctx->pc = 0x20BC84u;
            goto label_20bc84;
        }
    }
    ctx->pc = 0x20BB54u;
    // 0x20bb54: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x20bb54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20bb58:
    // 0x20bb58: 0x8226000d  lb          $a2, 0xD($s1)
    ctx->pc = 0x20bb58u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x20bb5c: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x20bb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x20bb60: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x20bb60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb64: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20bb64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb68: 0xc082660  jal         func_209980
    ctx->pc = 0x20BB68u;
    SET_GPR_U32(ctx, 31, 0x20BB70u);
    ctx->pc = 0x20BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BB68u;
    // 0x20bb6c: 0x2408000a  addiu       $t0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x209980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209980u, 0x20BB68u, 0x20BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BB70u;
label_20bb70:
    // 0x20bb70: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x20bb70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x20bb74: 0x292102a  slt         $v0, $s4, $s2
    ctx->pc = 0x20bb74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x20bb78: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x20BB78u;
    {
        const bool branch_taken_0x20bb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB78u;
        // 0x20bb7c: 0x2673007c  addiu       $s3, $s3, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb78) {
            ctx->pc = 0x20BB58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bb58;
        }
    }
    ctx->pc = 0x20BB80u;
    // 0x20bb80: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x20BB80u;
    {
        const bool branch_taken_0x20bb80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BB80u;
        // 0x20bb84: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bb80) {
            ctx->pc = 0x20BC88u;
            goto label_20bc88;
        }
    }
    ctx->pc = 0x20BB88u;
label_20bb88:
    // 0x20bb88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20bb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20bb8c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20bb8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bb90: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x20bb90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x20bb94: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x20bb94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20bb98:
    // 0x20bb98: 0x8e240594  lw          $a0, 0x594($s1)
    ctx->pc = 0x20bb98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1428)));
    // 0x20bb9c: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20BB9Cu;
    SET_GPR_U32(ctx, 31, 0x20BBA4u);
    ctx->pc = 0x20BBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BB9Cu;
    // 0x20bba0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20BB9Cu, 0x20BBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BBA4u;
label_20bba4:
    // 0x20bba4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20bba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20bba8: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x20bba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20bbac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20BBACu;
    {
        const bool branch_taken_0x20bbac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BBACu;
        // 0x20bbb0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bbac) {
            ctx->pc = 0x20BB98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bb98;
        }
    }
    ctx->pc = 0x20BBB4u;
    // 0x20bbb4: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x20bbb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x20bbb8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x20bbb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bbbc: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x20bbbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bbc0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x20bbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x20bbc4: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x20bbc4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
label_20bbc8:
    // 0x20bbc8: 0x26330010  addiu       $s3, $s1, 0x10
    ctx->pc = 0x20bbc8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x20bbcc: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x20bbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20bbd0: 0xc0b2e3c  jal         func_2CB8F0
    ctx->pc = 0x20BBD0u;
    SET_GPR_U32(ctx, 31, 0x20BBD8u);
    ctx->pc = 0x20BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BBD0u;
    // 0x20bbd4: 0x26640028  addiu       $a0, $s3, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB8F0u, 0x20BBD0u, 0x20BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BBD8u;
label_20bbd8:
    // 0x20bbd8: 0x8202000d  lb          $v0, 0xD($s0)
    ctx->pc = 0x20bbd8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x20bbdc: 0x16420012  bne         $s2, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20BBDCu;
    {
        const bool branch_taken_0x20bbdc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20bbdc) {
            ctx->pc = 0x20BC28u;
            goto label_20bc28;
        }
    }
    ctx->pc = 0x20BBE4u;
    // 0x20bbe4: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x20bbe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x20bbe8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20bbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bbec: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20BBECu;
    {
        const bool branch_taken_0x20bbec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20bbec) {
            ctx->pc = 0x20BC04u;
            goto label_20bc04;
        }
    }
    ctx->pc = 0x20BBF4u;
    // 0x20bbf4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20bbf8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20bbf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20bbfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20BBFCu;
    {
        const bool branch_taken_0x20bbfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BBFCu;
        // 0x20bc00: 0x3c0340a0  lui         $v1, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bbfc) {
            ctx->pc = 0x20BC0Cu;
            goto label_20bc0c;
        }
    }
    ctx->pc = 0x20BC04u;
label_20bc04:
    // 0x20bc04: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x20bc04u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20bc08: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x20bc08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
label_20bc0c:
    // 0x20bc0c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20bc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bc10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x20bc10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20bc14: 0x0  nop
    ctx->pc = 0x20bc14u;
    // NOP
    // 0x20bc18: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x20bc18u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20bc1c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x20bc1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x20bc20: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20BC20u;
    {
        const bool branch_taken_0x20bc20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC20u;
        // 0x20bc24: 0xa2620000  sb          $v0, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc20) {
            ctx->pc = 0x20BC54u;
            goto label_20bc54;
        }
    }
    ctx->pc = 0x20BC28u;
label_20bc28:
    // 0x20bc28: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x20bc28u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x20bc2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x20bc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20bc30: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20BC30u;
    {
        const bool branch_taken_0x20bc30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20bc30) {
            ctx->pc = 0x20BC48u;
            goto label_20bc48;
        }
    }
    ctx->pc = 0x20BC38u;
    // 0x20bc38: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x20bc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x20bc3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20bc3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20bc40: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20BC40u;
    {
        const bool branch_taken_0x20bc40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC40u;
        // 0x20bc44: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc40) {
            ctx->pc = 0x20BC50u;
            goto label_20bc50;
        }
    }
    ctx->pc = 0x20BC48u;
label_20bc48:
    // 0x20bc48: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x20bc48u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20bc4c: 0xe7a00070  swc1        $f0, 0x70($sp)
    ctx->pc = 0x20bc4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_20bc50:
    // 0x20bc50: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x20bc50u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
label_20bc54:
    // 0x20bc54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x20bc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20bc58: 0xc082918  jal         func_20A460
    ctx->pc = 0x20BC58u;
    SET_GPR_U32(ctx, 31, 0x20BC60u);
    ctx->pc = 0x20BC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BC58u;
    // 0x20bc5c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A460u, 0x20BC58u, 0x20BC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BC60u;
label_20bc60:
    // 0x20bc60: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x20bc60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x20bc64: 0x2a43000b  slti        $v1, $s2, 0xB
    ctx->pc = 0x20bc64u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x20bc68: 0x1460ffd7  bnez        $v1, . + 4 + (-0x29 << 2)
    ctx->pc = 0x20BC68u;
    {
        const bool branch_taken_0x20bc68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC68u;
        // 0x20bc6c: 0x2631007c  addiu       $s1, $s1, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc68) {
            ctx->pc = 0x20BBC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bbc8;
        }
    }
    ctx->pc = 0x20BC70u;
    // 0x20bc70: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x20BC70u;
    {
        const bool branch_taken_0x20bc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC70u;
        // 0x20bc74: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc70) {
            ctx->pc = 0x20BCB8u;
            goto label_20bcb8;
        }
    }
    ctx->pc = 0x20BC78u;
label_20bc78:
    // 0x20bc78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x20bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x20bc7c: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x20BC7Cu;
    {
        const bool branch_taken_0x20bc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BC7Cu;
        // 0x20bc80: 0xa2220009  sb          $v0, 0x9($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bc7c) {
            ctx->pc = 0x20BB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bb88;
        }
    }
    ctx->pc = 0x20BC84u;
label_20bc84:
    // 0x20bc84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x20bc84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20bc88:
    // 0x20bc88: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x20bc88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_20bc8c:
    // 0x20bc8c: 0x8e440594  lw          $a0, 0x594($s2)
    ctx->pc = 0x20bc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1428)));
    // 0x20bc90: 0xc07a8f0  jal         func_1EA3C0
    ctx->pc = 0x20BC90u;
    SET_GPR_U32(ctx, 31, 0x20BC98u);
    ctx->pc = 0x20BC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20BC90u;
    // 0x20bc94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA3C0u, 0x20BC90u, 0x20BC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20BC98u;
label_20bc98:
    // 0x20bc98: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x20bc98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x20bc9c: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x20bc9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x20bca0: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x20BCA0u;
    {
        const bool branch_taken_0x20bca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20BCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCA0u;
        // 0x20bca4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bca0) {
            ctx->pc = 0x20BC8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bc8c;
        }
    }
    ctx->pc = 0x20BCA8u;
    // 0x20bca8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x20bca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x20bcac: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x20BCACu;
    {
        const bool branch_taken_0x20bcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCACu;
        // 0x20bcb0: 0xa2220009  sb          $v0, 0x9($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20bcac) {
            ctx->pc = 0x20BB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20bb88;
        }
    }
    ctx->pc = 0x20BCB4u;
label_20bcb4:
    // 0x20bcb4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x20bcb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_20bcb8:
    // 0x20bcb8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x20bcb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20bcbc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x20bcbcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20bcc0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x20bcc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20bcc4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x20bcc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20bcc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20bcc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20bccc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x20bcccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20bcd0: 0x3e00008  jr          $ra
    ctx->pc = 0x20BCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20BCD0u;
        // 0x20bcd4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20BCD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20BCD8u;
    // 0x20bcd8: 0x0  nop
    ctx->pc = 0x20bcd8u;
    // NOP
    // 0x20bcdc: 0x0  nop
    ctx->pc = 0x20bcdcu;
    // NOP
    ctx->pc = 0x20bce0u;
}
