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

// Function: sub_0012B830
// Address: 0x12b830 - 0x12bc10
void sub_0012B830_0x12b830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012B830_0x12b830");
#endif

    switch (ctx->pc) {
        case 0x12b830u: goto label_12b830;
        case 0x12b834u: goto label_12b834;
        case 0x12b838u: goto label_12b838;
        case 0x12b83cu: goto label_12b83c;
        case 0x12b840u: goto label_12b840;
        case 0x12b844u: goto label_12b844;
        case 0x12b848u: goto label_12b848;
        case 0x12b84cu: goto label_12b84c;
        case 0x12b850u: goto label_12b850;
        case 0x12b854u: goto label_12b854;
        case 0x12b858u: goto label_12b858;
        case 0x12b85cu: goto label_12b85c;
        case 0x12b860u: goto label_12b860;
        case 0x12b864u: goto label_12b864;
        case 0x12b868u: goto label_12b868;
        case 0x12b86cu: goto label_12b86c;
        case 0x12b870u: goto label_12b870;
        case 0x12b874u: goto label_12b874;
        case 0x12b878u: goto label_12b878;
        case 0x12b87cu: goto label_12b87c;
        case 0x12b880u: goto label_12b880;
        case 0x12b884u: goto label_12b884;
        case 0x12b888u: goto label_12b888;
        case 0x12b88cu: goto label_12b88c;
        case 0x12b890u: goto label_12b890;
        case 0x12b894u: goto label_12b894;
        case 0x12b898u: goto label_12b898;
        case 0x12b89cu: goto label_12b89c;
        case 0x12b8a0u: goto label_12b8a0;
        case 0x12b8a4u: goto label_12b8a4;
        case 0x12b8a8u: goto label_12b8a8;
        case 0x12b8acu: goto label_12b8ac;
        case 0x12b8b0u: goto label_12b8b0;
        case 0x12b8b4u: goto label_12b8b4;
        case 0x12b8b8u: goto label_12b8b8;
        case 0x12b8bcu: goto label_12b8bc;
        case 0x12b8c0u: goto label_12b8c0;
        case 0x12b8c4u: goto label_12b8c4;
        case 0x12b8c8u: goto label_12b8c8;
        case 0x12b8ccu: goto label_12b8cc;
        case 0x12b8d0u: goto label_12b8d0;
        case 0x12b8d4u: goto label_12b8d4;
        case 0x12b8d8u: goto label_12b8d8;
        case 0x12b8dcu: goto label_12b8dc;
        case 0x12b8e0u: goto label_12b8e0;
        case 0x12b8e4u: goto label_12b8e4;
        case 0x12b8e8u: goto label_12b8e8;
        case 0x12b8ecu: goto label_12b8ec;
        case 0x12b8f0u: goto label_12b8f0;
        case 0x12b8f4u: goto label_12b8f4;
        case 0x12b8f8u: goto label_12b8f8;
        case 0x12b8fcu: goto label_12b8fc;
        case 0x12b900u: goto label_12b900;
        case 0x12b904u: goto label_12b904;
        case 0x12b908u: goto label_12b908;
        case 0x12b90cu: goto label_12b90c;
        case 0x12b910u: goto label_12b910;
        case 0x12b914u: goto label_12b914;
        case 0x12b918u: goto label_12b918;
        case 0x12b91cu: goto label_12b91c;
        case 0x12b920u: goto label_12b920;
        case 0x12b924u: goto label_12b924;
        case 0x12b928u: goto label_12b928;
        case 0x12b92cu: goto label_12b92c;
        case 0x12b930u: goto label_12b930;
        case 0x12b934u: goto label_12b934;
        case 0x12b938u: goto label_12b938;
        case 0x12b93cu: goto label_12b93c;
        case 0x12b940u: goto label_12b940;
        case 0x12b944u: goto label_12b944;
        case 0x12b948u: goto label_12b948;
        case 0x12b94cu: goto label_12b94c;
        case 0x12b950u: goto label_12b950;
        case 0x12b954u: goto label_12b954;
        case 0x12b958u: goto label_12b958;
        case 0x12b95cu: goto label_12b95c;
        case 0x12b960u: goto label_12b960;
        case 0x12b964u: goto label_12b964;
        case 0x12b968u: goto label_12b968;
        case 0x12b96cu: goto label_12b96c;
        case 0x12b970u: goto label_12b970;
        case 0x12b974u: goto label_12b974;
        case 0x12b978u: goto label_12b978;
        case 0x12b97cu: goto label_12b97c;
        case 0x12b980u: goto label_12b980;
        case 0x12b984u: goto label_12b984;
        case 0x12b988u: goto label_12b988;
        case 0x12b98cu: goto label_12b98c;
        case 0x12b990u: goto label_12b990;
        case 0x12b994u: goto label_12b994;
        case 0x12b998u: goto label_12b998;
        case 0x12b99cu: goto label_12b99c;
        case 0x12b9a0u: goto label_12b9a0;
        case 0x12b9a4u: goto label_12b9a4;
        case 0x12b9a8u: goto label_12b9a8;
        case 0x12b9acu: goto label_12b9ac;
        case 0x12b9b0u: goto label_12b9b0;
        case 0x12b9b4u: goto label_12b9b4;
        case 0x12b9b8u: goto label_12b9b8;
        case 0x12b9bcu: goto label_12b9bc;
        case 0x12b9c0u: goto label_12b9c0;
        case 0x12b9c4u: goto label_12b9c4;
        case 0x12b9c8u: goto label_12b9c8;
        case 0x12b9ccu: goto label_12b9cc;
        case 0x12b9d0u: goto label_12b9d0;
        case 0x12b9d4u: goto label_12b9d4;
        case 0x12b9d8u: goto label_12b9d8;
        case 0x12b9dcu: goto label_12b9dc;
        case 0x12b9e0u: goto label_12b9e0;
        case 0x12b9e4u: goto label_12b9e4;
        case 0x12b9e8u: goto label_12b9e8;
        case 0x12b9ecu: goto label_12b9ec;
        case 0x12b9f0u: goto label_12b9f0;
        case 0x12b9f4u: goto label_12b9f4;
        case 0x12b9f8u: goto label_12b9f8;
        case 0x12b9fcu: goto label_12b9fc;
        case 0x12ba00u: goto label_12ba00;
        case 0x12ba04u: goto label_12ba04;
        case 0x12ba08u: goto label_12ba08;
        case 0x12ba0cu: goto label_12ba0c;
        case 0x12ba10u: goto label_12ba10;
        case 0x12ba14u: goto label_12ba14;
        case 0x12ba18u: goto label_12ba18;
        case 0x12ba1cu: goto label_12ba1c;
        case 0x12ba20u: goto label_12ba20;
        case 0x12ba24u: goto label_12ba24;
        case 0x12ba28u: goto label_12ba28;
        case 0x12ba2cu: goto label_12ba2c;
        case 0x12ba30u: goto label_12ba30;
        case 0x12ba34u: goto label_12ba34;
        case 0x12ba38u: goto label_12ba38;
        case 0x12ba3cu: goto label_12ba3c;
        case 0x12ba40u: goto label_12ba40;
        case 0x12ba44u: goto label_12ba44;
        case 0x12ba48u: goto label_12ba48;
        case 0x12ba4cu: goto label_12ba4c;
        case 0x12ba50u: goto label_12ba50;
        case 0x12ba54u: goto label_12ba54;
        case 0x12ba58u: goto label_12ba58;
        case 0x12ba5cu: goto label_12ba5c;
        case 0x12ba60u: goto label_12ba60;
        case 0x12ba64u: goto label_12ba64;
        case 0x12ba68u: goto label_12ba68;
        case 0x12ba6cu: goto label_12ba6c;
        case 0x12ba70u: goto label_12ba70;
        case 0x12ba74u: goto label_12ba74;
        case 0x12ba78u: goto label_12ba78;
        case 0x12ba7cu: goto label_12ba7c;
        case 0x12ba80u: goto label_12ba80;
        case 0x12ba84u: goto label_12ba84;
        case 0x12ba88u: goto label_12ba88;
        case 0x12ba8cu: goto label_12ba8c;
        case 0x12ba90u: goto label_12ba90;
        case 0x12ba94u: goto label_12ba94;
        case 0x12ba98u: goto label_12ba98;
        case 0x12ba9cu: goto label_12ba9c;
        case 0x12baa0u: goto label_12baa0;
        case 0x12baa4u: goto label_12baa4;
        case 0x12baa8u: goto label_12baa8;
        case 0x12baacu: goto label_12baac;
        case 0x12bab0u: goto label_12bab0;
        case 0x12bab4u: goto label_12bab4;
        case 0x12bab8u: goto label_12bab8;
        case 0x12babcu: goto label_12babc;
        case 0x12bac0u: goto label_12bac0;
        case 0x12bac4u: goto label_12bac4;
        case 0x12bac8u: goto label_12bac8;
        case 0x12baccu: goto label_12bacc;
        case 0x12bad0u: goto label_12bad0;
        case 0x12bad4u: goto label_12bad4;
        case 0x12bad8u: goto label_12bad8;
        case 0x12badcu: goto label_12badc;
        case 0x12bae0u: goto label_12bae0;
        case 0x12bae4u: goto label_12bae4;
        case 0x12bae8u: goto label_12bae8;
        case 0x12baecu: goto label_12baec;
        case 0x12baf0u: goto label_12baf0;
        case 0x12baf4u: goto label_12baf4;
        case 0x12baf8u: goto label_12baf8;
        case 0x12bafcu: goto label_12bafc;
        case 0x12bb00u: goto label_12bb00;
        case 0x12bb04u: goto label_12bb04;
        case 0x12bb08u: goto label_12bb08;
        case 0x12bb0cu: goto label_12bb0c;
        case 0x12bb10u: goto label_12bb10;
        case 0x12bb14u: goto label_12bb14;
        case 0x12bb18u: goto label_12bb18;
        case 0x12bb1cu: goto label_12bb1c;
        case 0x12bb20u: goto label_12bb20;
        case 0x12bb24u: goto label_12bb24;
        case 0x12bb28u: goto label_12bb28;
        case 0x12bb2cu: goto label_12bb2c;
        case 0x12bb30u: goto label_12bb30;
        case 0x12bb34u: goto label_12bb34;
        case 0x12bb38u: goto label_12bb38;
        case 0x12bb3cu: goto label_12bb3c;
        case 0x12bb40u: goto label_12bb40;
        case 0x12bb44u: goto label_12bb44;
        case 0x12bb48u: goto label_12bb48;
        case 0x12bb4cu: goto label_12bb4c;
        case 0x12bb50u: goto label_12bb50;
        case 0x12bb54u: goto label_12bb54;
        case 0x12bb58u: goto label_12bb58;
        case 0x12bb5cu: goto label_12bb5c;
        case 0x12bb60u: goto label_12bb60;
        case 0x12bb64u: goto label_12bb64;
        case 0x12bb68u: goto label_12bb68;
        case 0x12bb6cu: goto label_12bb6c;
        case 0x12bb70u: goto label_12bb70;
        case 0x12bb74u: goto label_12bb74;
        case 0x12bb78u: goto label_12bb78;
        case 0x12bb7cu: goto label_12bb7c;
        case 0x12bb80u: goto label_12bb80;
        case 0x12bb84u: goto label_12bb84;
        case 0x12bb88u: goto label_12bb88;
        case 0x12bb8cu: goto label_12bb8c;
        case 0x12bb90u: goto label_12bb90;
        case 0x12bb94u: goto label_12bb94;
        case 0x12bb98u: goto label_12bb98;
        case 0x12bb9cu: goto label_12bb9c;
        case 0x12bba0u: goto label_12bba0;
        case 0x12bba4u: goto label_12bba4;
        case 0x12bba8u: goto label_12bba8;
        case 0x12bbacu: goto label_12bbac;
        case 0x12bbb0u: goto label_12bbb0;
        case 0x12bbb4u: goto label_12bbb4;
        case 0x12bbb8u: goto label_12bbb8;
        case 0x12bbbcu: goto label_12bbbc;
        case 0x12bbc0u: goto label_12bbc0;
        case 0x12bbc4u: goto label_12bbc4;
        case 0x12bbc8u: goto label_12bbc8;
        case 0x12bbccu: goto label_12bbcc;
        case 0x12bbd0u: goto label_12bbd0;
        case 0x12bbd4u: goto label_12bbd4;
        case 0x12bbd8u: goto label_12bbd8;
        case 0x12bbdcu: goto label_12bbdc;
        case 0x12bbe0u: goto label_12bbe0;
        case 0x12bbe4u: goto label_12bbe4;
        case 0x12bbe8u: goto label_12bbe8;
        case 0x12bbecu: goto label_12bbec;
        case 0x12bbf0u: goto label_12bbf0;
        case 0x12bbf4u: goto label_12bbf4;
        case 0x12bbf8u: goto label_12bbf8;
        case 0x12bbfcu: goto label_12bbfc;
        case 0x12bc00u: goto label_12bc00;
        case 0x12bc04u: goto label_12bc04;
        case 0x12bc08u: goto label_12bc08;
        case 0x12bc0cu: goto label_12bc0c;
        default: break;
    }

    ctx->pc = 0x12b830u;

