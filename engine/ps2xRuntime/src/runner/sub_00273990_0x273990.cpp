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

// Function: sub_00273990
// Address: 0x273990 - 0x2744c0
void sub_00273990_0x273990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00273990_0x273990");
#endif

    switch (ctx->pc) {
        case 0x273a20u: goto label_273a20;
        case 0x273a74u: goto label_273a74;
        case 0x273ac0u: goto label_273ac0;
        case 0x273af4u: goto label_273af4;
        case 0x273afcu: goto label_273afc;
        case 0x273b50u: goto label_273b50;
        case 0x273ba8u: goto label_273ba8;
        case 0x273bd8u: goto label_273bd8;
        case 0x273be4u: goto label_273be4;
        case 0x273c4cu: goto label_273c4c;
        case 0x273c5cu: goto label_273c5c;
        case 0x273c90u: goto label_273c90;
        case 0x273cacu: goto label_273cac;
        case 0x273d00u: goto label_273d00;
        case 0x273d08u: goto label_273d08;
        case 0x273d2cu: goto label_273d2c;
        case 0x273d3cu: goto label_273d3c;
        case 0x273d5cu: goto label_273d5c;
        case 0x273d7cu: goto label_273d7c;
        case 0x273dbcu: goto label_273dbc;
        case 0x273dd0u: goto label_273dd0;
        case 0x273e1cu: goto label_273e1c;
        case 0x273e50u: goto label_273e50;
        case 0x273e58u: goto label_273e58;
        case 0x273e60u: goto label_273e60;
        case 0x273e78u: goto label_273e78;
        case 0x273eacu: goto label_273eac;
        case 0x273ec0u: goto label_273ec0;
        case 0x273f6cu: goto label_273f6c;
        case 0x273fc0u: goto label_273fc0;
        case 0x273fe8u: goto label_273fe8;
        case 0x274014u: goto label_274014;
        case 0x27402cu: goto label_27402c;
        case 0x274038u: goto label_274038;
        case 0x274068u: goto label_274068;
        case 0x27407cu: goto label_27407c;
        case 0x274084u: goto label_274084;
        case 0x2740a8u: goto label_2740a8;
        case 0x274104u: goto label_274104;
        case 0x27415cu: goto label_27415c;
        case 0x2741b8u: goto label_2741b8;
        case 0x2741f0u: goto label_2741f0;
        case 0x27425cu: goto label_27425c;
        case 0x27426cu: goto label_27426c;
        case 0x274274u: goto label_274274;
        case 0x27429cu: goto label_27429c;
        case 0x2742a4u: goto label_2742a4;
        case 0x2742c4u: goto label_2742c4;
        case 0x27431cu: goto label_27431c;
        case 0x274370u: goto label_274370;
        case 0x274478u: goto label_274478;
        case 0x274484u: goto label_274484;
        case 0x27448cu: goto label_27448c;
        case 0x274494u: goto label_274494;
        case 0x27449cu: goto label_27449c;
        case 0x2744a4u: goto label_2744a4;
        default: break;
    }

    ctx->pc = 0x273990u;

label_273990:
    // 0x273990: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x273990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x273994: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x273994u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x273998: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x273998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x27399c: 0x24c62380  addiu       $a2, $a2, 0x2380
    ctx->pc = 0x27399cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9088));
    // 0x2739a0: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x2739a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x2739a4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2739a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2739a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2739a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2739ac: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2739acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x2739b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2739b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2739b4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2739b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2739b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2739b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2739bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2739bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2739c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2739c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2739c4: 0xe7b80010  swc1        $f24, 0x10($sp)
    ctx->pc = 0x2739c4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x2739c8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x2739c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2739cc: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x2739ccu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x2739d0: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x2739d0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x2739d4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2739d4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2739d8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2739d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2739dc: 0x90870012  lbu         $a3, 0x12($a0)
    ctx->pc = 0x2739dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x2739e0: 0x90830011  lbu         $v1, 0x11($a0)
    ctx->pc = 0x2739e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x2739e4: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x2739e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2739e8: 0x472023  subu        $a0, $v0, $a3
    ctx->pc = 0x2739e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2739ec: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2739ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2739f0: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2739f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2739f4: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x2739f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2739f8: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x2739f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2739fc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2739fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x273a00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x273a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273a04: 0x41a00  sll         $v1, $a0, 8
    ctx->pc = 0x273a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x273a08: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x273a08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x273a0c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x273a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x273a10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x273a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273a14: 0x9042006a  lbu         $v0, 0x6A($v0)
    ctx->pc = 0x273a14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 106)));
    // 0x273a18: 0xc09f444  jal         func_27D110
    ctx->pc = 0x273A18u;
    SET_GPR_U32(ctx, 31, 0x273A20u);
    ctx->pc = 0x273A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273A18u;
    // 0x273a1c: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x273A18u, 0x273A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273A20u;
label_273a20:
    // 0x273a20: 0xa282005f  sb          $v0, 0x5F($s4)
    ctx->pc = 0x273a20u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x273a24: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x273a24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x273a28: 0x92860012  lbu         $a2, 0x12($s4)
    ctx->pc = 0x273a28u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 18)));
    // 0x273a2c: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x273a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x273a30: 0x92830011  lbu         $v1, 0x11($s4)
    ctx->pc = 0x273a30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 17)));
    // 0x273a34: 0x24050032  addiu       $a1, $zero, 0x32
    ctx->pc = 0x273a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x273a38: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x273a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x273a3c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x273a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x273a40: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x273a40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x273a44: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x273a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273a48: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x273a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x273a4c: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x273a4cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x273a50: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x273a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x273a54: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x273a54u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273a58: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x273a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x273a5c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x273a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x273a60: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x273a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x273a64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x273a64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273a68: 0x9042006c  lbu         $v0, 0x6C($v0)
    ctx->pc = 0x273a68u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x273a6c: 0xc09f444  jal         func_27D110
    ctx->pc = 0x273A6Cu;
    SET_GPR_U32(ctx, 31, 0x273A74u);
    ctx->pc = 0x273A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273A6Cu;
    // 0x273a70: 0x3044007f  andi        $a0, $v0, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x27D110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27D110u, 0x273A6Cu, 0x273A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273A74u;
label_273a74:
    // 0x273a74: 0xa2820061  sb          $v0, 0x61($s4)
    ctx->pc = 0x273a74u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 97), (uint8_t)GPR_U32(ctx, 2));
    // 0x273a78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273a7c: 0x9043184c  lbu         $v1, 0x184C($v0)
    ctx->pc = 0x273a7cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57184Cu));
    // 0x273a80: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x273a80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x273a84: 0x1062023a  beq         $v1, $v0, . + 4 + (0x23A << 2)
    ctx->pc = 0x273A84u;
    {
        const bool branch_taken_0x273a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273a84) {
            ctx->pc = 0x274370u;
            goto label_274370;
        }
    }
    ctx->pc = 0x273A8Cu;
    // 0x273a8c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273a90: 0xa040191a  sb          $zero, 0x191A($v0)
    ctx->pc = 0x273a90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57191Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57191Au, _value); } while (0);
    // 0x273a94: 0x92820016  lbu         $v0, 0x16($s4)
    ctx->pc = 0x273a94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 22)));
    // 0x273a98: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x273a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x273a9c: 0x2c410002  sltiu       $at, $v0, 0x2
    ctx->pc = 0x273a9cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x273aa0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x273AA0u;
    {
        const bool branch_taken_0x273aa0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273aa0) {
            ctx->pc = 0x273AC0u;
            goto label_273ac0;
        }
    }
    ctx->pc = 0x273AA8u;
    // 0x273aa8: 0x96820018  lhu         $v0, 0x18($s4)
    ctx->pc = 0x273aa8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x273aac: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x273aacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x273ab0: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x273AB0u;
    {
        const bool branch_taken_0x273ab0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x273ab0) {
            ctx->pc = 0x273AC0u;
            goto label_273ac0;
        }
    }
    ctx->pc = 0x273AB8u;
    // 0x273ab8: 0x10000257  b           . + 4 + (0x257 << 2)
    ctx->pc = 0x273AB8u;
    {
        const bool branch_taken_0x273ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273AB8u;
        // 0x273abc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273ab8) {
            ctx->pc = 0x274418u;
            goto label_274418;
        }
    }
    ctx->pc = 0x273AC0u;
