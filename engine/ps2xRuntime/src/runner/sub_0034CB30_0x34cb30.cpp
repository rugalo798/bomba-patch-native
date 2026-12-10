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

// Function: sub_0034CB30
// Address: 0x34cb30 - 0x34d1b0
void sub_0034CB30_0x34cb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034CB30_0x34cb30");
#endif

    switch (ctx->pc) {
        case 0x34cc1cu: goto label_34cc1c;
        case 0x34cc68u: goto label_34cc68;
        case 0x34cc78u: goto label_34cc78;
        case 0x34cc90u: goto label_34cc90;
        case 0x34ccb4u: goto label_34ccb4;
        case 0x34ccf0u: goto label_34ccf0;
        case 0x34cd04u: goto label_34cd04;
        case 0x34cd5cu: goto label_34cd5c;
        case 0x34cd70u: goto label_34cd70;
        case 0x34cd88u: goto label_34cd88;
        case 0x34cd98u: goto label_34cd98;
        case 0x34cda8u: goto label_34cda8;
        case 0x34cdb8u: goto label_34cdb8;
        case 0x34cdc8u: goto label_34cdc8;
        case 0x34cde0u: goto label_34cde0;
        case 0x34cdf0u: goto label_34cdf0;
        case 0x34ce00u: goto label_34ce00;
        case 0x34ce10u: goto label_34ce10;
        case 0x34ce20u: goto label_34ce20;
        case 0x34ce38u: goto label_34ce38;
        case 0x34ce54u: goto label_34ce54;
        case 0x34ce64u: goto label_34ce64;
        case 0x34ce78u: goto label_34ce78;
        case 0x34ce8cu: goto label_34ce8c;
        case 0x34cea0u: goto label_34cea0;
        case 0x34ceb4u: goto label_34ceb4;
        case 0x34cec8u: goto label_34cec8;
        case 0x34ced4u: goto label_34ced4;
        case 0x34cee4u: goto label_34cee4;
        case 0x34cef4u: goto label_34cef4;
        case 0x34cf04u: goto label_34cf04;
        case 0x34cf28u: goto label_34cf28;
        case 0x34cf58u: goto label_34cf58;
        case 0x34cf68u: goto label_34cf68;
        case 0x34cf78u: goto label_34cf78;
        case 0x34cf88u: goto label_34cf88;
        case 0x34cfa0u: goto label_34cfa0;
        case 0x34cfb0u: goto label_34cfb0;
        case 0x34cfc0u: goto label_34cfc0;
        case 0x34cfd0u: goto label_34cfd0;
        case 0x34cfe0u: goto label_34cfe0;
        case 0x34cff8u: goto label_34cff8;
        case 0x34d008u: goto label_34d008;
        case 0x34d018u: goto label_34d018;
        case 0x34d028u: goto label_34d028;
        case 0x34d038u: goto label_34d038;
        case 0x34d048u: goto label_34d048;
        case 0x34d058u: goto label_34d058;
        case 0x34d064u: goto label_34d064;
        case 0x34d074u: goto label_34d074;
        case 0x34d098u: goto label_34d098;
        case 0x34d0a8u: goto label_34d0a8;
        case 0x34d0d4u: goto label_34d0d4;
        case 0x34d0e8u: goto label_34d0e8;
        case 0x34d114u: goto label_34d114;
        case 0x34d178u: goto label_34d178;
        default: break;
    }

    ctx->pc = 0x34cb30u;

    // 0x34cb30: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x34cb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x34cb34: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x34cb34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x34cb38: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x34cb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x34cb3c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x34cb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x34cb40: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x34cb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x34cb44: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x34cb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x34cb48: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x34cb48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cb4c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x34cb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x34cb50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34cb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x34cb54: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x34cb54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cb58: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34cb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x34cb5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34cb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x34cb60: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x34cb60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cb64: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x34cb64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x34cb68: 0x90a5001e  lbu         $a1, 0x1E($a1)
    ctx->pc = 0x34cb68u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 30)));
    // 0x34cb6c: 0x26d00018  addiu       $s0, $s6, 0x18
    ctx->pc = 0x34cb6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 24));
    // 0x34cb70: 0x28a10036  slti        $at, $a1, 0x36
    ctx->pc = 0x34cb70u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)54) ? 1 : 0);
    // 0x34cb74: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x34CB74u;
    {
        const bool branch_taken_0x34cb74 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x34CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CB74u;
        // 0x34cb78: 0x28b50009  slti        $s5, $a1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cb74) {
            ctx->pc = 0x34CB90u;
            goto label_34cb90;
        }
    }
    ctx->pc = 0x34CB7Cu;
    // 0x34cb7c: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x34cb7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x34cb80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34cb80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34cb84: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34CB84u;
    {
        const bool branch_taken_0x34cb84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x34cb84) {
            ctx->pc = 0x34CB90u;
            goto label_34cb90;
        }
    }
    ctx->pc = 0x34CB8Cu;
    // 0x34cb8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34cb8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34cb90:
    // 0x34cb90: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34cb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34cb94: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x34cb94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34cb98: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x34cb98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x34cb9c: 0x92030005  lbu         $v1, 0x5($s0)
    ctx->pc = 0x34cb9cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x34cba0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x34cba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x34cba4: 0x38840003  xori        $a0, $a0, 0x3
    ctx->pc = 0x34cba4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)3);
    // 0x34cba8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34cba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34cbac: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x34cbacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x34cbb0: 0x2c930001  sltiu       $s3, $a0, 0x1
    ctx->pc = 0x34cbb0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34cbb4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34CBB4u;
    {
        const bool branch_taken_0x34cbb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34CBB4u;
        // 0x34cbb8: 0x387e0001  xori        $fp, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34cbb4) {
            ctx->pc = 0x34CBD0u;
            goto label_34cbd0;
        }
    }
    ctx->pc = 0x34CBBCu;
    // 0x34cbbc: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x34cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x34cbc0: 0xa2001a  div         $zero, $a1, $v0
    ctx->pc = 0x34cbc0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x34cbc4: 0x1010  mfhi        $v0
    ctx->pc = 0x34cbc4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x34cbc8: 0x28420025  slti        $v0, $v0, 0x25
    ctx->pc = 0x34cbc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x34cbcc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34cbccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_34cbd0:
    // 0x34cbd0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x34CBD0u;
    {
        const bool branch_taken_0x34cbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34cbd0) {
            ctx->pc = 0x34CC08u;
            goto label_34cc08;
        }
    }
    ctx->pc = 0x34CBD8u;
    // 0x34cbd8: 0x1e102b  sltu        $v0, $zero, $fp
    ctx->pc = 0x34cbd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x34cbdc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x34CBDCu;
    {
        const bool branch_taken_0x34cbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cbdc) {
            ctx->pc = 0x34CBFCu;
            goto label_34cbfc;
        }
    }
    ctx->pc = 0x34CBE4u;
    // 0x34cbe4: 0x24a3ffa6  addiu       $v1, $a1, -0x5A
    ctx->pc = 0x34cbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967206));
    // 0x34cbe8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x34cbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x34cbec: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x34cbecu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x34cbf0: 0x1010  mfhi        $v0
    ctx->pc = 0x34cbf0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x34cbf4: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x34cbf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x34cbf8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34cbf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_34cbfc:
    // 0x34cbfc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34CBFCu;
    {
        const bool branch_taken_0x34cbfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34cbfc) {
            ctx->pc = 0x34CC08u;
            goto label_34cc08;
        }
    }
    ctx->pc = 0x34CC04u;
    // 0x34cc04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x34cc04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34cc08:
    // 0x34cc08: 0x86020028  lh          $v0, 0x28($s0)
    ctx->pc = 0x34cc08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x34cc0c: 0x27a400dc  addiu       $a0, $sp, 0xDC
    ctx->pc = 0x34cc0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x34cc10: 0x8617002a  lh          $s7, 0x2A($s0)
    ctx->pc = 0x34cc10u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x34cc14: 0xc0bcf0c  jal         func_2F3C30
    ctx->pc = 0x34CC14u;
    SET_GPR_U32(ctx, 31, 0x34CC1Cu);
    ctx->pc = 0x34CC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CC14u;
    // 0x34cc18: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3C30u, 0x34CC14u, 0x34CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CC1Cu;