label_12b830:
    // 0x12b830: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12b830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12b834:
    // 0x12b834: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b834u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_12b838:
    // 0x12b838: 0x0  nop
    ctx->pc = 0x12b838u;
    // NOP
label_12b83c:
    // 0x12b83c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x12b83cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12b840:
    // 0x12b840: 0x45010050  bc1t        . + 4 + (0x50 << 2)
label_12b844:
    if (ctx->pc == 0x12B844u) {
        ctx->pc = 0x12B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B840u;
        // 0x12b844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B848u;
        goto label_12b848;
    }
    ctx->pc = 0x12B840u;
    {
        const bool branch_taken_0x12b840 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x12B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B840u;
        // 0x12b844: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b840) {
            ctx->pc = 0x12B984u;
            goto label_12b984;
        }
    }
    ctx->pc = 0x12B848u;
label_12b848:
    // 0x12b848: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x12b848u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12b84c:
    // 0x12b84c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x12b84cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12b850:
    // 0x12b850: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_12b854:
    if (ctx->pc == 0x12B854u) {
        ctx->pc = 0x12B858u;
        goto label_12b858;
    }
    ctx->pc = 0x12B850u;
    {
        const bool branch_taken_0x12b850 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b850) {
            ctx->pc = 0x12B85Cu;
            goto label_12b85c;
        }
    }
    ctx->pc = 0x12B858u;
label_12b858:
    // 0x12b858: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x12b858u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_12b85c:
    // 0x12b85c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x12b85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_12b860:
    // 0x12b860: 0xa21821  addu        $v1, $a1, $v0
    ctx->pc = 0x12b860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_12b864:
    // 0x12b864: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12b864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12b868:
    // 0x12b868: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x12b868u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_12b86c:
    // 0x12b86c: 0x14200039  bnez        $at, . + 4 + (0x39 << 2)