label_273ac0:
    // 0x273ac0: 0x8e850004  lw          $a1, 0x4($s4)
    ctx->pc = 0x273ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x273ac4: 0x24020382  addiu       $v0, $zero, 0x382
    ctx->pc = 0x273ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 898));
    // 0x273ac8: 0x94a30030  lhu         $v1, 0x30($a1)
    ctx->pc = 0x273ac8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x273acc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x273ACCu;
    {
        const bool branch_taken_0x273acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273acc) {
            ctx->pc = 0x273AF4u;
            goto label_273af4;
        }
    }
    ctx->pc = 0x273AD4u;
    // 0x273ad4: 0x24020383  addiu       $v0, $zero, 0x383
    ctx->pc = 0x273ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 899));
    // 0x273ad8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x273AD8u;
    {
        const bool branch_taken_0x273ad8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273ad8) {
            ctx->pc = 0x273AF4u;
            goto label_273af4;
        }
    }
    ctx->pc = 0x273AE0u;
    // 0x273ae0: 0x24020384  addiu       $v0, $zero, 0x384
    ctx->pc = 0x273ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 900));
    // 0x273ae4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273AE4u;
    {
        const bool branch_taken_0x273ae4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273ae4) {
            ctx->pc = 0x273AF4u;
            goto label_273af4;
        }
    }
    ctx->pc = 0x273AECu;
    // 0x273aec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x273AECu;
    {
        const bool branch_taken_0x273aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273AECu;
        // 0x273af0: 0x3c020057  lui         $v0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273aec) {
            ctx->pc = 0x273AFCu;
            goto label_273afc;
        }
    }
    ctx->pc = 0x273AF4u;
label_273af4:
    // 0x273af4: 0x10000248  b           . + 4 + (0x248 << 2)
    ctx->pc = 0x273AF4u;
    {
        const bool branch_taken_0x273af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273AF4u;
        // 0x273af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273af4) {
            ctx->pc = 0x274418u;
            goto label_274418;
        }
    }
    ctx->pc = 0x273AFCu;
label_273afc:
    // 0x273afc: 0x9044184c  lbu         $a0, 0x184C($v0)
    ctx->pc = 0x273afcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6220)));
    // 0x273b00: 0x108001e8  beqz        $a0, . + 4 + (0x1E8 << 2)
    ctx->pc = 0x273B00u;
    {
        const bool branch_taken_0x273b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x273b00) {
            ctx->pc = 0x2742A4u;
            goto label_2742a4;
        }
    }
    ctx->pc = 0x273B08u;
    // 0x273b08: 0x24020314  addiu       $v0, $zero, 0x314
    ctx->pc = 0x273b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 788));
    // 0x273b0c: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x273B0Cu;
    {
        const bool branch_taken_0x273b0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273b0c) {
            ctx->pc = 0x273B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273B0Cu;
            // 0x273b10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273B54u;
            goto label_273b54;
        }
    }
    ctx->pc = 0x273B14u;
    // 0x273b14: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x273b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x273b18: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x273b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x273b1c: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x273b1cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x273b20: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x273b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x273b24: 0x31e7e  dsrl32      $v1, $v1, 25
    ctx->pc = 0x273b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 25));
    // 0x273b28: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x273B28u;
    {
        const bool branch_taken_0x273b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273b28) {
            ctx->pc = 0x273B50u;
            goto label_273b50;
        }
    }
    ctx->pc = 0x273B30u;
    // 0x273b30: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x273b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x273b34: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x273B34u;
    {
        const bool branch_taken_0x273b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273b34) {
            ctx->pc = 0x273B50u;
            goto label_273b50;
        }
    }
    ctx->pc = 0x273B3Cu;
    // 0x273b3c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x273b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x273b40: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273B40u;
    {
        const bool branch_taken_0x273b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273b40) {
            ctx->pc = 0x273B50u;
            goto label_273b50;
        }
    }
    ctx->pc = 0x273B48u;
    // 0x273b48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x273B48u;
    {
        const bool branch_taken_0x273b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273B48u;
        // 0x273b4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273b48) {
            ctx->pc = 0x273B54u;
            goto label_273b54;
        }
    }
    ctx->pc = 0x273B50u;
label_273b50:
    // 0x273b50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x273b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_273b54:
    // 0x273b54: 0x144001d3  bnez        $v0, . + 4 + (0x1D3 << 2)
    ctx->pc = 0x273B54u;
    {
        const bool branch_taken_0x273b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273b54) {
            ctx->pc = 0x2742A4u;
            goto label_2742a4;
        }
    }
    ctx->pc = 0x273B5Cu;
    // 0x273b5c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x273b5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x273b60: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x273b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x273b64: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x273B64u;
    {
        const bool branch_taken_0x273b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x273b64) {
            ctx->pc = 0x273B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273B64u;
            // 0x273b68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273B78u;
            goto label_273b78;
        }
    }
    ctx->pc = 0x273B6Cu;
    // 0x273b6c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x273b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x273b70: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x273b70u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x273b74: 0x2010  mfhi        $a0
    ctx->pc = 0x273b74u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_273b78:
    // 0x273b78: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x273b78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x273b7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273b80: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x273b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273b84: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x273b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x273b88: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x273b88u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x273b8c: 0x92830013  lbu         $v1, 0x13($s4)
    ctx->pc = 0x273b8cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x273b90: 0x449821  addu        $s3, $v0, $a0
    ctx->pc = 0x273b90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x273b94: 0x92620013  lbu         $v0, 0x13($s3)
    ctx->pc = 0x273b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x273b98: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273B98u;
    {
        const bool branch_taken_0x273b98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x273b98) {
            ctx->pc = 0x273B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273B98u;
            // 0x273b9c: 0x92620016  lbu         $v0, 0x16($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273BA8u;
            goto label_273ba8;
        }
    }
    ctx->pc = 0x273BA0u;
    // 0x273ba0: 0x1000021d  b           . + 4 + (0x21D << 2)
    ctx->pc = 0x273BA0u;
    {
        const bool branch_taken_0x273ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273BA0u;
        // 0x273ba4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273ba0) {
            ctx->pc = 0x274418u;
            goto label_274418;
        }
    }
    ctx->pc = 0x273BA8u;
label_273ba8:
    // 0x273ba8: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x273ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x273bac: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x273BACu;
    {
        const bool branch_taken_0x273bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x273BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273BACu;
        // 0x273bb0: 0xaf839f88  sw          $v1, -0x6078($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942600), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273bac) {
            ctx->pc = 0x273BD8u;
            goto label_273bd8;
        }
    }
    ctx->pc = 0x273BB4u;
    // 0x273bb4: 0x96630018  lhu         $v1, 0x18($s3)
    ctx->pc = 0x273bb4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x273bb8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x273bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x273bbc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x273BBCu;
    {
        const bool branch_taken_0x273bbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x273bbc) {
            ctx->pc = 0x273BD8u;
            goto label_273bd8;
        }
    }
    ctx->pc = 0x273BC4u;
    // 0x273bc4: 0x92620062  lbu         $v0, 0x62($s3)
    ctx->pc = 0x273bc4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 98)));
    // 0x273bc8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273BC8u;
    {
        const bool branch_taken_0x273bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x273bc8) {
            ctx->pc = 0x273BD8u;
            goto label_273bd8;
        }
    }
    ctx->pc = 0x273BD0u;
    // 0x273bd0: 0x10000211  b           . + 4 + (0x211 << 2)
    ctx->pc = 0x273BD0u;
    {
        const bool branch_taken_0x273bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273BD0u;
        // 0x273bd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273bd0) {
            ctx->pc = 0x274418u;
            goto label_274418;
        }
    }
    ctx->pc = 0x273BD8u;
label_273bd8:
    // 0x273bd8: 0x8f908178  lw          $s0, -0x7E88($gp)
    ctx->pc = 0x273bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273bdc: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x273BDCu;
    SET_GPR_U32(ctx, 31, 0x273BE4u);
    ctx->pc = 0x273BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273BDCu;
    // 0x273be0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x273BDCu, 0x273BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273BE4u;