label_34cc1c:
    // 0x34cc1c: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x34cc1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x34cc20: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x34cc20u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x34cc24: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x34cc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x34cc28: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x34cc28u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x34cc2c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x34cc2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x34cc30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x34cc30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x34cc34: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x34cc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x34cc38: 0x70401e28  paddub      $v1, $v0, $zero
    ctx->pc = 0x34cc38u;
    SET_GPR_VEC(ctx, 3, _mm_adds_epu8(GPR_VEC(ctx, 2), GPR_VEC(ctx, 0)));
    // 0x34cc3c: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x34cc3cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x34cc40: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x34cc40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x34cc44: 0x58400001  blezl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x34CC44u;
    {
        const bool branch_taken_0x34cc44 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x34cc44) {
            ctx->pc = 0x34CC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34CC44u;
            // 0x34cc48: 0x21023  negu        $v0, $v0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34CC4Cu;
            goto label_34cc4c;
        }
    }
    ctx->pc = 0x34CC4Cu;
label_34cc4c:
    // 0x34cc4c: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x34cc4cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x34cc50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cc50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cc54: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34cc58: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x34cc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34cc5c: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x34cc5cu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x34cc60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CC60u;
    SET_GPR_U32(ctx, 31, 0x34CC68u);
    ctx->pc = 0x34CC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CC60u;
    // 0x34cc64: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CC60u, 0x34CC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CC68u;