label_12b870:
    if (ctx->pc == 0x12B870u) {
        ctx->pc = 0x12B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B86Cu;
        // 0x12b870: 0x24660004  addiu       $a2, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B874u;
        goto label_12b874;
    }
    ctx->pc = 0x12B86Cu;
    {
        const bool branch_taken_0x12b86c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B86Cu;
        // 0x12b870: 0x24660004  addiu       $a2, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b86c) {
            ctx->pc = 0x12B954u;
            goto label_12b954;
        }
    }
    ctx->pc = 0x12B874u;
label_12b874:
    // 0x12b874: 0x2c410006  sltiu       $at, $v0, 0x6
    ctx->pc = 0x12b874u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_12b878:
    // 0x12b878: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
label_12b87c:
    if (ctx->pc == 0x12B87Cu) {
        ctx->pc = 0x12B880u;
        goto label_12b880;
    }
    ctx->pc = 0x12B878u;
    {
        const bool branch_taken_0x12b878 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12b878) {
            ctx->pc = 0x12B8B8u;
            goto label_12b8b8;
        }
    }
    ctx->pc = 0x12B880u;
label_12b880:
    // 0x12b880: 0x2443fffe  addiu       $v1, $v0, -0x2
    ctx->pc = 0x12b880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_12b884:
    // 0x12b884: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x12b884u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_12b888:
    // 0x12b888: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
label_12b88c:
    if (ctx->pc == 0x12B88Cu) {
        ctx->pc = 0x12B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B888u;
        // 0x12b88c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B890u;
        goto label_12b890;
    }
    ctx->pc = 0x12B888u;
    {
        const bool branch_taken_0x12b888 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B888u;
        // 0x12b88c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b888) {
            ctx->pc = 0x12B8B0u;
            goto label_12b8b0;
        }
    }
    ctx->pc = 0x12B890u;
label_12b890:
    // 0x12b890: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x12b890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12b894:
    // 0x12b894: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x12b894u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12b898:
    // 0x12b898: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_12b89c:
    if (ctx->pc == 0x12B89Cu) {
        ctx->pc = 0x12B8A0u;
        goto label_12b8a0;
    }
    ctx->pc = 0x12B898u;
    {
        const bool branch_taken_0x12b898 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b898) {
            ctx->pc = 0x12B8B0u;
            goto label_12b8b0;
        }
    }
    ctx->pc = 0x12B8A0u;
label_12b8a0:
    // 0x12b8a0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x12b8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_12b8a4:
    // 0x12b8a4: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x12b8a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_12b8a8:
    // 0x12b8a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
label_12b8ac:
    if (ctx->pc == 0x12B8ACu) {
        ctx->pc = 0x12B8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8A8u;
        // 0x12b8ac: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B8B0u;
        goto label_12b8b0;
    }
    ctx->pc = 0x12B8A8u;
    {
        const bool branch_taken_0x12b8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8A8u;
        // 0x12b8ac: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b8a8) {
            ctx->pc = 0x12B890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b890;
        }
    }
    ctx->pc = 0x12B8B0u;
label_12b8b0:
    // 0x12b8b0: 0x10000029  b           . + 4 + (0x29 << 2)
label_12b8b4:
    if (ctx->pc == 0x12B8B4u) {
        ctx->pc = 0x12B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8B0u;
        // 0x12b8b4: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B8B8u;
        goto label_12b8b8;
    }
    ctx->pc = 0x12B8B0u;
    {
        const bool branch_taken_0x12b8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8B0u;
        // 0x12b8b4: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b8b0) {
            ctx->pc = 0x12B958u;
            goto label_12b958;
        }
    }
    ctx->pc = 0x12B8B8u;
label_12b8b8:
    // 0x12b8b8: 0x2447ffff  addiu       $a3, $v0, -0x1
    ctx->pc = 0x12b8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_12b8bc:
    // 0x12b8bc: 0x18e00018  blez        $a3, . + 4 + (0x18 << 2)
label_12b8c0:
    if (ctx->pc == 0x12B8C0u) {
        ctx->pc = 0x12B8C4u;
        goto label_12b8c4;
    }
    ctx->pc = 0x12B8BCu;
    {
        const bool branch_taken_0x12b8bc = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x12b8bc) {
            ctx->pc = 0x12B920u;
            goto label_12b920;
        }
    }
    ctx->pc = 0x12B8C4u;
label_12b8c4:
    // 0x12b8c4: 0x4e10003  bgez        $a3, . + 4 + (0x3 << 2)
label_12b8c8:
    if (ctx->pc == 0x12B8C8u) {
        ctx->pc = 0x12B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8C4u;
        // 0x12b8c8: 0x71843  sra         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B8CCu;
        goto label_12b8cc;
    }
    ctx->pc = 0x12B8C4u;
    {
        const bool branch_taken_0x12b8c4 = (GPR_S64(ctx, 7) >= 0);
        ctx->pc = 0x12B8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8C4u;
        // 0x12b8c8: 0x71843  sra         $v1, $a3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b8c4) {
            ctx->pc = 0x12B8D4u;
            goto label_12b8d4;
        }
    }
    ctx->pc = 0x12B8CCu;
label_12b8cc:
    // 0x12b8cc: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x12b8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_12b8d0:
    // 0x12b8d0: 0x21843  sra         $v1, $v0, 1
    ctx->pc = 0x12b8d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 1));
label_12b8d4:
    // 0x12b8d4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x12b8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
label_12b8d8:
    // 0x12b8d8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x12b8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_12b8dc:
    // 0x12b8dc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x12b8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_12b8e0:
    // 0x12b8e0: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x12b8e0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12b8e4:
    // 0x12b8e4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_12b8e8:
    if (ctx->pc == 0x12B8E8u) {
        ctx->pc = 0x12B8ECu;
        goto label_12b8ec;
    }
    ctx->pc = 0x12B8E4u;
    {
        const bool branch_taken_0x12b8e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b8e4) {
            ctx->pc = 0x12B8F4u;
            goto label_12b8f4;
        }
    }
    ctx->pc = 0x12B8ECu;
label_12b8ec:
    // 0x12b8ec: 0x10000019  b           . + 4 + (0x19 << 2)
label_12b8f0:
    if (ctx->pc == 0x12B8F0u) {
        ctx->pc = 0x12B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8ECu;
        // 0x12b8f0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B8F4u;
        goto label_12b8f4;
    }
    ctx->pc = 0x12B8ECu;
    {
        const bool branch_taken_0x12b8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B8ECu;
        // 0x12b8f0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b8ec) {
            ctx->pc = 0x12B954u;
            goto label_12b954;
        }
    }
    ctx->pc = 0x12B8F4u;
label_12b8f4:
    // 0x12b8f4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x12b8f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12b8f8:
    // 0x12b8f8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_12b8fc:
    if (ctx->pc == 0x12B8FCu) {
        ctx->pc = 0x12B900u;
        goto label_12b900;
    }
    ctx->pc = 0x12B8F8u;
    {
        const bool branch_taken_0x12b8f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b8f8) {
            ctx->pc = 0x12B908u;
            goto label_12b908;
        }
    }
    ctx->pc = 0x12B900u;
label_12b900:
    // 0x12b900: 0x10000005  b           . + 4 + (0x5 << 2)