label_273be4:
    // 0x273be4: 0x24430005  addiu       $v1, $v0, 0x5
    ctx->pc = 0x273be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x273be8: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x273be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x273bec: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x273becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x273bf0: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x273bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x273bf4: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x273bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x273bf8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x273bf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273bfc: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x273bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x273c00: 0x0  nop
    ctx->pc = 0x273c00u;
    // NOP
    // 0x273c04: 0x1810  mfhi        $v1
    ctx->pc = 0x273c04u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x273c08: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x273c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x273c0c: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x273c0cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x273c10: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x273c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273c14: 0x70421818  mult1       $v1, $v0, $v0
    ctx->pc = 0x273c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 2); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x273c18: 0x3c027878  lui         $v0, 0x7878
    ctx->pc = 0x273c18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30840 << 16));
    // 0x273c1c: 0x34427879  ori         $v0, $v0, 0x7879
    ctx->pc = 0x273c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30841);
    // 0x273c20: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x273c20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273c24: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x273c24u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x273c28: 0x0  nop
    ctx->pc = 0x273c28u;
    // NOP
    // 0x273c2c: 0x1010  mfhi        $v0
    ctx->pc = 0x273c2cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x273c30: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x273c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273c34: 0xc60c047c  lwc1        $f12, 0x47C($s0)
    ctx->pc = 0x273c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x273c38: 0xc60d0b7c  lwc1        $f13, 0xB7C($s0)
    ctx->pc = 0x273c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 2940)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x273c3c: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x273c3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x273c40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x273c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273c44: 0xc261dcc  jal         func_987730
    ctx->pc = 0x273C44u;
    SET_GPR_U32(ctx, 31, 0x273C4Cu);
    ctx->pc = 0x273C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273C44u;
    // 0x273c48: 0xa28021  addu        $s0, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987730u, 0x273C44u, 0x273C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273C4Cu;
label_273c4c:
    // 0x273c4c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x273c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273c50: 0x94640058  lhu         $a0, 0x58($v1)
    ctx->pc = 0x273c50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x273c54: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273C54u;
    SET_GPR_U32(ctx, 31, 0x273C5Cu);
    ctx->pc = 0x273C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273C54u;
    // 0x273c58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273C54u, 0x273C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273C5Cu;
label_273c5c:
    // 0x273c5c: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x273c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273c60: 0x3055ffff  andi        $s5, $v0, 0xFFFF
    ctx->pc = 0x273c60u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273c64: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x273c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x273c68: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x273c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x273c6c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x273c6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x273c70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x273C70u;
    {
        const bool branch_taken_0x273c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273c70) {
            ctx->pc = 0x273C88u;
            goto label_273c88;
        }
    }
    ctx->pc = 0x273C78u;
    // 0x273c78: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    ctx->pc = 0x273c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x273c7c: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x273c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x273c80: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x273C80u;
    {
        const bool branch_taken_0x273c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273c80) {
            ctx->pc = 0x273C84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273C80u;
            // 0x273c84: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
            ctx->in_delay_slot = false;
            ctx->pc = 0x273D00u;
            goto label_273d00;
        }
    }
    ctx->pc = 0x273C88u;
label_273c88:
    // 0x273c88: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x273C88u;
    SET_GPR_U32(ctx, 31, 0x273C90u);
    ctx->pc = 0x273C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273C88u;
    // 0x273c8c: 0x24042000  addiu       $a0, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x273C88u, 0x273C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273C90u;
label_273c90:
    // 0x273c90: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x273c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273c94: 0x96840026  lhu         $a0, 0x26($s4)
    ctx->pc = 0x273c94u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x273c98: 0x94650058  lhu         $a1, 0x58($v1)
    ctx->pc = 0x273c98u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x273c9c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x273c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273ca0: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x273ca0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273ca4: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273CA4u;
    SET_GPR_U32(ctx, 31, 0x273CACu);
    ctx->pc = 0x273CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273CA4u;
    // 0x273ca8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273CA4u, 0x273CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273CACu;
label_273cac:
    // 0x273cac: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273cb0: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x273cb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x273cb4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273CB4u;
    {
        const bool branch_taken_0x273cb4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x273CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273CB4u;
        // 0x273cb8: 0x229c3  sra         $a1, $v0, 7 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273cb4) {
            ctx->pc = 0x273CC4u;
            goto label_273cc4;
        }
    }
    ctx->pc = 0x273CBCu;
    // 0x273cbc: 0x2442007f  addiu       $v0, $v0, 0x7F
    ctx->pc = 0x273cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 127));
    // 0x273cc0: 0x229c3  sra         $a1, $v0, 7
    ctx->pc = 0x273cc0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 7));
label_273cc4:
    // 0x273cc4: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x273cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x273cc8: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x273cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x273ccc: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x273cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x273cd0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x273cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x273cd4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273cd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x273cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x273cdc: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x273cdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273ce0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x273ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x273ce4: 0x0  nop
    ctx->pc = 0x273ce4u;
    // NOP
    // 0x273ce8: 0x1010  mfhi        $v0
    ctx->pc = 0x273ce8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x273cec: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x273cecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x273cf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x273cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273cf4: 0x24420600  addiu       $v0, $v0, 0x600
    ctx->pc = 0x273cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1536));
    // 0x273cf8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x273CF8u;
    {
        const bool branch_taken_0x273cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273CF8u;
        // 0x273cfc: 0xa28021  addu        $s0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273cf8) {
            ctx->pc = 0x273D18u;
            goto label_273d18;
        }
    }
    ctx->pc = 0x273D00u;
label_273d00:
    // 0x273d00: 0xc2e19fc  jal         func_B867F0
    ctx->pc = 0x273D00u;
    SET_GPR_U32(ctx, 31, 0x273D08u);
    ctx->pc = 0xB867F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB867F0u, 0x273D00u, 0x273D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D08u;
label_273d08:
    // 0x273d08: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x273d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273d0c: 0x94630058  lhu         $v1, 0x58($v1)
    ctx->pc = 0x273d0cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x273d10: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x273d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x273d14: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x273d14u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_273d18:
    // 0x273d18: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273d1c: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x273d1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x273d20: 0xc44d0018  lwc1        $f13, 0x18($v0)
    ctx->pc = 0x273d20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x273d24: 0xc261dcc  jal         func_987730
    ctx->pc = 0x273D24u;
    SET_GPR_U32(ctx, 31, 0x273D2Cu);
    ctx->pc = 0x273D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273D24u;
    // 0x273d28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987730u, 0x273D24u, 0x273D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D2Cu;
label_273d2c:
    // 0x273d2c: 0x96840026  lhu         $a0, 0x26($s4)
    ctx->pc = 0x273d2cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x273d30: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x273d30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273d34: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273D34u;
    SET_GPR_U32(ctx, 31, 0x273D3Cu);
    ctx->pc = 0x273D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273D34u;
    // 0x273d38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273D34u, 0x273D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D3Cu;
label_273d3c:
    // 0x273d3c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273d40: 0x28410010  slti        $at, $v0, 0x10
    ctx->pc = 0x273d40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x273d44: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x273D44u;
    {
        const bool branch_taken_0x273d44 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273d44) {
            ctx->pc = 0x273D6Cu;
            goto label_273d6c;
        }
    }
    ctx->pc = 0x273D4Cu;
    // 0x273d4c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273d50: 0x94440058  lhu         $a0, 0x58($v0)
    ctx->pc = 0x273d50u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x273d54: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273D54u;
    SET_GPR_U32(ctx, 31, 0x273D5Cu);
    ctx->pc = 0x273D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273D54u;
    // 0x273d58: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273D54u, 0x273D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D5Cu;
label_273d5c:
    // 0x273d5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273d5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273d60: 0x28410031  slti        $at, $v0, 0x31
    ctx->pc = 0x273d60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)49) ? 1 : 0);
    // 0x273d64: 0x10200006  beqz        $at, . + 4 + (0x6 << 2)
    ctx->pc = 0x273D64u;
    {
        const bool branch_taken_0x273d64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273d64) {
            ctx->pc = 0x273D80u;
            goto label_273d80;
        }
    }
    ctx->pc = 0x273D6Cu;
label_273d6c:
    // 0x273d6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x273d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d70: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x273d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273d74: 0xc261d60  jal         func_987580
    ctx->pc = 0x273D74u;
    SET_GPR_U32(ctx, 31, 0x273D7Cu);
    ctx->pc = 0x273D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273D74u;
    // 0x273d78: 0x24060800  addiu       $a2, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987580u, 0x273D74u, 0x273D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273D7Cu;
label_273d7c:
    // 0x273d7c: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x273d7cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_273d80:
    // 0x273d80: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x273d80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x273d84: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x273d84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x273d88: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x273d88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x273d8c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x273d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x273d90: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273d94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x273d94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x273d98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273d9c: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x273d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273da0: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x273da0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x273da4: 0x0  nop
    ctx->pc = 0x273da4u;
    // NOP
    // 0x273da8: 0x1010  mfhi        $v0
    ctx->pc = 0x273da8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x273dac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x273dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273db0: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x273db0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x273db4: 0xc27c170  jal         func_9F05C0
    ctx->pc = 0x273DB4u;
    SET_GPR_U32(ctx, 31, 0x273DBCu);
    ctx->pc = 0x273DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273DB4u;
    // 0x273db8: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9F05C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9F05C0u, 0x273DB4u, 0x273DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273DBCu;