label_34cc68:
    // 0x34cc68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cc6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x34cc6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x34cc70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CC70u;
    SET_GPR_U32(ctx, 31, 0x34CC78u);
    ctx->pc = 0x34CC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CC70u;
    // 0x34cc74: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CC70u, 0x34CC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CC78u;
label_34cc78:
    // 0x34cc78: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x34cc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x34cc7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cc7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cc80: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x34cc80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x34cc84: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34cc84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34cc88: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CC88u;
    SET_GPR_U32(ctx, 31, 0x34CC90u);
    ctx->pc = 0x34CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CC88u;
    // 0x34cc8c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CC88u, 0x34CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CC90u;
label_34cc90:
    // 0x34cc90: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34cc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34cc94: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x34cc94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x34cc98: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34cc98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34cc9c: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x34CC9Cu;
    {
        const bool branch_taken_0x34cc9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cc9c) {
            ctx->pc = 0x34CCA8u;
            goto label_34cca8;
        }
    }
    ctx->pc = 0x34CCA4u;
    // 0x34cca4: 0x13302b  sltu        $a2, $zero, $s3
    ctx->pc = 0x34cca4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_34cca8:
    // 0x34cca8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ccac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CCACu;
    SET_GPR_U32(ctx, 31, 0x34CCB4u);
    ctx->pc = 0x34CCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CCACu;
    // 0x34ccb0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CCACu, 0x34CCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CCB4u;
label_34ccb4:
    // 0x34ccb4: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x34ccb4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x34ccb8: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x34ccb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x34ccbc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34ccbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34ccc0: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34CCC0u;
    {
        const bool branch_taken_0x34ccc0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ccc0) {
            ctx->pc = 0x34CCD4u;
            goto label_34ccd4;
        }
    }
    ctx->pc = 0x34CCC8u;
    // 0x34ccc8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x34ccc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x34cccc: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x34ccccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x34ccd0: 0x2c460003  sltiu       $a2, $v0, 0x3
    ctx->pc = 0x34ccd0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_34ccd4:
    // 0x34ccd4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34CCD4u;
    {
        const bool branch_taken_0x34ccd4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34ccd4) {
            ctx->pc = 0x34CCE4u;
            goto label_34cce4;
        }
    }
    ctx->pc = 0x34CCDCu;
    // 0x34ccdc: 0x9202001a  lbu         $v0, 0x1A($s0)
    ctx->pc = 0x34ccdcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x34cce0: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34cce0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34cce4:
    // 0x34cce4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cce8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CCE8u;
    SET_GPR_U32(ctx, 31, 0x34CCF0u);
    ctx->pc = 0x34CCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CCE8u;
    // 0x34ccec: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CCE8u, 0x34CCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CCF0u;
label_34ccf0:
    // 0x34ccf0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34ccf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34ccf4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ccf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ccf8: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x34ccf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x34ccfc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CCFCu;
    SET_GPR_U32(ctx, 31, 0x34CD04u);
    ctx->pc = 0x34CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CCFCu;
    // 0x34cd00: 0x30460002  andi        $a2, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CCFCu, 0x34CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CD04u;
label_34cd04:
    // 0x34cd04: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x34cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x34cd08: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34cd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34cd0c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34cd0cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34cd10: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x34CD10u;
    {
        const bool branch_taken_0x34cd10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cd10) {
            ctx->pc = 0x34CD3Cu;
            goto label_34cd3c;
        }
    }
    ctx->pc = 0x34CD18u;
    // 0x34cd18: 0x92040007  lbu         $a0, 0x7($s0)
    ctx->pc = 0x34cd18u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x34cd1c: 0x92030019  lbu         $v1, 0x19($s0)
    ctx->pc = 0x34cd1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x34cd20: 0x9382a260  lbu         $v0, -0x5DA0($gp)
    ctx->pc = 0x34cd20u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943328)));
    // 0x34cd24: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x34cd24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x34cd28: 0x3063001f  andi        $v1, $v1, 0x1F
    ctx->pc = 0x34cd28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)31);
    // 0x34cd2c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x34cd2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x34cd30: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x34cd30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x34cd34: 0x433026  xor         $a2, $v0, $v1
    ctx->pc = 0x34cd34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x34cd38: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34cd38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34cd3c:
    // 0x34cd3c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34CD3Cu;
    {
        const bool branch_taken_0x34cd3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cd3c) {
            ctx->pc = 0x34CD50u;
            goto label_34cd50;
        }
    }
    ctx->pc = 0x34CD44u;
    // 0x34cd44: 0x9382a260  lbu         $v0, -0x5DA0($gp)
    ctx->pc = 0x34cd44u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943328)));
    // 0x34cd48: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x34cd48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x34cd4c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34cd4cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34cd50:
    // 0x34cd50: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cd54: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CD54u;
    SET_GPR_U32(ctx, 31, 0x34CD5Cu);
    ctx->pc = 0x34CD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CD54u;
    // 0x34cd58: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CD54u, 0x34CD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CD5Cu;