label_12b904:
    if (ctx->pc == 0x12B904u) {
        ctx->pc = 0x12B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B900u;
        // 0x12b904: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B908u;
        goto label_12b908;
    }
    ctx->pc = 0x12B900u;
    {
        const bool branch_taken_0x12b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B900u;
        // 0x12b904: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b900) {
            ctx->pc = 0x12B918u;
            goto label_12b918;
        }
    }
    ctx->pc = 0x12B908u;
label_12b908:
    // 0x12b908: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x12b908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_12b90c:
    // 0x12b90c: 0xe23823  subu        $a3, $a3, $v0
    ctx->pc = 0x12b90cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_12b910:
    // 0x12b910: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x12b910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_12b914:
    // 0x12b914: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x12b914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_12b918:
    // 0x12b918: 0x1ce0ffea  bgtz        $a3, . + 4 + (-0x16 << 2)
label_12b91c:
    if (ctx->pc == 0x12B91Cu) {
        ctx->pc = 0x12B920u;
        goto label_12b920;
    }
    ctx->pc = 0x12B918u;
    {
        const bool branch_taken_0x12b918 = (GPR_S64(ctx, 7) > 0);
        if (branch_taken_0x12b918) {
            ctx->pc = 0x12B8C4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b8c4;
        }
    }
    ctx->pc = 0x12B920u;
label_12b920:
    // 0x12b920: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x12b920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_12b924:
    // 0x12b924: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b924u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_12b928:
    // 0x12b928: 0x0  nop
    ctx->pc = 0x12b928u;
    // NOP
label_12b92c:
    // 0x12b92c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x12b92cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12b930:
    // 0x12b930: 0x45010016  bc1t        . + 4 + (0x16 << 2)
label_12b934:
    if (ctx->pc == 0x12B934u) {
        ctx->pc = 0x12B938u;
        goto label_12b938;
    }
    ctx->pc = 0x12B930u;
    {
        const bool branch_taken_0x12b930 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b930) {
            ctx->pc = 0x12B98Cu;
            goto label_12b98c;
        }
    }
    ctx->pc = 0x12B938u;
label_12b938:
    // 0x12b938: 0x460c0834  c.lt.s      $f1, $f12
    ctx->pc = 0x12b938u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12b93c:
    // 0x12b93c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_12b940:
    if (ctx->pc == 0x12B940u) {
        ctx->pc = 0x12B944u;
        goto label_12b944;
    }
    ctx->pc = 0x12B93Cu;
    {
        const bool branch_taken_0x12b93c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x12b93c) {
            ctx->pc = 0x12B94Cu;
            goto label_12b94c;
        }
    }
    ctx->pc = 0x12B944u;
label_12b944:
    // 0x12b944: 0x10000002  b           . + 4 + (0x2 << 2)
label_12b948:
    if (ctx->pc == 0x12B948u) {
        ctx->pc = 0x12B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B944u;
        // 0x12b948: 0x24c20008  addiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B94Cu;
        goto label_12b94c;
    }
    ctx->pc = 0x12B944u;
    {
        const bool branch_taken_0x12b944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B944u;
        // 0x12b948: 0x24c20008  addiu       $v0, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b944) {
            ctx->pc = 0x12B950u;
            goto label_12b950;
        }
    }
    ctx->pc = 0x12B94Cu;
label_12b94c:
    // 0x12b94c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x12b94cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_12b950:
    // 0x12b950: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x12b950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12b954:
    // 0x12b954: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x12b954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_12b958:
    // 0x12b958: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x12b958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_12b95c:
    // 0x12b95c: 0x24428340  addiu       $v0, $v0, -0x7CC0
    ctx->pc = 0x12b95cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935360));
label_12b960:
    // 0x12b960: 0x31f02  srl         $v1, $v1, 28
    ctx->pc = 0x12b960u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 28));
label_12b964:
    // 0x12b964: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x12b964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_12b968:
    // 0x12b968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12b968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12b96c:
    // 0x12b96c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_12b970:
    // 0x12b970: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12b970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12b974:
    // 0x12b974: 0x40f809  jalr        $v0
label_12b978:
    if (ctx->pc == 0x12B978u) {
        ctx->pc = 0x12B97Cu;
        goto label_12b97c;
    }
    ctx->pc = 0x12B974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12B97Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B974u, 0x12B97Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12B97Cu;
label_12b97c:
    // 0x12b97c: 0x10000006  b           . + 4 + (0x6 << 2)
label_12b980:
    if (ctx->pc == 0x12B980u) {
        ctx->pc = 0x12B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B97Cu;
        // 0x12b980: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B984u;
        goto label_12b984;
    }
    ctx->pc = 0x12B97Cu;
    {
        const bool branch_taken_0x12b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B97Cu;
        // 0x12b980: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b97c) {
            ctx->pc = 0x12B998u;
            goto label_12b998;
        }
    }
    ctx->pc = 0x12B984u;
label_12b984:
    // 0x12b984: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
label_12b988:
    if (ctx->pc == 0x12B988u) {
        ctx->pc = 0x12B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B984u;
        // 0x12b988: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B98Cu;
        goto label_12b98c;
    }
    ctx->pc = 0x12B984u;
    {
        const bool branch_taken_0x12b984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B984u;
        // 0x12b988: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b984) {
            ctx->pc = 0x12B85Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b85c;
        }
    }
    ctx->pc = 0x12B98Cu;
label_12b98c:
    // 0x12b98c: 0x1000fff0  b           . + 4 + (-0x10 << 2)
label_12b990:
    if (ctx->pc == 0x12B990u) {
        ctx->pc = 0x12B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B98Cu;
        // 0x12b990: 0x24c2fff8  addiu       $v0, $a2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B994u;
        goto label_12b994;
    }
    ctx->pc = 0x12B98Cu;
    {
        const bool branch_taken_0x12b98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B98Cu;
        // 0x12b990: 0x24c2fff8  addiu       $v0, $a2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b98c) {
            ctx->pc = 0x12B950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b950;
        }
    }
    ctx->pc = 0x12B994u;
label_12b994:
    // 0x12b994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12b994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12b998:
    // 0x12b998: 0x3e00008  jr          $ra
label_12b99c:
    if (ctx->pc == 0x12B99Cu) {
        ctx->pc = 0x12B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B998u;
        // 0x12b99c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B9A0u;
        goto label_12b9a0;
    }
    ctx->pc = 0x12B998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B998u;
        // 0x12b99c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12B998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12B9A0u;
label_12b9a0:
    // 0x12b9a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12b9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_12b9a4:
    // 0x12b9a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x12b9a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_12b9a8:
    // 0x12b9a8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x12b9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_12b9ac:
    // 0x12b9ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x12b9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_12b9b0:
    // 0x12b9b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x12b9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_12b9b4:
    // 0x12b9b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x12b9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_12b9b8:
    // 0x12b9b8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x12b9b8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_12b9bc:
    // 0x12b9bc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x12b9bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_12b9c0:
    // 0x12b9c0: 0x8ca70004  lw          $a3, 0x4($a1)
    ctx->pc = 0x12b9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_12b9c4:
    // 0x12b9c4: 0x30e90008  andi        $t1, $a3, 0x8
    ctx->pc = 0x12b9c4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8);
label_12b9c8:
    // 0x12b9c8: 0x1520007b  bnez        $t1, . + 4 + (0x7B << 2)