label_273dbc:
    // 0x273dbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x273dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273dc0: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273dc4: 0x94450058  lhu         $a1, 0x58($v0)
    ctx->pc = 0x273dc4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x273dc8: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273DC8u;
    SET_GPR_U32(ctx, 31, 0x273DD0u);
    ctx->pc = 0x273DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273DC8u;
    // 0x273dcc: 0x96840026  lhu         $a0, 0x26($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273DC8u, 0x273DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273DD0u;
label_273dd0:
    // 0x273dd0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273dd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273dd4: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x273dd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x273dd8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x273DD8u;
    {
        const bool branch_taken_0x273dd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273dd8) {
            ctx->pc = 0x273E58u;
            goto label_273e58;
        }
    }
    ctx->pc = 0x273DE0u;
    // 0x273de0: 0x32a2ffff  andi        $v0, $s5, 0xFFFF
    ctx->pc = 0x273de0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)65535);
    // 0x273de4: 0x28420060  slti        $v0, $v0, 0x60
    ctx->pc = 0x273de4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)96) ? 1 : 0);
    // 0x273de8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x273DE8u;
    {
        const bool branch_taken_0x273de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273de8) {
            ctx->pc = 0x273E58u;
            goto label_273e58;
        }
    }
    ctx->pc = 0x273DF0u;
    // 0x273df0: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x273df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273df4: 0x3c026666  lui         $v0, 0x6666
    ctx->pc = 0x273df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26214 << 16));
    // 0x273df8: 0x34426667  ori         $v0, $v0, 0x6667
    ctx->pc = 0x273df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26215);
    // 0x273dfc: 0x8c630050  lw          $v1, 0x50($v1)
    ctx->pc = 0x273dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x273e00: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x273e00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x273e04: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x273e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x273e08: 0x0  nop
    ctx->pc = 0x273e08u;
    // NOP
    // 0x273e0c: 0x1010  mfhi        $v0
    ctx->pc = 0x273e0cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x273e10: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x273e10u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x273e14: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x273E14u;
    SET_GPR_U32(ctx, 31, 0x273E1Cu);
    ctx->pc = 0x273E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273E14u;
    // 0x273e18: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x273E14u, 0x273E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273E1Cu;
label_273e1c:
    // 0x273e1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x273e1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273e20: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x273e20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x273e24: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x273e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x273e28: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x273e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x273e2c: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x273e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x273e30: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x273e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x273e34: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x273E34u;
    {
        const bool branch_taken_0x273e34 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x273E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273E34u;
        // 0x273e38: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273e34) {
            ctx->pc = 0x273E44u;
            goto label_273e44;
        }
    }
    ctx->pc = 0x273E3Cu;
    // 0x273e3c: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x273e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x273e40: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x273e40u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_273e44:
    // 0x273e44: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x273e44u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x273e48: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x273E48u;
    SET_GPR_U32(ctx, 31, 0x273E50u);
    ctx->pc = 0x273E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273E48u;
    // 0x273e4c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x273E48u, 0x273E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273E50u;
label_273e50:
    // 0x273e50: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x273E50u;
    {
        const bool branch_taken_0x273e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273E50u;
        // 0x273e54: 0x222a821  addu        $s5, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273e50) {
            ctx->pc = 0x273E64u;
            goto label_273e64;
        }
    }
    ctx->pc = 0x273E58u;
label_273e58:
    // 0x273e58: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x273E58u;
    SET_GPR_U32(ctx, 31, 0x273E60u);
    ctx->pc = 0x273E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273E58u;
    // 0x273e5c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x273E58u, 0x273E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273E60u;
label_273e60:
    // 0x273e60: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x273e60u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_273e64:
    // 0x273e64: 0x2a017001  slti        $at, $s0, 0x7001
    ctx->pc = 0x273e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28673) ? 1 : 0);
    // 0x273e68: 0x54200003  bnel        $at, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x273E68u;
    {
        const bool branch_taken_0x273e68 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x273e68) {
            ctx->pc = 0x273E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x273E68u;
            // 0x273e6c: 0x2a011000  slti        $at, $s0, 0x1000 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4096) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x273E78u;
            goto label_273e78;
        }
    }
    ctx->pc = 0x273E70u;
    // 0x273e70: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x273E70u;
    {
        const bool branch_taken_0x273e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273E70u;
        // 0x273e74: 0x24107000  addiu       $s0, $zero, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273e70) {
            ctx->pc = 0x273E84u;
            goto label_273e84;
        }
    }
    ctx->pc = 0x273E78u;
label_273e78:
    // 0x273e78: 0x10200002  beqz        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x273E78u;
    {
        const bool branch_taken_0x273e78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273e78) {
            ctx->pc = 0x273E84u;
            goto label_273e84;
        }
    }
    ctx->pc = 0x273E80u;
    // 0x273e80: 0x24101000  addiu       $s0, $zero, 0x1000
    ctx->pc = 0x273e80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_273e84:
    // 0x273e84: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x273e84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x273e88: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273e8c: 0x8e710110  lw          $s1, 0x110($s3)
    ctx->pc = 0x273e8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 272)));
    // 0x273e90: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x273e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x273e94: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x273e94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x273e98: 0x8c760158  lw          $s6, 0x158($v1)
    ctx->pc = 0x273e98u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 344)));
    // 0x273e9c: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x273e9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x273ea0: 0xc44d0018  lwc1        $f13, 0x18($v0)
    ctx->pc = 0x273ea0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x273ea4: 0xc261dcc  jal         func_987730
    ctx->pc = 0x273EA4u;
    SET_GPR_U32(ctx, 31, 0x273EACu);
    ctx->pc = 0x273EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273EA4u;
    // 0x273ea8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987730u, 0x273EA4u, 0x273EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273EACu;
label_273eac:
    // 0x273eac: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273eb0: 0xc44c0010  lwc1        $f12, 0x10($v0)
    ctx->pc = 0x273eb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x273eb4: 0xc44d0018  lwc1        $f13, 0x18($v0)
    ctx->pc = 0x273eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x273eb8: 0xc261dcc  jal         func_987730
    ctx->pc = 0x273EB8u;
    SET_GPR_U32(ctx, 31, 0x273EC0u);
    ctx->pc = 0x273EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273EB8u;
    // 0x273ebc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987730u, 0x273EB8u, 0x273EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273EC0u;
label_273ec0:
    // 0x273ec0: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x273ec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x273ec4: 0x34210001  ori         $at, $at, 0x1
    ctx->pc = 0x273ec4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)1);
    // 0x273ec8: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x273ec8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x273ecc: 0x10200044  beqz        $at, . + 4 + (0x44 << 2)
    ctx->pc = 0x273ECCu;
    {
        const bool branch_taken_0x273ecc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273ecc) {
            ctx->pc = 0x273FE0u;
            goto label_273fe0;
        }
    }
    ctx->pc = 0x273ED4u;
    // 0x273ed4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x273ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273ed8: 0x8c420050  lw          $v0, 0x50($v0)
    ctx->pc = 0x273ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x273edc: 0x28412000  slti        $at, $v0, 0x2000
    ctx->pc = 0x273edcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x273ee0: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x273EE0u;
    {
        const bool branch_taken_0x273ee0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273ee0) {
            ctx->pc = 0x273EF8u;
            goto label_273ef8;
        }
    }
    ctx->pc = 0x273EE8u;
    // 0x273ee8: 0x34019000  ori         $at, $zero, 0x9000
    ctx->pc = 0x273ee8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)36864);
    // 0x273eec: 0x221082a  slt         $at, $s1, $at
    ctx->pc = 0x273eecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 1)) ? 1 : 0);
    // 0x273ef0: 0x1020003b  beqz        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x273EF0u;
    {
        const bool branch_taken_0x273ef0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273ef0) {
            ctx->pc = 0x273FE0u;
            goto label_273fe0;
        }
    }
    ctx->pc = 0x273EF8u;