label_34cd5c:
    // 0x34cd5c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34cd60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cd64: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x34cd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x34cd68: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CD68u;
    SET_GPR_U32(ctx, 31, 0x34CD70u);
    ctx->pc = 0x34CD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CD68u;
    // 0x34cd6c: 0x30460008  andi        $a2, $v0, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CD68u, 0x34CD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CD70u;
label_34cd70:
    // 0x34cd70: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x34cd70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x34cd74: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cd74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cd78: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x34cd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x34cd7c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34cd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x34cd80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CD80u;
    SET_GPR_U32(ctx, 31, 0x34CD88u);
    ctx->pc = 0x34CD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CD80u;
    // 0x34cd84: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CD80u, 0x34CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CD88u;
label_34cd88:
    // 0x34cd88: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cd88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cd8c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x34cd8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x34cd90: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CD90u;
    SET_GPR_U32(ctx, 31, 0x34CD98u);
    ctx->pc = 0x34CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CD90u;
    // 0x34cd94: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CD90u, 0x34CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CD98u;
label_34cd98:
    // 0x34cd98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cd9c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x34cd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x34cda0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CDA0u;
    SET_GPR_U32(ctx, 31, 0x34CDA8u);
    ctx->pc = 0x34CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CDA0u;
    // 0x34cda4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CDA0u, 0x34CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CDA8u;
label_34cda8:
    // 0x34cda8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cdac: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x34cdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x34cdb0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CDB0u;
    SET_GPR_U32(ctx, 31, 0x34CDB8u);
    ctx->pc = 0x34CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CDB0u;
    // 0x34cdb4: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CDB0u, 0x34CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CDB8u;
label_34cdb8:
    // 0x34cdb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cdb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cdbc: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x34cdbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x34cdc0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CDC0u;
    SET_GPR_U32(ctx, 31, 0x34CDC8u);
    ctx->pc = 0x34CDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CDC0u;
    // 0x34cdc4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CDC0u, 0x34CDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CDC8u;
label_34cdc8:
    // 0x34cdc8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x34cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x34cdcc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cdccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cdd0: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x34cdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x34cdd4: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x34cdd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x34cdd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CDD8u;
    SET_GPR_U32(ctx, 31, 0x34CDE0u);
    ctx->pc = 0x34CDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CDD8u;
    // 0x34cddc: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CDD8u, 0x34CDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CDE0u;
label_34cde0:
    // 0x34cde0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cde4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x34cde4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x34cde8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CDE8u;
    SET_GPR_U32(ctx, 31, 0x34CDF0u);
    ctx->pc = 0x34CDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CDE8u;
    // 0x34cdec: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CDE8u, 0x34CDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CDF0u;
label_34cdf0:
    // 0x34cdf0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cdf4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x34cdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x34cdf8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CDF8u;
    SET_GPR_U32(ctx, 31, 0x34CE00u);
    ctx->pc = 0x34CDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CDF8u;
    // 0x34cdfc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CDF8u, 0x34CE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE00u;
label_34ce00:
    // 0x34ce00: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ce00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ce04: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x34ce04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x34ce08: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CE08u;
    SET_GPR_U32(ctx, 31, 0x34CE10u);
    ctx->pc = 0x34CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE08u;
    // 0x34ce0c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CE08u, 0x34CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE10u;
label_34ce10:
    // 0x34ce10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ce10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ce14: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x34ce14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x34ce18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CE18u;
    SET_GPR_U32(ctx, 31, 0x34CE20u);
    ctx->pc = 0x34CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE18u;
    // 0x34ce1c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CE18u, 0x34CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE20u;
label_34ce20:
    // 0x34ce20: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x34ce20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x34ce24: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ce24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ce28: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x34ce28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x34ce2c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34ce2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34ce30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CE30u;
    SET_GPR_U32(ctx, 31, 0x34CE38u);
    ctx->pc = 0x34CE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE30u;
    // 0x34ce34: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CE30u, 0x34CE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE38u;