label_12b9cc:
    if (ctx->pc == 0x12B9CCu) {
        ctx->pc = 0x12B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9C8u;
        // 0x12b9cc: 0x30e30002  andi        $v1, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x12B9D0u;
        goto label_12b9d0;
    }
    ctx->pc = 0x12B9C8u;
    {
        const bool branch_taken_0x12b9c8 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x12B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12B9C8u;
        // 0x12b9cc: 0x30e30002  andi        $v1, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12b9c8) {
            ctx->pc = 0x12BBB8u;
            goto label_12bbb8;
        }
    }
    ctx->pc = 0x12B9D0u;
label_12b9d0:
    // 0x12b9d0: 0x8ca70010  lw          $a3, 0x10($a1)
    ctx->pc = 0x12b9d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_12b9d4:
    // 0x12b9d4: 0xa73821  addu        $a3, $a1, $a3
    ctx->pc = 0x12b9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_12b9d8:
    // 0x12b9d8: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x12b9d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
label_12b9dc:
    // 0x12b9dc: 0x10c7007b  beq         $a2, $a3, . + 4 + (0x7B << 2)
label_12b9e0:
    if (ctx->pc == 0x12B9E0u) {
        ctx->pc = 0x12B9E4u;
        goto label_12b9e4;
    }
    ctx->pc = 0x12B9DCu;
    {
        const bool branch_taken_0x12b9dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 7));
        if (branch_taken_0x12b9dc) {
            ctx->pc = 0x12BBCCu;
            goto label_12bbcc;
        }
    }
    ctx->pc = 0x12B9E4u;
label_12b9e4:
    // 0x12b9e4: 0xc4c2fff8  lwc1        $f2, -0x8($a2)
    ctx->pc = 0x12b9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4294967288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_12b9e8:
    // 0x12b9e8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x12b9e8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12b9ec:
    // 0x12b9ec: 0xc4c10000  lwc1        $f1, 0x0($a2)
    ctx->pc = 0x12b9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_12b9f0:
    // 0x12b9f0: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x12b9f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_12b9f4:
    // 0x12b9f4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12b9f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_12b9f8:
    // 0x12b9f8: 0x46026501  sub.s       $f20, $f12, $f2
    ctx->pc = 0x12b9f8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
label_12b9fc:
    // 0x12b9fc: 0x46020d41  sub.s       $f21, $f1, $f2
    ctx->pc = 0x12b9fcu;
    ctx->f[21] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
label_12ba00:
    // 0x12ba00: 0x46150032  c.eq.s      $f0, $f21
    ctx->pc = 0x12ba00u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_12ba04:
    // 0x12ba04: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_12ba08:
    if (ctx->pc == 0x12BA08u) {
        ctx->pc = 0x12BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA04u;
        // 0x12ba08: 0xa74021  addu        $t0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BA0Cu;
        goto label_12ba0c;
    }
    ctx->pc = 0x12BA04u;
    {
        const bool branch_taken_0x12ba04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12BA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA04u;
        // 0x12ba08: 0xa74021  addu        $t0, $a1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba04) {
            ctx->pc = 0x12BA14u;
            goto label_12ba14;
        }
    }
    ctx->pc = 0x12BA0Cu;
label_12ba0c:
    // 0x12ba0c: 0x10000003  b           . + 4 + (0x3 << 2)
label_12ba10:
    if (ctx->pc == 0x12BA10u) {
        ctx->pc = 0x12BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA0Cu;
        // 0x12ba10: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BA14u;
        goto label_12ba14;
    }
    ctx->pc = 0x12BA0Cu;
    {
        const bool branch_taken_0x12ba0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA0Cu;
        // 0x12ba10: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba0c) {
            ctx->pc = 0x12BA1Cu;
            goto label_12ba1c;
        }
    }
    ctx->pc = 0x12BA14u;
label_12ba14:
    // 0x12ba14: 0x8cc6000c  lw          $a2, 0xC($a2)
    ctx->pc = 0x12ba14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_12ba18:
    // 0x12ba18: 0xa63821  addu        $a3, $a1, $a2
    ctx->pc = 0x12ba18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
label_12ba1c:
    // 0x12ba1c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_12ba20:
    if (ctx->pc == 0x12BA20u) {
        ctx->pc = 0x12BA24u;
        goto label_12ba24;
    }
    ctx->pc = 0x12BA1Cu;
    {
        const bool branch_taken_0x12ba1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ba1c) {
            ctx->pc = 0x12BA40u;
            goto label_12ba40;
        }
    }
    ctx->pc = 0x12BA24u;
label_12ba24:
    // 0x12ba24: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
label_12ba28:
    if (ctx->pc == 0x12BA28u) {
        ctx->pc = 0x12BA2Cu;
        goto label_12ba2c;
    }
    ctx->pc = 0x12BA24u;
    {
        const bool branch_taken_0x12ba24 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ba24) {
            ctx->pc = 0x12BA34u;
            goto label_12ba34;
        }
    }
    ctx->pc = 0x12BA2Cu;
label_12ba2c:
    // 0x12ba2c: 0x1000000a  b           . + 4 + (0xA << 2)
label_12ba30:
    if (ctx->pc == 0x12BA30u) {
        ctx->pc = 0x12BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA2Cu;
        // 0x12ba30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BA34u;
        goto label_12ba34;
    }
    ctx->pc = 0x12BA2Cu;
    {
        const bool branch_taken_0x12ba2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA2Cu;
        // 0x12ba30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba2c) {
            ctx->pc = 0x12BA58u;
            goto label_12ba58;
        }
    }
    ctx->pc = 0x12BA34u;
label_12ba34:
    // 0x12ba34: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x12ba34u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
label_12ba38:
    // 0x12ba38: 0x10000007  b           . + 4 + (0x7 << 2)
label_12ba3c:
    if (ctx->pc == 0x12BA3Cu) {
        ctx->pc = 0x12BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA38u;
        // 0x12ba3c: 0x2652bf10  addiu       $s2, $s2, -0x40F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294950672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BA40u;
        goto label_12ba40;
    }
    ctx->pc = 0x12BA38u;
    {
        const bool branch_taken_0x12ba38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA38u;
        // 0x12ba3c: 0x2652bf10  addiu       $s2, $s2, -0x40F0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294950672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba38) {
            ctx->pc = 0x12BA58u;
            goto label_12ba58;
        }
    }
    ctx->pc = 0x12BA40u;
label_12ba40:
    // 0x12ba40: 0x11200003  beqz        $t1, . + 4 + (0x3 << 2)
label_12ba44:
    if (ctx->pc == 0x12BA44u) {
        ctx->pc = 0x12BA48u;
        goto label_12ba48;
    }
    ctx->pc = 0x12BA40u;
    {
        const bool branch_taken_0x12ba40 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ba40) {
            ctx->pc = 0x12BA50u;
            goto label_12ba50;
        }
    }
    ctx->pc = 0x12BA48u;
label_12ba48:
    // 0x12ba48: 0x10000003  b           . + 4 + (0x3 << 2)
label_12ba4c:
    if (ctx->pc == 0x12BA4Cu) {
        ctx->pc = 0x12BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA48u;
        // 0x12ba4c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BA50u;
        goto label_12ba50;
    }
    ctx->pc = 0x12BA48u;
    {
        const bool branch_taken_0x12ba48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA48u;
        // 0x12ba4c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba48) {
            ctx->pc = 0x12BA58u;
            goto label_12ba58;
        }
    }
    ctx->pc = 0x12BA50u;
label_12ba50:
    // 0x12ba50: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x12ba50u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
label_12ba54:
    // 0x12ba54: 0x2652c010  addiu       $s2, $s2, -0x3FF0
    ctx->pc = 0x12ba54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294950928));