label_273ef8:
    // 0x273ef8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273efc: 0x90421818  lbu         $v0, 0x1818($v0)
    ctx->pc = 0x273efcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571818u));
    // 0x273f00: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x273F00u;
    {
        const bool branch_taken_0x273f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273f00) {
            ctx->pc = 0x273F7Cu;
            goto label_273f7c;
        }
    }
    ctx->pc = 0x273F08u;
    // 0x273f08: 0x240400c0  addiu       $a0, $zero, 0xC0
    ctx->pc = 0x273f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x273f0c: 0x11103c  dsll32      $v0, $s1, 0
    ctx->pc = 0x273f0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 0));
    // 0x273f10: 0x41878  dsll        $v1, $a0, 1
    ctx->pc = 0x273f10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << 1);
    // 0x273f14: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x273f14u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x273f18: 0x64182d  daddu       $v1, $v1, $a0
    ctx->pc = 0x273f18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 4));
    // 0x273f1c: 0x319b8  dsll        $v1, $v1, 6
    ctx->pc = 0x273f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 6);
    // 0x273f20: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x273f20u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x273f24: 0x10200015  beqz        $at, . + 4 + (0x15 << 2)
    ctx->pc = 0x273F24u;
    {
        const bool branch_taken_0x273f24 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273f24) {
            ctx->pc = 0x273F7Cu;
            goto label_273f7c;
        }
    }
    ctx->pc = 0x273F2Cu;
    // 0x273f2c: 0x240400e0  addiu       $a0, $zero, 0xE0
    ctx->pc = 0x273f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x273f30: 0x16103c  dsll32      $v0, $s6, 0
    ctx->pc = 0x273f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 0));
    // 0x273f34: 0x418f8  dsll        $v1, $a0, 3
    ctx->pc = 0x273f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << 3);
    // 0x273f38: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x273f38u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x273f3c: 0x64182f  dsubu       $v1, $v1, $a0
    ctx->pc = 0x273f3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) - GPR_U64(ctx, 4));
    // 0x273f40: 0x31978  dsll        $v1, $v1, 5
    ctx->pc = 0x273f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 5);
    // 0x273f44: 0x62082b  sltu        $at, $v1, $v0
    ctx->pc = 0x273f44u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x273f48: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x273F48u;
    {
        const bool branch_taken_0x273f48 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273f48) {
            ctx->pc = 0x273F7Cu;
            goto label_273f7c;
        }
    }
    ctx->pc = 0x273F50u;
    // 0x273f50: 0x8e82001c  lw          $v0, 0x1C($s4)
    ctx->pc = 0x273f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x273f54: 0x28410401  slti        $at, $v0, 0x401
    ctx->pc = 0x273f54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1025) ? 1 : 0);
    // 0x273f58: 0x14200008  bnez        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x273F58u;
    {
        const bool branch_taken_0x273f58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x273f58) {
            ctx->pc = 0x273F7Cu;
            goto label_273f7c;
        }
    }
    ctx->pc = 0x273F60u;
    // 0x273f60: 0x96650026  lhu         $a1, 0x26($s3)
    ctx->pc = 0x273f60u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 38)));
    // 0x273f64: 0xc261cd8  jal         func_987360
    ctx->pc = 0x273F64u;
    SET_GPR_U32(ctx, 31, 0x273F6Cu);
    ctx->pc = 0x273F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273F64u;
    // 0x273f68: 0x96840028  lhu         $a0, 0x28($s4) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x987360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987360u, 0x273F64u, 0x273F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273F6Cu;
label_273f6c:
    // 0x273f6c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x273f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x273f70: 0x28420030  slti        $v0, $v0, 0x30
    ctx->pc = 0x273f70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)48) ? 1 : 0);
    // 0x273f74: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x273F74u;
    {
        const bool branch_taken_0x273f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273f74) {
            ctx->pc = 0x273FE0u;
            goto label_273fe0;
        }
    }
    ctx->pc = 0x273F7Cu;
label_273f7c:
    // 0x273f7c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x273f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x273f80: 0x92830000  lbu         $v1, 0x0($s4)
    ctx->pc = 0x273f80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x273f84: 0x90421819  lbu         $v0, 0x1819($v0)
    ctx->pc = 0x273f84u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x571819u));
    // 0x273f88: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x273F88u;
    {
        const bool branch_taken_0x273f88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x273f88) {
            ctx->pc = 0x273FE0u;
            goto label_273fe0;
        }
    }
    ctx->pc = 0x273F90u;
    // 0x273f90: 0x9284005c  lbu         $a0, 0x5C($s4)
    ctx->pc = 0x273f90u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 92)));
    // 0x273f94: 0x24021900  addiu       $v0, $zero, 0x1900
    ctx->pc = 0x273f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6400));
    // 0x273f98: 0x8e85001c  lw          $a1, 0x1C($s4)
    ctx->pc = 0x273f98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x273f9c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x273f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x273fa0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x273fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x273fa4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x273fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x273fa8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x273fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x273fac: 0x45082a  slt         $at, $v0, $a1
    ctx->pc = 0x273facu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x273fb0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x273FB0u;
    {
        const bool branch_taken_0x273fb0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x273fb0) {
            ctx->pc = 0x273FE0u;
            goto label_273fe0;
        }
    }
    ctx->pc = 0x273FB8u;
    // 0x273fb8: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x273FB8u;
    SET_GPR_U32(ctx, 31, 0x273FC0u);
    ctx->pc = 0x273FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273FB8u;
    // 0x273fbc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x273FB8u, 0x273FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273FC0u;
label_273fc0:
    // 0x273fc0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x273FC0u;
    {
        const bool branch_taken_0x273fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x273fc0) {
            ctx->pc = 0x273FE0u;
            goto label_273fe0;
        }
    }
    ctx->pc = 0x273FC8u;
    // 0x273fc8: 0x96830026  lhu         $v1, 0x26($s4)
    ctx->pc = 0x273fc8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x273fcc: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x273fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x273fd0: 0x26100400  addiu       $s0, $s0, 0x400
    ctx->pc = 0x273fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x273fd4: 0xa683002c  sh          $v1, 0x2C($s4)
    ctx->pc = 0x273fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x273fd8: 0xa2820016  sb          $v0, 0x16($s4)
    ctx->pc = 0x273fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x273fdc: 0xa6800018  sh          $zero, 0x18($s4)
    ctx->pc = 0x273fdcu;
    WRITE16(ADD32(GPR_U32(ctx, 20), 24), (uint16_t)GPR_U32(ctx, 0));
label_273fe0:
    // 0x273fe0: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x273FE0u;
    SET_GPR_U32(ctx, 31, 0x273FE8u);
    ctx->pc = 0x273FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273FE0u;
    // 0x273fe4: 0x26a40002  addiu       $a0, $s5, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x273FE0u, 0x273FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273FE8u;
label_273fe8:
    // 0x273fe8: 0x6010003  bgez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273FE8u;
    {
        const bool branch_taken_0x273fe8 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x273FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273FE8u;
        // 0x273fec: 0x102083  sra         $a0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273fe8) {
            ctx->pc = 0x273FF8u;
            goto label_273ff8;
        }
    }
    ctx->pc = 0x273FF0u;
    // 0x273ff0: 0x26030003  addiu       $v1, $s0, 0x3
    ctx->pc = 0x273ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3));
    // 0x273ff4: 0x32083  sra         $a0, $v1, 2
    ctx->pc = 0x273ff4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 2));
label_273ff8:
    // 0x273ff8: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x273ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x273ffc: 0xac640074  sw          $a0, 0x74($v1)
    ctx->pc = 0x273ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 4));
    // 0x274000: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x274000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274004: 0x1a000003  blez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x274004u;
    {
        const bool branch_taken_0x274004 = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x274008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274004u;
        // 0x274008: 0xa460006a  sh          $zero, 0x6A($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 106), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274004) {
            ctx->pc = 0x274014u;
            goto label_274014;
        }
    }
    ctx->pc = 0x27400Cu;
    // 0x27400c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27400Cu;
    {
        const bool branch_taken_0x27400c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27400Cu;
        // 0x274010: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27400c) {
            ctx->pc = 0x274018u;
            goto label_274018;
        }
    }
    ctx->pc = 0x274014u;
label_274014:
    // 0x274014: 0x103023  negu        $a2, $s0
    ctx->pc = 0x274014u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
label_274018:
    // 0x274018: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x274018u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27401c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27401cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274020: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x274020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274024: 0xc09e574  jal         func_2795D0
    ctx->pc = 0x274024u;
    SET_GPR_U32(ctx, 31, 0x27402Cu);
    ctx->pc = 0x274028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274024u;
    // 0x274028: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2795D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2795D0u, 0x274024u, 0x27402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27402Cu;
label_27402c:
    // 0x27402c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x27402cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274030: 0xc25a564  jal         func_969590
    ctx->pc = 0x274030u;
    SET_GPR_U32(ctx, 31, 0x274038u);
    ctx->pc = 0x274034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274030u;
    // 0x274034: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x969590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x969590u, 0x274030u, 0x274038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274038u;