label_34ce38:
    // 0x34ce38: 0x17bc3c  dsll32      $s7, $s7, 16
    ctx->pc = 0x34ce38u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) << (32 + 16));
    // 0x34ce3c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ce3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ce40: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x34ce40u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x34ce44: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x34ce44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x34ce48: 0x3ae20001  xori        $v0, $s7, 0x1
    ctx->pc = 0x34ce48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)1);
    // 0x34ce4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CE4Cu;
    SET_GPR_U32(ctx, 31, 0x34CE54u);
    ctx->pc = 0x34CE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE4Cu;
    // 0x34ce50: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CE4Cu, 0x34CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE54u;
label_34ce54:
    // 0x34ce54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ce54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ce58: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x34ce58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x34ce5c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CE5Cu;
    SET_GPR_U32(ctx, 31, 0x34CE64u);
    ctx->pc = 0x34CE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE5Cu;
    // 0x34ce60: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CE5Cu, 0x34CE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE64u;
label_34ce64:
    // 0x34ce64: 0x3ae20002  xori        $v0, $s7, 0x2
    ctx->pc = 0x34ce64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ (uint64_t)(uint16_t)2);
    // 0x34ce68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ce68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ce6c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34ce6cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34ce70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CE70u;
    SET_GPR_U32(ctx, 31, 0x34CE78u);
    ctx->pc = 0x34CE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE70u;
    // 0x34ce74: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CE70u, 0x34CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE78u;
label_34ce78:
    // 0x34ce78: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34ce78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34ce7c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ce7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ce80: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x34ce80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x34ce84: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CE84u;
    SET_GPR_U32(ctx, 31, 0x34CE8Cu);
    ctx->pc = 0x34CE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE84u;
    // 0x34ce88: 0x30460020  andi        $a2, $v0, 0x20 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CE84u, 0x34CE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CE8Cu;
label_34ce8c:
    // 0x34ce8c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34ce8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34ce90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ce90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ce94: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x34ce94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x34ce98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CE98u;
    SET_GPR_U32(ctx, 31, 0x34CEA0u);
    ctx->pc = 0x34CE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CE98u;
    // 0x34ce9c: 0x30460040  andi        $a2, $v0, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CE98u, 0x34CEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CEA0u;
label_34cea0:
    // 0x34cea0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34cea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34cea4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cea8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x34cea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x34ceac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CEACu;
    SET_GPR_U32(ctx, 31, 0x34CEB4u);
    ctx->pc = 0x34CEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CEACu;
    // 0x34ceb0: 0x30460080  andi        $a2, $v0, 0x80 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CEACu, 0x34CEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CEB4u;
label_34ceb4:
    // 0x34ceb4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34ceb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ceb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cebc: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x34cebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x34cec0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CEC0u;
    SET_GPR_U32(ctx, 31, 0x34CEC8u);
    ctx->pc = 0x34CEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CEC0u;
    // 0x34cec4: 0x30460100  andi        $a2, $v0, 0x100 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CEC0u, 0x34CEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CEC8u;
label_34cec8:
    // 0x34cec8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cecc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34CECCu;
    SET_GPR_U32(ctx, 31, 0x34CED4u);
    ctx->pc = 0x34CED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CECCu;
    // 0x34ced0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34CECCu, 0x34CED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CED4u;
label_34ced4:
    // 0x34ced4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x34ced4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ced8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34ced8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cedc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34CEDCu;
    SET_GPR_U32(ctx, 31, 0x34CEE4u);
    ctx->pc = 0x34CEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CEDCu;
    // 0x34cee0: 0x2405001f  addiu       $a1, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34CEDCu, 0x34CEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CEE4u;
label_34cee4:
    // 0x34cee4: 0x2e2b825  or          $s7, $s7, $v0
    ctx->pc = 0x34cee4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | GPR_U64(ctx, 2));
    // 0x34cee8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34ceec: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34CEECu;
    SET_GPR_U32(ctx, 31, 0x34CEF4u);
    ctx->pc = 0x34CEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CEECu;
    // 0x34cef0: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34CEECu, 0x34CEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CEF4u;
label_34cef4:
    // 0x34cef4: 0x57b825  or          $s7, $v0, $s7
    ctx->pc = 0x34cef4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x34cef8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cefc: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34CEFCu;
    SET_GPR_U32(ctx, 31, 0x34CF04u);
    ctx->pc = 0x34CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CEFCu;
    // 0x34cf00: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34CEFCu, 0x34CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF04u;