label_12ba58:
    // 0x12ba58: 0x8ca60004  lw          $a2, 0x4($a1)
    ctx->pc = 0x12ba58u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_12ba5c:
    // 0x12ba5c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12ba5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ba60:
    // 0x12ba60: 0x63702  srl         $a2, $a2, 28
    ctx->pc = 0x12ba60u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 28));
label_12ba64:
    // 0x12ba64: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12ba64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_12ba68:
    // 0x12ba68: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x12ba68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_12ba6c:
    // 0x12ba6c: 0x10c5002f  beq         $a2, $a1, . + 4 + (0x2F << 2)
label_12ba70:
    if (ctx->pc == 0x12BA70u) {
        ctx->pc = 0x12BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA6Cu;
        // 0x12ba70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BA74u;
        goto label_12ba74;
    }
    ctx->pc = 0x12BA6Cu;
    {
        const bool branch_taken_0x12ba6c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x12BA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BA6Cu;
        // 0x12ba70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ba6c) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BA74u;
label_12ba74:
    // 0x12ba74: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x12ba74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_12ba78:
    // 0x12ba78: 0x10c50021  beq         $a2, $a1, . + 4 + (0x21 << 2)
label_12ba7c:
    if (ctx->pc == 0x12BA7Cu) {
        ctx->pc = 0x12BA80u;
        goto label_12ba80;
    }
    ctx->pc = 0x12BA78u;
    {
        const bool branch_taken_0x12ba78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x12ba78) {
            ctx->pc = 0x12BB00u;
            goto label_12bb00;
        }
    }
    ctx->pc = 0x12BA80u;
label_12ba80:
    // 0x12ba80: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x12ba80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_12ba84:
    // 0x12ba84: 0x10c50014  beq         $a2, $a1, . + 4 + (0x14 << 2)
label_12ba88:
    if (ctx->pc == 0x12BA88u) {
        ctx->pc = 0x12BA8Cu;
        goto label_12ba8c;
    }
    ctx->pc = 0x12BA84u;
    {
        const bool branch_taken_0x12ba84 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x12ba84) {
            ctx->pc = 0x12BAD8u;
            goto label_12bad8;
        }
    }
    ctx->pc = 0x12BA8Cu;
label_12ba8c:
    // 0x12ba8c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x12ba8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_12ba90:
    // 0x12ba90: 0x10c5000e  beq         $a2, $a1, . + 4 + (0xE << 2)
label_12ba94:
    if (ctx->pc == 0x12BA94u) {
        ctx->pc = 0x12BA98u;
        goto label_12ba98;
    }
    ctx->pc = 0x12BA90u;
    {
        const bool branch_taken_0x12ba90 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x12ba90) {
            ctx->pc = 0x12BACCu;
            goto label_12bacc;
        }
    }
    ctx->pc = 0x12BA98u;
label_12ba98:
    // 0x12ba98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x12ba98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12ba9c:
    // 0x12ba9c: 0x10c50003  beq         $a2, $a1, . + 4 + (0x3 << 2)
label_12baa0:
    if (ctx->pc == 0x12BAA0u) {
        ctx->pc = 0x12BAA4u;
        goto label_12baa4;
    }
    ctx->pc = 0x12BA9Cu;
    {
        const bool branch_taken_0x12ba9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        if (branch_taken_0x12ba9c) {
            ctx->pc = 0x12BAACu;
            goto label_12baac;
        }
    }
    ctx->pc = 0x12BAA4u;
label_12baa4:
    // 0x12baa4: 0x1000004e  b           . + 4 + (0x4E << 2)
label_12baa8:
    if (ctx->pc == 0x12BAA8u) {
        ctx->pc = 0x12BAACu;
        goto label_12baac;
    }
    ctx->pc = 0x12BAA4u;
    {
        const bool branch_taken_0x12baa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12baa4) {
            ctx->pc = 0x12BBE0u;
            goto label_12bbe0;
        }
    }
    ctx->pc = 0x12BAACu;
label_12baac:
    // 0x12baac: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x12baacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_12bab0:
    // 0x12bab0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_12bab4:
    if (ctx->pc == 0x12BAB4u) {
        ctx->pc = 0x12BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAB0u;
        // 0x12bab4: 0x2610be30  addiu       $s0, $s0, -0x41D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BAB8u;
        goto label_12bab8;
    }
    ctx->pc = 0x12BAB0u;
    {
        const bool branch_taken_0x12bab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAB0u;
        // 0x12bab4: 0x2610be30  addiu       $s0, $s0, -0x41D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bab0) {
            ctx->pc = 0x12BAC4u;
            goto label_12bac4;
        }
    }
    ctx->pc = 0x12BAB8u;
label_12bab8:
    // 0x12bab8: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x12bab8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_12babc:
    // 0x12babc: 0x1000001b  b           . + 4 + (0x1B << 2)
label_12bac0:
    if (ctx->pc == 0x12BAC0u) {
        ctx->pc = 0x12BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BABCu;
        // 0x12bac0: 0x2631bc10  addiu       $s1, $s1, -0x43F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BAC4u;
        goto label_12bac4;
    }
    ctx->pc = 0x12BABCu;
    {
        const bool branch_taken_0x12babc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BABCu;
        // 0x12bac0: 0x2631bc10  addiu       $s1, $s1, -0x43F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12babc) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BAC4u;
label_12bac4:
    // 0x12bac4: 0x10000019  b           . + 4 + (0x19 << 2)
label_12bac8:
    if (ctx->pc == 0x12BAC8u) {
        ctx->pc = 0x12BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAC4u;
        // 0x12bac8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BACCu;
        goto label_12bacc;
    }
    ctx->pc = 0x12BAC4u;
    {
        const bool branch_taken_0x12bac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAC4u;
        // 0x12bac8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bac4) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BACCu;
label_12bacc:
    // 0x12bacc: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x12baccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_12bad0:
    // 0x12bad0: 0x10000016  b           . + 4 + (0x16 << 2)
label_12bad4:
    if (ctx->pc == 0x12BAD4u) {
        ctx->pc = 0x12BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAD0u;
        // 0x12bad4: 0x2610be30  addiu       $s0, $s0, -0x41D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BAD8u;
        goto label_12bad8;
    }
    ctx->pc = 0x12BAD0u;
    {
        const bool branch_taken_0x12bad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAD0u;
        // 0x12bad4: 0x2610be30  addiu       $s0, $s0, -0x41D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bad0) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BAD8u;
label_12bad8:
    // 0x12bad8: 0x11400014  beqz        $t2, . + 4 + (0x14 << 2)
label_12badc:
    if (ctx->pc == 0x12BADCu) {
        ctx->pc = 0x12BAE0u;
        goto label_12bae0;
    }
    ctx->pc = 0x12BAD8u;
    {
        const bool branch_taken_0x12bad8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bad8) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BAE0u;
label_12bae0:
    // 0x12bae0: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x12bae0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_12bae4:
    // 0x12bae4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_12bae8:
    if (ctx->pc == 0x12BAE8u) {
        ctx->pc = 0x12BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAE4u;
        // 0x12bae8: 0x2610be30  addiu       $s0, $s0, -0x41D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BAECu;
        goto label_12baec;
    }
    ctx->pc = 0x12BAE4u;
    {
        const bool branch_taken_0x12bae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAE4u;
        // 0x12bae8: 0x2610be30  addiu       $s0, $s0, -0x41D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bae4) {
            ctx->pc = 0x12BAF8u;
            goto label_12baf8;
        }
    }
    ctx->pc = 0x12BAECu;
label_12baec:
    // 0x12baec: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x12baecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_12baf0:
    // 0x12baf0: 0x1000000e  b           . + 4 + (0xE << 2)
label_12baf4:
    if (ctx->pc == 0x12BAF4u) {
        ctx->pc = 0x12BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAF0u;
        // 0x12baf4: 0x2631bc10  addiu       $s1, $s1, -0x43F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BAF8u;
        goto label_12baf8;
    }
    ctx->pc = 0x12BAF0u;
    {
        const bool branch_taken_0x12baf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAF0u;
        // 0x12baf4: 0x2631bc10  addiu       $s1, $s1, -0x43F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12baf0) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BAF8u;
label_12baf8:
    // 0x12baf8: 0x1000000c  b           . + 4 + (0xC << 2)
label_12bafc:
    if (ctx->pc == 0x12BAFCu) {
        ctx->pc = 0x12BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAF8u;
        // 0x12bafc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BB00u;
        goto label_12bb00;
    }
    ctx->pc = 0x12BAF8u;
    {
        const bool branch_taken_0x12baf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAF8u;
        // 0x12bafc: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12baf8) {
            ctx->pc = 0x12BB2Cu;
            goto label_12bb2c;
        }
    }
    ctx->pc = 0x12BB00u;
label_12bb00:
    // 0x12bb00: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
label_12bb04:
    if (ctx->pc == 0x12BB04u) {
        ctx->pc = 0x12BB08u;
        goto label_12bb08;
    }
    ctx->pc = 0x12BB00u;
    {
        const bool branch_taken_0x12bb00 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bb00) {
            ctx->pc = 0x12BB24u;
            goto label_12bb24;
        }
    }
    ctx->pc = 0x12BB08u;
label_12bb08:
    // 0x12bb08: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_12bb0c:
    if (ctx->pc == 0x12BB0Cu) {
        ctx->pc = 0x12BB10u;
        goto label_12bb10;
    }
    ctx->pc = 0x12BB08u;
    {
        const bool branch_taken_0x12bb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bb08) {
            ctx->pc = 0x12BB1Cu;
            goto label_12bb1c;
        }
    }
    ctx->pc = 0x12BB10u;