label_274038:
    // 0x274038: 0x96870026  lhu         $a3, 0x26($s4)
    ctx->pc = 0x274038u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 38)));
    // 0x27403c: 0x3246ffff  andi        $a2, $s2, 0xFFFF
    ctx->pc = 0x27403cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x274040: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x274040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274044: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x274044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x274048: 0x34038001  ori         $v1, $zero, 0x8001
    ctx->pc = 0x274048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x27404c: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x27404cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x274050: 0xe63023  subu        $a2, $a3, $a2
    ctx->pc = 0x274050u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x274054: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x274054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x274058: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x274058u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x27405c: 0xa3182a  slt         $v1, $a1, $v1
    ctx->pc = 0x27405cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x274060: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x274060u;
    SET_GPR_U32(ctx, 31, 0x274068u);
    ctx->pc = 0x274064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274060u;
    // 0x274064: 0xa043006c  sb          $v1, 0x6C($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 108), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x274060u, 0x274068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274068u;
label_274068:
    // 0x274068: 0x24430030  addiu       $v1, $v0, 0x30
    ctx->pc = 0x274068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x27406c: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x27406cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x274070: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x274070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274074: 0xc09c95c  jal         func_272570
    ctx->pc = 0x274074u;
    SET_GPR_U32(ctx, 31, 0x27407Cu);
    ctx->pc = 0x274078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274074u;
    // 0x274078: 0xa443006a  sh          $v1, 0x6A($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 106), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x272570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x272570u, 0x274074u, 0x27407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27407Cu;
label_27407c:
    // 0x27407c: 0xc299aec  jal         func_A66BB0
    ctx->pc = 0x27407Cu;
    SET_GPR_U32(ctx, 31, 0x274084u);
    ctx->pc = 0xA66BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xA66BB0u, 0x27407Cu, 0x274084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274084u;
label_274084:
    // 0x274084: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x274084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274088: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27408c: 0xa040191a  sb          $zero, 0x191A($v0)
    ctx->pc = 0x27408cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x57191Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57191Au, _value); } while (0);
    // 0x274090: 0x94820058  lhu         $v0, 0x58($a0)
    ctx->pc = 0x274090u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x274094: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x274094u;
    {
        const bool branch_taken_0x274094 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x274094) {
            ctx->pc = 0x274098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274094u;
            // 0x274098: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2740A8u;
            goto label_2740a8;
        }
    }
    ctx->pc = 0x27409Cu;
    // 0x27409c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27409cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2740a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2740A0u;
    {
        const bool branch_taken_0x2740a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2740A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2740A0u;
        // 0x2740a4: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2740a0) {
            ctx->pc = 0x2740C0u;
            goto label_2740c0;
        }
    }
    ctx->pc = 0x2740A8u;
label_2740a8:
    // 0x2740a8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2740a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2740ac: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2740acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2740b0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2740b0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2740b4: 0x0  nop
    ctx->pc = 0x2740b4u;
    // NOP
    // 0x2740b8: 0x46800520  cvt.s.w     $f20, $f0
    ctx->pc = 0x2740b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x2740bc: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x2740bcu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
label_2740c0:
    // 0x2740c0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2740c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2740c4: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x2740c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2740c8: 0xc443e280  lwc1        $f3, -0x1D80($v0)
    ctx->pc = 0x2740c8u;
    { uint32_t bits = FAST_READ32(0x38E280u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2740cc: 0x4480c000  mtc1        $zero, $f24
    ctx->pc = 0x2740ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x2740d0: 0x0  nop
    ctx->pc = 0x2740d0u;
    // NOP
    // 0x2740d4: 0x4600c306  mov.s       $f12, $f24
    ctx->pc = 0x2740d4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[24]);
    // 0x2740d8: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2740d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2740dc: 0xc442e284  lwc1        $f2, -0x1D7C($v0)
    ctx->pc = 0x2740dcu;
    { uint32_t bits = FAST_READ32(0x38E284u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2740e0: 0xe7a300f0  swc1        $f3, 0xF0($sp)
    ctx->pc = 0x2740e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x2740e4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2740e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2740e8: 0xc441e288  lwc1        $f1, -0x1D78($v0)
    ctx->pc = 0x2740e8u;
    { uint32_t bits = FAST_READ32(0x38E288u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2740ec: 0xe7a200f4  swc1        $f2, 0xF4($sp)
    ctx->pc = 0x2740ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    // 0x2740f0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2740f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2740f4: 0xc440e28c  lwc1        $f0, -0x1D74($v0)
    ctx->pc = 0x2740f4u;
    { uint32_t bits = FAST_READ32(0x38E28Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2740f8: 0xe7a100f8  swc1        $f1, 0xF8($sp)
    ctx->pc = 0x2740f8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x2740fc: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x2740FCu;
    SET_GPR_U32(ctx, 31, 0x274104u);
    ctx->pc = 0x274100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2740FCu;
    // 0x274100: 0xe7a000fc  swc1        $f0, 0xFC($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 252), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x2740FCu, 0x274104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274104u;
label_274104:
    // 0x274104: 0x4600c601  sub.s       $f24, $f24, $f0
    ctx->pc = 0x274104u;
    ctx->f[24] = FPU_SUB_S(ctx->f[24], ctx->f[0]);
    // 0x274108: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x274108u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x27410c: 0x4482b800  mtc1        $v0, $f23
    ctx->pc = 0x27410cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x274110: 0x0  nop
    ctx->pc = 0x274110u;
    // NOP
    // 0x274114: 0x4617c036  c.le.s      $f24, $f23
    ctx->pc = 0x274114u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[24], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x274118: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x274118u;
    {
        const bool branch_taken_0x274118 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x274118) {
            ctx->pc = 0x274130u;
            goto label_274130;
        }
    }
    ctx->pc = 0x274120u;
    // 0x274120: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x274120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x274124: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274128: 0x0  nop
    ctx->pc = 0x274128u;
    // NOP
    // 0x27412c: 0x4600c601  sub.s       $f24, $f24, $f0
    ctx->pc = 0x27412cu;
    ctx->f[24] = FPU_SUB_S(ctx->f[24], ctx->f[0]);
label_274130:
    // 0x274130: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x274130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
    // 0x274134: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x274134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x274138: 0x4483b000  mtc1        $v1, $f22
    ctx->pc = 0x274138u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x27413c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x27413cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x274140: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x274140u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x274144: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x274144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x274148: 0x4618b002  mul.s       $f0, $f22, $f24
    ctx->pc = 0x274148u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[24]);
    // 0x27414c: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x27414cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x274150: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x274150u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x274154: 0xc040ffe  jal         func_103FF8
    ctx->pc = 0x274154u;
    SET_GPR_U32(ctx, 31, 0x27415Cu);
    ctx->pc = 0x274158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274154u;
    // 0x274158: 0x4600ab02  mul.s       $f12, $f21, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x103FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103FF8u, 0x274154u, 0x27415Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27415Cu;
label_27415c:
    // 0x27415c: 0x27a300f0  addiu       $v1, $sp, 0xF0
    ctx->pc = 0x27415cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x274160: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x274160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x274164: 0xd8680000  lqc2        $vf8, 0x0($v1)
    ctx->pc = 0x274164u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x274168: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x274168u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27416c: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x27416cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x274170: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x274170u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x274174: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x274174u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x274178: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x274178u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x27417c: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x27417cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x274180: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x274180u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x274184: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x274184u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x274188: 0xf8680000  sqc2        $vf8, 0x0($v1)
    ctx->pc = 0x274188u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x27418c: 0x3c023e22  lui         $v0, 0x3E22
    ctx->pc = 0x27418cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15906 << 16));
    // 0x274190: 0x3443f983  ori         $v1, $v0, 0xF983
    ctx->pc = 0x274190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63875);
    // 0x274194: 0x3c02b8c9  lui         $v0, 0xB8C9
    ctx->pc = 0x274194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47305 << 16));
    // 0x274198: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x274198u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x27419c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27419cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2741a0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2741a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2741a4: 0x0  nop
    ctx->pc = 0x2741a4u;
    // NOP
    // 0x2741a8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x2741a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x2741ac: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x2741acu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2741b0: 0xc0473da  jal         func_11CF68
    ctx->pc = 0x2741B0u;
    SET_GPR_U32(ctx, 31, 0x2741B8u);
    ctx->pc = 0x2741B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2741B0u;
    // 0x2741b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CF68u, 0x2741B0u, 0x2741B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2741B8u;