label_34cf04:
    // 0x34cf04: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x34cf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x34cf08: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34cf08u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34cf0c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34CF0Cu;
    {
        const bool branch_taken_0x34cf0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cf0c) {
            ctx->pc = 0x34CF1Cu;
            goto label_34cf1c;
        }
    }
    ctx->pc = 0x34CF14u;
    // 0x34cf14: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x34cf14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x34cf18: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34cf18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_34cf1c:
    // 0x34cf1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cf20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CF20u;
    SET_GPR_U32(ctx, 31, 0x34CF28u);
    ctx->pc = 0x34CF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF20u;
    // 0x34cf24: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CF20u, 0x34CF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF28u;
label_34cf28:
    // 0x34cf28: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x34cf28u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x34cf2c: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x34cf2cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x34cf30: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x34cf30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x34cf34: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34cf34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34cf38: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34cf38u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34cf3c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34CF3Cu;
    {
        const bool branch_taken_0x34cf3c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34cf3c) {
            ctx->pc = 0x34CF4Cu;
            goto label_34cf4c;
        }
    }
    ctx->pc = 0x34CF44u;
    // 0x34cf44: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x34cf44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x34cf48: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34cf48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_34cf4c:
    // 0x34cf4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cf50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CF50u;
    SET_GPR_U32(ctx, 31, 0x34CF58u);
    ctx->pc = 0x34CF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF50u;
    // 0x34cf54: 0x24050022  addiu       $a1, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CF50u, 0x34CF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF58u;
label_34cf58:
    // 0x34cf58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cf58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cf5c: 0x24050023  addiu       $a1, $zero, 0x23
    ctx->pc = 0x34cf5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x34cf60: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CF60u;
    SET_GPR_U32(ctx, 31, 0x34CF68u);
    ctx->pc = 0x34CF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF60u;
    // 0x34cf64: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CF60u, 0x34CF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF68u;
label_34cf68:
    // 0x34cf68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cf6c: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x34cf6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x34cf70: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CF70u;
    SET_GPR_U32(ctx, 31, 0x34CF78u);
    ctx->pc = 0x34CF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF70u;
    // 0x34cf74: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CF70u, 0x34CF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF78u;
label_34cf78:
    // 0x34cf78: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cf78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cf7c: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x34cf7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x34cf80: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CF80u;
    SET_GPR_U32(ctx, 31, 0x34CF88u);
    ctx->pc = 0x34CF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF80u;
    // 0x34cf84: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CF80u, 0x34CF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CF88u;
label_34cf88:
    // 0x34cf88: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x34cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x34cf8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cf8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cf90: 0x24050027  addiu       $a1, $zero, 0x27
    ctx->pc = 0x34cf90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x34cf94: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x34cf94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x34cf98: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CF98u;
    SET_GPR_U32(ctx, 31, 0x34CFA0u);
    ctx->pc = 0x34CF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CF98u;
    // 0x34cf9c: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CF98u, 0x34CFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFA0u;
label_34cfa0:
    // 0x34cfa0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cfa4: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x34cfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x34cfa8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CFA8u;
    SET_GPR_U32(ctx, 31, 0x34CFB0u);
    ctx->pc = 0x34CFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFA8u;
    // 0x34cfac: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CFA8u, 0x34CFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFB0u;
label_34cfb0:
    // 0x34cfb0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cfb4: 0x24050029  addiu       $a1, $zero, 0x29
    ctx->pc = 0x34cfb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x34cfb8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CFB8u;
    SET_GPR_U32(ctx, 31, 0x34CFC0u);
    ctx->pc = 0x34CFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFB8u;
    // 0x34cfbc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CFB8u, 0x34CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFC0u;
label_34cfc0:
    // 0x34cfc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cfc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cfc4: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x34cfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x34cfc8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CFC8u;
    SET_GPR_U32(ctx, 31, 0x34CFD0u);
    ctx->pc = 0x34CFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFC8u;
    // 0x34cfcc: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CFC8u, 0x34CFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFD0u;
label_34cfd0:
    // 0x34cfd0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cfd4: 0x2405002b  addiu       $a1, $zero, 0x2B
    ctx->pc = 0x34cfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x34cfd8: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CFD8u;
    SET_GPR_U32(ctx, 31, 0x34CFE0u);
    ctx->pc = 0x34CFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFD8u;
    // 0x34cfdc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CFD8u, 0x34CFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFE0u;
label_34cfe0:
    // 0x34cfe0: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x34cfe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x34cfe4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cfe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cfe8: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x34cfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x34cfec: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x34cfecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x34cff0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34CFF0u;
    SET_GPR_U32(ctx, 31, 0x34CFF8u);
    ctx->pc = 0x34CFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34CFF0u;
    // 0x34cff4: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34CFF0u, 0x34CFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34CFF8u;