label_12bb10:
    // 0x12bb10: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x12bb10u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_12bb14:
    // 0x12bb14: 0x10000003  b           . + 4 + (0x3 << 2)
label_12bb18:
    if (ctx->pc == 0x12BB18u) {
        ctx->pc = 0x12BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB14u;
        // 0x12bb18: 0x2631bc10  addiu       $s1, $s1, -0x43F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949904));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BB1Cu;
        goto label_12bb1c;
    }
    ctx->pc = 0x12BB14u;
    {
        const bool branch_taken_0x12bb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB14u;
        // 0x12bb18: 0x2631bc10  addiu       $s1, $s1, -0x43F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb14) {
            ctx->pc = 0x12BB24u;
            goto label_12bb24;
        }
    }
    ctx->pc = 0x12BB1Cu;
label_12bb1c:
    // 0x12bb1c: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x12bb1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_12bb20:
    // 0x12bb20: 0x2631be30  addiu       $s1, $s1, -0x41D0
    ctx->pc = 0x12bb20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294950448));
label_12bb24:
    // 0x12bb24: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x12bb24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_12bb28:
    // 0x12bb28: 0x2610be30  addiu       $s0, $s0, -0x41D0
    ctx->pc = 0x12bb28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950448));
label_12bb2c:
    // 0x12bb2c: 0x3c05003e  lui         $a1, 0x3E
    ctx->pc = 0x12bb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)62 << 16));
label_12bb30:
    // 0x12bb30: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
label_12bb34:
    // 0x12bb34: 0xaca8b1c8  sw          $t0, -0x4E38($a1)
    ctx->pc = 0x12bb34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294947272), GPR_U32(ctx, 8));
label_12bb38:
    // 0x12bb38: 0xac67b1cc  sw          $a3, -0x4E34($v1)
    ctx->pc = 0x12bb38u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294947276), GPR_U32(ctx, 7));
label_12bb3c:
    // 0x12bb3c: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x12bb3cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_12bb40:
    // 0x12bb40: 0x1260001b  beqz        $s3, . + 4 + (0x1B << 2)
label_12bb44:
    if (ctx->pc == 0x12BB44u) {
        ctx->pc = 0x12BB48u;
        goto label_12bb48;
    }
    ctx->pc = 0x12BB40u;
    {
        const bool branch_taken_0x12bb40 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bb40) {
            ctx->pc = 0x12BBB0u;
            goto label_12bbb0;
        }
    }
    ctx->pc = 0x12BB48u;
label_12bb48:
    // 0x12bb48: 0x240f809  jalr        $s2
label_12bb4c:
    if (ctx->pc == 0x12BB4Cu) {
        ctx->pc = 0x12BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB48u;
        // 0x12bb4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BB50u;
        goto label_12bb50;
    }
    ctx->pc = 0x12BB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 18);
        SET_GPR_U32(ctx, 31, 0x12BB50u);
        ctx->pc = 0x12BB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB48u;
        // 0x12bb4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BB48u, 0x12BB50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BB50u;
label_12bb50:
    // 0x12bb50: 0xe67500c0  swc1        $f21, 0xC0($s3)
    ctx->pc = 0x12bb50u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 192), bits); }
label_12bb54:
    // 0x12bb54: 0xe67400c4  swc1        $f20, 0xC4($s3)
    ctx->pc = 0x12bb54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 196), bits); }
label_12bb58:
    // 0x12bb58: 0x82630103  lb          $v1, 0x103($s3)
    ctx->pc = 0x12bb58u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 259)));
label_12bb5c:
    // 0x12bb5c: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x12bb5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
label_12bb60:
    // 0x12bb60: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
label_12bb64:
    if (ctx->pc == 0x12BB64u) {
        ctx->pc = 0x12BB68u;
        goto label_12bb68;
    }
    ctx->pc = 0x12BB60u;
    {
        const bool branch_taken_0x12bb60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bb60) {
            ctx->pc = 0x12BB88u;
            goto label_12bb88;
        }
    }
    ctx->pc = 0x12BB68u;
label_12bb68:
    // 0x12bb68: 0x5200000d  beql        $s0, $zero, . + 4 + (0xD << 2)
label_12bb6c:
    if (ctx->pc == 0x12BB6Cu) {
        ctx->pc = 0x12BB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB68u;
        // 0x12bb6c: 0xae6000c8  sw          $zero, 0xC8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BB70u;
        goto label_12bb70;
    }
    ctx->pc = 0x12BB68u;
    {
        const bool branch_taken_0x12bb68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bb68) {
            ctx->pc = 0x12BB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12BB68u;
            // 0x12bb6c: 0xae6000c8  sw          $zero, 0xC8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12BBA0u;
            goto label_12bba0;
        }
    }
    ctx->pc = 0x12BB70u;
label_12bb70:
    // 0x12bb70: 0x200f809  jalr        $s0
label_12bb74:
    if (ctx->pc == 0x12BB74u) {
        ctx->pc = 0x12BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB70u;
        // 0x12bb74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BB78u;
        goto label_12bb78;
    }
    ctx->pc = 0x12BB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x12BB78u);
        ctx->pc = 0x12BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB70u;
        // 0x12bb74: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BB70u, 0x12BB78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BB78u;