label_2741b8:
    // 0x2741b8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x2741b8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x2741bc: 0x4617a036  c.le.s      $f20, $f23
    ctx->pc = 0x2741bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2741c0: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x2741C0u;
    {
        const bool branch_taken_0x2741c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2741c0) {
            ctx->pc = 0x2741D8u;
            goto label_2741d8;
        }
    }
    ctx->pc = 0x2741C8u;
    // 0x2741c8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x2741c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x2741cc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2741ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2741d0: 0x0  nop
    ctx->pc = 0x2741d0u;
    // NOP
    // 0x2741d4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x2741d4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_2741d8:
    // 0x2741d8: 0x4614b002  mul.s       $f0, $f22, $f20
    ctx->pc = 0x2741d8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x2741dc: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x2741dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
    // 0x2741e0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x2741e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2741e4: 0x24a58250  addiu       $a1, $a1, -0x7DB0
    ctx->pc = 0x2741e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935120));
    // 0x2741e8: 0xc041028  jal         func_1040A0
    ctx->pc = 0x2741E8u;
    SET_GPR_U32(ctx, 31, 0x2741F0u);
    ctx->pc = 0x2741ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2741E8u;
    // 0x2741ec: 0x4600ab02  mul.s       $f12, $f21, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1040A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1040A0u, 0x2741E8u, 0x2741F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2741F0u;
label_2741f0:
    // 0x2741f0: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x2741f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2741f4: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x2741f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2741f8: 0xd8a80000  lqc2        $vf8, 0x0($a1)
    ctx->pc = 0x2741f8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2741fc: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x2741fcu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x274200: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x274200u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x274204: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x274204u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x274208: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x274208u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x27420c: 0x4be821bc  vmulax.xyzw $ACC, $vf4, $vf8x
    ctx->pc = 0x27420cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x274210: 0x4be828bd  vmadday.xyzw $ACC, $vf5, $vf8y
    ctx->pc = 0x274210u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x274214: 0x4be830be  vmaddaz.xyzw $ACC, $vf6, $vf8z
    ctx->pc = 0x274214u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x274218: 0x4be83a0b  vmaddw.xyzw $vf8, $vf7, $vf8w
    ctx->pc = 0x274218u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x27421c: 0xf8a80000  sqc2        $vf8, 0x0($a1)
    ctx->pc = 0x27421cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[8]));
    // 0x274220: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x274220u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274224: 0x3c03c100  lui         $v1, 0xC100
    ctx->pc = 0x274224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49408 << 16));
    // 0x274228: 0x3c024620  lui         $v0, 0x4620
    ctx->pc = 0x274228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17952 << 16));
    // 0x27422c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x27422cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x274230: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x274230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x274234: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x274234u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x274238: 0x0  nop
    ctx->pc = 0x274238u;
    // NOP
    // 0x27423c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x27423cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x274240: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x274240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274244: 0x0  nop
    ctx->pc = 0x274244u;
    // NOP
    // 0x274248: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x274248u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x27424c: 0x0  nop
    ctx->pc = 0x27424cu;
    // NOP
    // 0x274250: 0x0  nop
    ctx->pc = 0x274250u;
    // NOP
    // 0x274254: 0xc049c04  jal         func_127010
    ctx->pc = 0x274254u;
    SET_GPR_U32(ctx, 31, 0x27425Cu);
    ctx->pc = 0x127010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x127010u, 0x274254u, 0x27425Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27425Cu;
label_27425c:
    // 0x27425c: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x27425cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x274260: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x274260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x274264: 0xc049d28  jal         func_1274A0
    ctx->pc = 0x274264u;
    SET_GPR_U32(ctx, 31, 0x27426Cu);
    ctx->pc = 0x274268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274264u;
    // 0x274268: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1274A0u, 0x274264u, 0x27426Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27426Cu;
label_27426c:
    // 0x27426c: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x27426Cu;
    SET_GPR_U32(ctx, 31, 0x274274u);
    ctx->pc = 0x274270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27426Cu;
    // 0x274270: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x27426Cu, 0x274274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274274u;
label_274274:
    // 0x274274: 0x2403f400  addiu       $v1, $zero, -0xC00
    ctx->pc = 0x274274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294964224));
    // 0x274278: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x274278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27427c: 0x622823  subu        $a1, $v1, $v0
    ctx->pc = 0x27427cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x274280: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x274280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274284: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274288: 0xac650074  sw          $a1, 0x74($v1)
    ctx->pc = 0x274288u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 116), GPR_U32(ctx, 5));
    // 0x27428c: 0x904320e0  lbu         $v1, 0x20E0($v0)
    ctx->pc = 0x27428cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720E0u));
    // 0x274290: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x274290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274294: 0xc27af64  jal         func_9EBD90
    ctx->pc = 0x274294u;
    SET_GPR_U32(ctx, 31, 0x27429Cu);
    ctx->pc = 0x274298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274294u;
    // 0x274298: 0xa0430065  sb          $v1, 0x65($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9EBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9EBD90u, 0x274294u, 0x27429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27429Cu;
label_27429c:
    // 0x27429c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x27429Cu;
    {
        const bool branch_taken_0x27429c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2742A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27429Cu;
        // 0x2742a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27429c) {
            ctx->pc = 0x274418u;
            goto label_274418;
        }
    }
    ctx->pc = 0x2742A4u;
label_2742a4:
    // 0x2742a4: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x2742a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2742a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2742a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2742ac: 0x92820013  lbu         $v0, 0x13($s4)
    ctx->pc = 0x2742acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x2742b0: 0xc46c0010  lwc1        $f12, 0x10($v1)
    ctx->pc = 0x2742b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2742b4: 0xc46d0018  lwc1        $f13, 0x18($v1)
    ctx->pc = 0x2742b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2742b8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2742b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2742bc: 0xc25726c  jal         func_95C9B0
    ctx->pc = 0x2742BCu;
    SET_GPR_U32(ctx, 31, 0x2742C4u);
    ctx->pc = 0x2742C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2742BCu;
    // 0x2742c0: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x95C9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x95C9B0u, 0x2742BCu, 0x2742C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2742C4u;
label_2742c4:
    // 0x2742c4: 0x92840013  lbu         $a0, 0x13($s4)
    ctx->pc = 0x2742c4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 19)));
    // 0x2742c8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2742c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x2742cc: 0x24631853  addiu       $v1, $v1, 0x1853
    ctx->pc = 0x2742ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6227));
    // 0x2742d0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2742d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2742d4: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x2742d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x2742d8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x2742d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x2742dc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2742dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2742e0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2742e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2742e4: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2742E4u;
    {
        const bool branch_taken_0x2742e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2742e4) {
            ctx->pc = 0x2742E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2742E4u;
            // 0x2742e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2742F8u;
            goto label_2742f8;
        }
    }
    ctx->pc = 0x2742ECu;
    // 0x2742ec: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2742ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2742f0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2742f0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2742f4: 0x2010  mfhi        $a0
    ctx->pc = 0x2742f4u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_2742f8:
    // 0x2742f8: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2742f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2742fc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2742fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274300: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x274300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x274304: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x274304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x274308: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x274308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x27430c: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x27430cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x274310: 0x8e120114  lw          $s2, 0x114($s0)
    ctx->pc = 0x274310u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 276)));
    // 0x274314: 0xc27af64  jal         func_9EBD90
    ctx->pc = 0x274314u;
    SET_GPR_U32(ctx, 31, 0x27431Cu);
    ctx->pc = 0x274318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274314u;
    // 0x274318: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x9EBD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9EBD90u, 0x274314u, 0x27431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27431Cu;
label_27431c:
    // 0x27431c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x27431cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x274320: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x274320u;
    {
        const bool branch_taken_0x274320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x274320) {
            ctx->pc = 0x27435Cu;
            goto label_27435c;
        }
    }
    ctx->pc = 0x274328u;
    // 0x274328: 0x2a410080  slti        $at, $s2, 0x80
    ctx->pc = 0x274328u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x27432c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x27432Cu;
    {
        const bool branch_taken_0x27432c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x27432c) {
            ctx->pc = 0x27435Cu;
            goto label_27435c;
        }
    }
    ctx->pc = 0x274334u;
    // 0x274334: 0x8f838178  lw          $v1, -0x7E88($gp)
    ctx->pc = 0x274334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x274338: 0x3c02c300  lui         $v0, 0xC300
    ctx->pc = 0x274338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49920 << 16));
    // 0x27433c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x27433cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x274340: 0xc4610014  lwc1        $f1, 0x14($v1)
    ctx->pc = 0x274340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x274344: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x274344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x274348: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x274348u;
    {
        const bool branch_taken_0x274348 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x274348) {
            ctx->pc = 0x27435Cu;
            goto label_27435c;
        }
    }
    ctx->pc = 0x274350u;
    // 0x274350: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x274350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x274354: 0xa2020016  sb          $v0, 0x16($s0)
    ctx->pc = 0x274354u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
    // 0x274358: 0xa6000018  sh          $zero, 0x18($s0)
    ctx->pc = 0x274358u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 0));