label_34cff8:
    // 0x34cff8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34cff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34cffc: 0x2405002e  addiu       $a1, $zero, 0x2E
    ctx->pc = 0x34cffcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x34d000: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D000u;
    SET_GPR_U32(ctx, 31, 0x34D008u);
    ctx->pc = 0x34D004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D000u;
    // 0x34d004: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D000u, 0x34D008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D008u;
label_34d008:
    // 0x34d008: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d00c: 0x2405002f  addiu       $a1, $zero, 0x2F
    ctx->pc = 0x34d00cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x34d010: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D010u;
    SET_GPR_U32(ctx, 31, 0x34D018u);
    ctx->pc = 0x34D014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D010u;
    // 0x34d014: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D010u, 0x34D018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D018u;
label_34d018:
    // 0x34d018: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d01c: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x34d01cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x34d020: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D020u;
    SET_GPR_U32(ctx, 31, 0x34D028u);
    ctx->pc = 0x34D024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D020u;
    // 0x34d024: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D020u, 0x34D028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D028u;
label_34d028:
    // 0x34d028: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d02c: 0x24050031  addiu       $a1, $zero, 0x31
    ctx->pc = 0x34d02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x34d030: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D030u;
    SET_GPR_U32(ctx, 31, 0x34D038u);
    ctx->pc = 0x34D034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D030u;
    // 0x34d034: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D030u, 0x34D038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D038u;
label_34d038:
    // 0x34d038: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34d038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d03c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d040: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D040u;
    SET_GPR_U32(ctx, 31, 0x34D048u);
    ctx->pc = 0x34D044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D040u;
    // 0x34d044: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D040u, 0x34D048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D048u;
label_34d048:
    // 0x34d048: 0x2553025  or          $a2, $s2, $s5
    ctx->pc = 0x34d048u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) | GPR_U64(ctx, 21));
    // 0x34d04c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d050: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D050u;
    SET_GPR_U32(ctx, 31, 0x34D058u);
    ctx->pc = 0x34D054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D050u;
    // 0x34d054: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D050u, 0x34D058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D058u;
label_34d058:
    // 0x34d058: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d05c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34D05Cu;
    SET_GPR_U32(ctx, 31, 0x34D064u);
    ctx->pc = 0x34D060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D05Cu;
    // 0x34d060: 0x24050034  addiu       $a1, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34D05Cu, 0x34D064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D064u;
label_34d064:
    // 0x34d064: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34d064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d068: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d06c: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x34D06Cu;
    SET_GPR_U32(ctx, 31, 0x34D074u);
    ctx->pc = 0x34D070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D06Cu;
    // 0x34d070: 0x24050035  addiu       $a1, $zero, 0x35 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x34D06Cu, 0x34D074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D074u;
label_34d074:
    // 0x34d074: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x34d074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x34d078: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34d078u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34d07c: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x34D07Cu;
    {
        const bool branch_taken_0x34d07c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d07c) {
            ctx->pc = 0x34D08Cu;
            goto label_34d08c;
        }
    }
    ctx->pc = 0x34D084u;
    // 0x34d084: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x34d084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x34d088: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34d088u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_34d08c:
    // 0x34d08c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d090: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D090u;
    SET_GPR_U32(ctx, 31, 0x34D098u);
    ctx->pc = 0x34D094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D090u;
    // 0x34d094: 0x24050033  addiu       $a1, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D090u, 0x34D098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D098u;
label_34d098:
    // 0x34d098: 0x92040018  lbu         $a0, 0x18($s0)
    ctx->pc = 0x34d098u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x34d09c: 0x92050019  lbu         $a1, 0x19($s0)
    ctx->pc = 0x34d09cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
    // 0x34d0a0: 0xc0bc898  jal         func_2F2260
    ctx->pc = 0x34D0A0u;
    SET_GPR_U32(ctx, 31, 0x34D0A8u);
    ctx->pc = 0x34D0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D0A0u;
    // 0x34d0a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2260u, 0x34D0A0u, 0x34D0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D0A8u;