label_12bb78:
    // 0x12bb78: 0xe67500c8  swc1        $f21, 0xC8($s3)
    ctx->pc = 0x12bb78u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 200), bits); }
label_12bb7c:
    // 0x12bb7c: 0x10000008  b           . + 4 + (0x8 << 2)
label_12bb80:
    if (ctx->pc == 0x12BB80u) {
        ctx->pc = 0x12BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB7Cu;
        // 0x12bb80: 0xe67400cc  swc1        $f20, 0xCC($s3) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 204), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BB84u;
        goto label_12bb84;
    }
    ctx->pc = 0x12BB7Cu;
    {
        const bool branch_taken_0x12bb7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB7Cu;
        // 0x12bb80: 0xe67400cc  swc1        $f20, 0xCC($s3) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 204), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bb7c) {
            ctx->pc = 0x12BBA0u;
            goto label_12bba0;
        }
    }
    ctx->pc = 0x12BB84u;
label_12bb84:
    // 0x12bb84: 0x0  nop
    ctx->pc = 0x12bb84u;
    // NOP
label_12bb88:
    // 0x12bb88: 0x12200013  beqz        $s1, . + 4 + (0x13 << 2)
label_12bb8c:
    if (ctx->pc == 0x12BB8Cu) {
        ctx->pc = 0x12BB90u;
        goto label_12bb90;
    }
    ctx->pc = 0x12BB88u;
    {
        const bool branch_taken_0x12bb88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bb88) {
            ctx->pc = 0x12BBD8u;
            goto label_12bbd8;
        }
    }
    ctx->pc = 0x12BB90u;
label_12bb90:
    // 0x12bb90: 0x220f809  jalr        $s1
label_12bb94:
    if (ctx->pc == 0x12BB94u) {
        ctx->pc = 0x12BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB90u;
        // 0x12bb94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BB98u;
        goto label_12bb98;
    }
    ctx->pc = 0x12BB90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 17);
        SET_GPR_U32(ctx, 31, 0x12BB98u);
        ctx->pc = 0x12BB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BB90u;
        // 0x12bb94: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BB90u, 0x12BB98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BB98u;
label_12bb98:
    // 0x12bb98: 0xe67500c8  swc1        $f21, 0xC8($s3)
    ctx->pc = 0x12bb98u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 200), bits); }
label_12bb9c:
    // 0x12bb9c: 0xe67400cc  swc1        $f20, 0xCC($s3)
    ctx->pc = 0x12bb9cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 204), bits); }
label_12bba0:
    // 0x12bba0: 0x8e730104  lw          $s3, 0x104($s3)
    ctx->pc = 0x12bba0u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 260)));
label_12bba4:
    // 0x12bba4: 0x1660ffe8  bnez        $s3, . + 4 + (-0x18 << 2)
label_12bba8:
    if (ctx->pc == 0x12BBA8u) {
        ctx->pc = 0x12BBACu;
        goto label_12bbac;
    }
    ctx->pc = 0x12BBA4u;
    {
        const bool branch_taken_0x12bba4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x12bba4) {
            ctx->pc = 0x12BB48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bb48;
        }
    }
    ctx->pc = 0x12BBACu;
label_12bbac:
    // 0x12bbac: 0x0  nop
    ctx->pc = 0x12bbacu;
    // NOP
label_12bbb0:
    // 0x12bbb0: 0x1000000b  b           . + 4 + (0xB << 2)
label_12bbb4:
    if (ctx->pc == 0x12BBB4u) {
        ctx->pc = 0x12BBB8u;
        goto label_12bbb8;
    }
    ctx->pc = 0x12BBB0u;
    {
        const bool branch_taken_0x12bbb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12bbb0) {
            ctx->pc = 0x12BBE0u;
            goto label_12bbe0;
        }
    }
    ctx->pc = 0x12BBB8u;
label_12bbb8:
    // 0x12bbb8: 0x8088001d  lb          $t0, 0x1D($a0)
    ctx->pc = 0x12bbb8u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
label_12bbbc:
    // 0x12bbbc: 0x2407ff80  addiu       $a3, $zero, -0x80
    ctx->pc = 0x12bbbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
label_12bbc0:
    // 0x12bbc0: 0x1073825  or          $a3, $t0, $a3
    ctx->pc = 0x12bbc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
label_12bbc4:
    // 0x12bbc4: 0x1000ff82  b           . + 4 + (-0x7E << 2)
label_12bbc8:
    if (ctx->pc == 0x12BBC8u) {
        ctx->pc = 0x12BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBC4u;
        // 0x12bbc8: 0xa087001d  sb          $a3, 0x1D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BBCCu;
        goto label_12bbcc;
    }
    ctx->pc = 0x12BBC4u;
    {
        const bool branch_taken_0x12bbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBC4u;
        // 0x12bbc8: 0xa087001d  sb          $a3, 0x1D($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 29), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bbc4) {
            ctx->pc = 0x12B9D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b9d0;
        }
    }
    ctx->pc = 0x12BBCCu;
label_12bbcc:
    // 0x12bbcc: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x12bbccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_12bbd0:
    // 0x12bbd0: 0x1000ff86  b           . + 4 + (-0x7A << 2)
label_12bbd4:
    if (ctx->pc == 0x12BBD4u) {
        ctx->pc = 0x12BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBD0u;
        // 0x12bbd4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BBD8u;
        goto label_12bbd8;
    }
    ctx->pc = 0x12BBD0u;
    {
        const bool branch_taken_0x12bbd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBD0u;
        // 0x12bbd4: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bbd0) {
            ctx->pc = 0x12B9ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12b9ec;
        }
    }
    ctx->pc = 0x12BBD8u;
label_12bbd8:
    // 0x12bbd8: 0x1000fff1  b           . + 4 + (-0xF << 2)
label_12bbdc:
    if (ctx->pc == 0x12BBDCu) {
        ctx->pc = 0x12BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBD8u;
        // 0x12bbdc: 0xae6000c8  sw          $zero, 0xC8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BBE0u;
        goto label_12bbe0;
    }
    ctx->pc = 0x12BBD8u;
    {
        const bool branch_taken_0x12bbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBD8u;
        // 0x12bbdc: 0xae6000c8  sw          $zero, 0xC8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 200), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bbd8) {
            ctx->pc = 0x12BBA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12bba0;
        }
    }
    ctx->pc = 0x12BBE0u;
label_12bbe0:
    // 0x12bbe0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x12bbe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_12bbe4:
    // 0x12bbe4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x12bbe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_12bbe8:
    // 0x12bbe8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x12bbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_12bbec:
    // 0x12bbec: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x12bbecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12bbf0:
    // 0x12bbf0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x12bbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_12bbf4:
    // 0x12bbf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x12bbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12bbf8:
    // 0x12bbf8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x12bbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12bbfc:
    // 0x12bbfc: 0x3e00008  jr          $ra
label_12bc00:
    if (ctx->pc == 0x12BC00u) {
        ctx->pc = 0x12BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBFCu;
        // 0x12bc00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BC04u;
        goto label_12bc04;
    }
    ctx->pc = 0x12BBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BBFCu;
        // 0x12bc00: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BC04u;
label_12bc04:
    // 0x12bc04: 0x0  nop
    ctx->pc = 0x12bc04u;
    // NOP
label_12bc08:
    // 0x12bc08: 0x0  nop
    ctx->pc = 0x12bc08u;
    // NOP
label_12bc0c:
    // 0x12bc0c: 0x0  nop
    ctx->pc = 0x12bc0cu;
    // NOP
    ctx->pc = 0x12bc10u;
}