label_27435c:
    // 0x27435c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x27435cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x274360: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274364: 0x906320ec  lbu         $v1, 0x20EC($v1)
    ctx->pc = 0x274364u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5720ECu));
    // 0x274368: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x274368u;
    {
        const bool branch_taken_0x274368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27436Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274368u;
        // 0x27436c: 0xac43213c  sw          $v1, 0x213C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8508), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274368) {
            ctx->pc = 0x274384u;
            goto label_274384;
        }
    }
    ctx->pc = 0x274370u;
label_274370:
    // 0x274370: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x274370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x274374: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274378: 0x9063191a  lbu         $v1, 0x191A($v1)
    ctx->pc = 0x274378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x57191Au));
    // 0x27437c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x27437cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x274380: 0xa043191a  sb          $v1, 0x191A($v0)
    ctx->pc = 0x274380u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x57191Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57191Au, _value); } while (0);
label_274384:
    // 0x274384: 0x12200023  beqz        $s1, . + 4 + (0x23 << 2)
    ctx->pc = 0x274384u;
    {
        const bool branch_taken_0x274384 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x274384) {
            ctx->pc = 0x274414u;
            goto label_274414;
        }
    }
    ctx->pc = 0x27438Cu;
    // 0x27438c: 0x8f848594  lw          $a0, -0x7A6C($gp)
    ctx->pc = 0x27438cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x274390: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x274390u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x274394: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274394u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x274398: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x274398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x27439c: 0xa080028b  sb          $zero, 0x28B($a0)
    ctx->pc = 0x27439cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 651), (uint8_t)GPR_U32(ctx, 0));
    // 0x2743a0: 0x92860000  lbu         $a2, 0x0($s4)
    ctx->pc = 0x2743a0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2743a4: 0x8f848594  lw          $a0, -0x7A6C($gp)
    ctx->pc = 0x2743a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2743a8: 0xa0860288  sb          $a2, 0x288($a0)
    ctx->pc = 0x2743a8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 648), (uint8_t)GPR_U32(ctx, 6));
    // 0x2743ac: 0xc68000e0  lwc1        $f0, 0xE0($s4)
    ctx->pc = 0x2743acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2743b0: 0x8f848594  lw          $a0, -0x7A6C($gp)
    ctx->pc = 0x2743b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2743b4: 0xe4800290  swc1        $f0, 0x290($a0)
    ctx->pc = 0x2743b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 656), bits); }
    // 0x2743b8: 0xc68000e4  lwc1        $f0, 0xE4($s4)
    ctx->pc = 0x2743b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2743bc: 0x8f848594  lw          $a0, -0x7A6C($gp)
    ctx->pc = 0x2743bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2743c0: 0xe4800294  swc1        $f0, 0x294($a0)
    ctx->pc = 0x2743c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 660), bits); }
    // 0x2743c4: 0xc68000e8  lwc1        $f0, 0xE8($s4)
    ctx->pc = 0x2743c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2743c8: 0x8f848594  lw          $a0, -0x7A6C($gp)
    ctx->pc = 0x2743c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2743cc: 0xe4800298  swc1        $f0, 0x298($a0)
    ctx->pc = 0x2743ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 664), bits); }
    // 0x2743d0: 0x92860000  lbu         $a2, 0x0($s4)
    ctx->pc = 0x2743d0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2743d4: 0x8f848178  lw          $a0, -0x7E88($gp)
    ctx->pc = 0x2743d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x2743d8: 0xa066184c  sb          $a2, 0x184C($v1)
    ctx->pc = 0x2743d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x2743dc: 0xa0461818  sb          $a2, 0x1818($v0)
    ctx->pc = 0x2743dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x571818u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571818u, _value); } while (0);
    // 0x2743e0: 0xa0850062  sb          $a1, 0x62($a0)
    ctx->pc = 0x2743e0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 98), (uint8_t)GPR_U32(ctx, 5));
    // 0x2743e4: 0x8f828594  lw          $v0, -0x7A6C($gp)
    ctx->pc = 0x2743e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935956)));
    // 0x2743e8: 0x24430284  addiu       $v1, $v0, 0x284
    ctx->pc = 0x2743e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 644));
    // 0x2743ec: 0x8c420284  lw          $v0, 0x284($v0)
    ctx->pc = 0x2743ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 644)));
    // 0x2743f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2743F0u;
    {
        const bool branch_taken_0x2743f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2743f0) {
            ctx->pc = 0x274400u;
            goto label_274400;
        }
    }
    ctx->pc = 0x2743F8u;
    // 0x2743f8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2743f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2743fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2743fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_274400:
    // 0x274400: 0x92840000  lbu         $a0, 0x0($s4)
    ctx->pc = 0x274400u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x274404: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x274404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x274408: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x274408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x27440c: 0xa064184c  sb          $a0, 0x184C($v1)
    ctx->pc = 0x27440cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x57184Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x57184Cu, _value); } while (0);
    // 0x274410: 0xa0441818  sb          $a0, 0x1818($v0)
    ctx->pc = 0x274410u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x571818u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x571818u, _value); } while (0);
label_274414:
    // 0x274414: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x274414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_274418:
    // 0x274418: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x274418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x27441c: 0xc7b80010  lwc1        $f24, 0x10($sp)
    ctx->pc = 0x27441cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x274420: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x274420u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x274424: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x274424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x274428: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x274428u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x27442c: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x27442cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x274430: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x274430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x274434: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x274434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x274438: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x274438u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27443c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x27443cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x274440: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x274440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x274444: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x274444u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x274448: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x274448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27444c: 0x3e00008  jr          $ra
    ctx->pc = 0x27444Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27444Cu;
        // 0x274450: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27444Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274454u;
    // 0x274454: 0x0  nop
    ctx->pc = 0x274454u;
    // NOP
    // 0x274458: 0x0  nop
    ctx->pc = 0x274458u;
    // NOP
    // 0x27445c: 0x0  nop
    ctx->pc = 0x27445cu;
    // NOP
    // 0x274460: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x274460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x274464: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x274464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x274468: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x274468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x27446c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27446cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274470: 0xc09ce64  jal         func_273990
    ctx->pc = 0x274470u;
    SET_GPR_U32(ctx, 31, 0x274478u);
    ctx->pc = 0x274474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274470u;
    // 0x274474: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x273990u;
    goto label_273990;
    ctx->pc = 0x274478u;
label_274478:
    // 0x274478: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x274478u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27447c: 0xc2e39b0  jal         func_B8E6C0
    ctx->pc = 0x27447Cu;
    SET_GPR_U32(ctx, 31, 0x274484u);
    ctx->pc = 0x274480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27447Cu;
    // 0x274480: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB8E6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB8E6C0u, 0x27447Cu, 0x274484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274484u;
label_274484:
    // 0x274484: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x274484u;
    {
        const bool branch_taken_0x274484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x274484) {
            ctx->pc = 0x274488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274484u;
            // 0x274488: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x274494u;
            goto label_274494;
        }
    }
    ctx->pc = 0x27448Cu;
label_27448c:
    // 0x27448c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27448Cu;
    {
        const bool branch_taken_0x27448c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27448Cu;
        // 0x274490: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27448c) {
            ctx->pc = 0x2744A4u;
            goto label_2744a4;
        }
    }
    ctx->pc = 0x274494u;
label_274494:
    // 0x274494: 0xc2e39fc  jal         func_B8E7F0
    ctx->pc = 0x274494u;
    SET_GPR_U32(ctx, 31, 0x27449Cu);
    ctx->pc = 0xB8E7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB8E7F0u, 0x274494u, 0x27449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27449Cu;
label_27449c:
    // 0x27449c: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x27449Cu;
    {
        const bool branch_taken_0x27449c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x27449c) {
            ctx->pc = 0x27448Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_27448c;
        }
    }
    ctx->pc = 0x2744A4u;
label_2744a4:
    // 0x2744a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2744a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2744a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2744a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2744ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2744acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2744b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2744B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2744B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2744B0u;
        // 0x2744b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2744B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2744B8u;
    // 0x2744b8: 0x0  nop
    ctx->pc = 0x2744b8u;
    // NOP
    // 0x2744bc: 0x0  nop
    ctx->pc = 0x2744bcu;
    // NOP
    ctx->pc = 0x2744c0u;
}