label_34d0a8:
    // 0x34d0a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x34D0A8u;
    {
        const bool branch_taken_0x34d0a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d0a8) {
            ctx->pc = 0x34D0C4u;
            goto label_34d0c4;
        }
    }
    ctx->pc = 0x34D0B0u;
    // 0x34d0b0: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x34d0b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x34d0b4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34d0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34d0b8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x34D0B8u;
    {
        const bool branch_taken_0x34d0b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d0b8) {
            ctx->pc = 0x34D0C4u;
            goto label_34d0c4;
        }
    }
    ctx->pc = 0x34D0C0u;
    // 0x34d0c0: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x34d0c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34d0c4:
    // 0x34d0c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34d0c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d0c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d0c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d0cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D0CCu;
    SET_GPR_U32(ctx, 31, 0x34D0D4u);
    ctx->pc = 0x34D0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D0CCu;
    // 0x34d0d0: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D0CCu, 0x34D0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D0D4u;
label_34d0d4:
    // 0x34d0d4: 0x13102b  sltu        $v0, $zero, $s3
    ctx->pc = 0x34d0d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x34d0d8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d0d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d0dc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34d0dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34d0e0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D0E0u;
    SET_GPR_U32(ctx, 31, 0x34D0E8u);
    ctx->pc = 0x34D0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D0E0u;
    // 0x34d0e4: 0x24050037  addiu       $a1, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D0E0u, 0x34D0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D0E8u;
label_34d0e8:
    // 0x34d0e8: 0x8fa200dc  lw          $v0, 0xDC($sp)
    ctx->pc = 0x34d0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x34d0ec: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x34d0ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x34d0f0: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x34d0f0u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d0f4: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x34D0F4u;
    {
        const bool branch_taken_0x34d0f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d0f4) {
            ctx->pc = 0x34D108u;
            goto label_34d108;
        }
    }
    ctx->pc = 0x34D0FCu;
    // 0x34d0fc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x34d0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x34d100: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x34d100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x34d104: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34d104u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34d108:
    // 0x34d108: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d10c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D10Cu;
    SET_GPR_U32(ctx, 31, 0x34D114u);
    ctx->pc = 0x34D110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D10Cu;
    // 0x34d110: 0x24050038  addiu       $a1, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D10Cu, 0x34D114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D114u;
label_34d114:
    // 0x34d114: 0x25e1025  or          $v0, $s2, $fp
    ctx->pc = 0x34d114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 30));
    // 0x34d118: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x34d118u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x34d11c: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x34d11cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34d120: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x34D120u;
    {
        const bool branch_taken_0x34d120 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d120) {
            ctx->pc = 0x34D150u;
            goto label_34d150;
        }
    }
    ctx->pc = 0x34D128u;
    // 0x34d128: 0x86030028  lh          $v1, 0x28($s0)
    ctx->pc = 0x34d128u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x34d12c: 0x86c20014  lh          $v0, 0x14($s6)
    ctx->pc = 0x34d12cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x34d130: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34d130u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34d134: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34d134u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x34d138: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x34D138u;
    {
        const bool branch_taken_0x34d138 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d138) {
            ctx->pc = 0x34D150u;
            goto label_34d150;
        }
    }
    ctx->pc = 0x34D140u;
    // 0x34d140: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x34d140u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x34d144: 0x86c20016  lh          $v0, 0x16($s6)
    ctx->pc = 0x34d144u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 22)));
    // 0x34d148: 0x623026  xor         $a2, $v1, $v0
    ctx->pc = 0x34d148u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x34d14c: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x34d14cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_34d150:
    // 0x34d150: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x34D150u;
    {
        const bool branch_taken_0x34d150 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d150) {
            ctx->pc = 0x34D16Cu;
            goto label_34d16c;
        }
    }
    ctx->pc = 0x34D158u;
    // 0x34d158: 0x8603002a  lh          $v1, 0x2A($s0)
    ctx->pc = 0x34d158u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 42)));
    // 0x34d15c: 0x86c20016  lh          $v0, 0x16($s6)
    ctx->pc = 0x34d15cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 22)));
    // 0x34d160: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x34d160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x34d164: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x34d164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x34d168: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x34d168u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_34d16c:
    // 0x34d16c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x34d16cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d170: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x34D170u;
    SET_GPR_U32(ctx, 31, 0x34D178u);
    ctx->pc = 0x34D174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D170u;
    // 0x34d174: 0x24050039  addiu       $a1, $zero, 0x39 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x34D170u, 0x34D178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D178u;
label_34d178:
    // 0x34d178: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x34d178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x34d17c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34d17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34d180: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x34d180u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x34d184: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x34d184u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x34d188: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x34d188u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x34d18c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x34d18cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x34d190: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x34d190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x34d194: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34d194u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x34d198: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34d198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x34d19c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34d19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x34d1a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x34d1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x34d1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x34D1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D1A4u;
        // 0x34d1a8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34D1ACu;
    // 0x34d1ac: 0x0  nop
    ctx->pc = 0x34d1acu;
    // NOP
    ctx->pc = 0x34d1b0u;
}
