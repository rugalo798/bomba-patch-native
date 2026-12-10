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

// Function: sub_0033BA00
// Address: 0x33ba00 - 0x33bca0
void sub_0033BA00_0x33ba00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033BA00_0x33ba00");
#endif

    switch (ctx->pc) {
        case 0x33ba00u: goto label_33ba00;
        case 0x33ba04u: goto label_33ba04;
        case 0x33ba08u: goto label_33ba08;
        case 0x33ba0cu: goto label_33ba0c;
        case 0x33ba10u: goto label_33ba10;
        case 0x33ba14u: goto label_33ba14;
        case 0x33ba18u: goto label_33ba18;
        case 0x33ba1cu: goto label_33ba1c;
        case 0x33ba20u: goto label_33ba20;
        case 0x33ba24u: goto label_33ba24;
        case 0x33ba28u: goto label_33ba28;
        case 0x33ba2cu: goto label_33ba2c;
        case 0x33ba30u: goto label_33ba30;
        case 0x33ba34u: goto label_33ba34;
        case 0x33ba38u: goto label_33ba38;
        case 0x33ba3cu: goto label_33ba3c;
        case 0x33ba40u: goto label_33ba40;
        case 0x33ba44u: goto label_33ba44;
        case 0x33ba48u: goto label_33ba48;
        case 0x33ba4cu: goto label_33ba4c;
        case 0x33ba50u: goto label_33ba50;
        case 0x33ba54u: goto label_33ba54;
        case 0x33ba58u: goto label_33ba58;
        case 0x33ba5cu: goto label_33ba5c;
        case 0x33ba60u: goto label_33ba60;
        case 0x33ba64u: goto label_33ba64;
        case 0x33ba68u: goto label_33ba68;
        case 0x33ba6cu: goto label_33ba6c;
        case 0x33ba70u: goto label_33ba70;
        case 0x33ba74u: goto label_33ba74;
        case 0x33ba78u: goto label_33ba78;
        case 0x33ba7cu: goto label_33ba7c;
        case 0x33ba80u: goto label_33ba80;
        case 0x33ba84u: goto label_33ba84;
        case 0x33ba88u: goto label_33ba88;
        case 0x33ba8cu: goto label_33ba8c;
        case 0x33ba90u: goto label_33ba90;
        case 0x33ba94u: goto label_33ba94;
        case 0x33ba98u: goto label_33ba98;
        case 0x33ba9cu: goto label_33ba9c;
        case 0x33baa0u: goto label_33baa0;
        case 0x33baa4u: goto label_33baa4;
        case 0x33baa8u: goto label_33baa8;
        case 0x33baacu: goto label_33baac;
        case 0x33bab0u: goto label_33bab0;
        case 0x33bab4u: goto label_33bab4;
        case 0x33bab8u: goto label_33bab8;
        case 0x33babcu: goto label_33babc;
        case 0x33bac0u: goto label_33bac0;
        case 0x33bac4u: goto label_33bac4;
        case 0x33bac8u: goto label_33bac8;
        case 0x33baccu: goto label_33bacc;
        case 0x33bad0u: goto label_33bad0;
        case 0x33bad4u: goto label_33bad4;
        case 0x33bad8u: goto label_33bad8;
        case 0x33badcu: goto label_33badc;
        case 0x33bae0u: goto label_33bae0;
        case 0x33bae4u: goto label_33bae4;
        case 0x33bae8u: goto label_33bae8;
        case 0x33baecu: goto label_33baec;
        case 0x33baf0u: goto label_33baf0;
        case 0x33baf4u: goto label_33baf4;
        case 0x33baf8u: goto label_33baf8;
        case 0x33bafcu: goto label_33bafc;
        case 0x33bb00u: goto label_33bb00;
        case 0x33bb04u: goto label_33bb04;
        case 0x33bb08u: goto label_33bb08;
        case 0x33bb0cu: goto label_33bb0c;
        case 0x33bb10u: goto label_33bb10;
        case 0x33bb14u: goto label_33bb14;
        case 0x33bb18u: goto label_33bb18;
        case 0x33bb1cu: goto label_33bb1c;
        case 0x33bb20u: goto label_33bb20;
        case 0x33bb24u: goto label_33bb24;
        case 0x33bb28u: goto label_33bb28;
        case 0x33bb2cu: goto label_33bb2c;
        case 0x33bb30u: goto label_33bb30;
        case 0x33bb34u: goto label_33bb34;
        case 0x33bb38u: goto label_33bb38;
        case 0x33bb3cu: goto label_33bb3c;
        case 0x33bb40u: goto label_33bb40;
        case 0x33bb44u: goto label_33bb44;
        case 0x33bb48u: goto label_33bb48;
        case 0x33bb4cu: goto label_33bb4c;
        case 0x33bb50u: goto label_33bb50;
        case 0x33bb54u: goto label_33bb54;
        case 0x33bb58u: goto label_33bb58;
        case 0x33bb5cu: goto label_33bb5c;
        case 0x33bb60u: goto label_33bb60;
        case 0x33bb64u: goto label_33bb64;
        case 0x33bb68u: goto label_33bb68;
        case 0x33bb6cu: goto label_33bb6c;
        case 0x33bb70u: goto label_33bb70;
        case 0x33bb74u: goto label_33bb74;
        case 0x33bb78u: goto label_33bb78;
        case 0x33bb7cu: goto label_33bb7c;
        case 0x33bb80u: goto label_33bb80;
        case 0x33bb84u: goto label_33bb84;
        case 0x33bb88u: goto label_33bb88;
        case 0x33bb8cu: goto label_33bb8c;
        case 0x33bb90u: goto label_33bb90;
        case 0x33bb94u: goto label_33bb94;
        case 0x33bb98u: goto label_33bb98;
        case 0x33bb9cu: goto label_33bb9c;
        case 0x33bba0u: goto label_33bba0;
        case 0x33bba4u: goto label_33bba4;
        case 0x33bba8u: goto label_33bba8;
        case 0x33bbacu: goto label_33bbac;
        case 0x33bbb0u: goto label_33bbb0;
        case 0x33bbb4u: goto label_33bbb4;
        case 0x33bbb8u: goto label_33bbb8;
        case 0x33bbbcu: goto label_33bbbc;
        case 0x33bbc0u: goto label_33bbc0;
        case 0x33bbc4u: goto label_33bbc4;
        case 0x33bbc8u: goto label_33bbc8;
        case 0x33bbccu: goto label_33bbcc;
        case 0x33bbd0u: goto label_33bbd0;
        case 0x33bbd4u: goto label_33bbd4;
        case 0x33bbd8u: goto label_33bbd8;
        case 0x33bbdcu: goto label_33bbdc;
        case 0x33bbe0u: goto label_33bbe0;
        case 0x33bbe4u: goto label_33bbe4;
        case 0x33bbe8u: goto label_33bbe8;
        case 0x33bbecu: goto label_33bbec;
        case 0x33bbf0u: goto label_33bbf0;
        case 0x33bbf4u: goto label_33bbf4;
        case 0x33bbf8u: goto label_33bbf8;
        case 0x33bbfcu: goto label_33bbfc;
        case 0x33bc00u: goto label_33bc00;
        case 0x33bc04u: goto label_33bc04;
        case 0x33bc08u: goto label_33bc08;
        case 0x33bc0cu: goto label_33bc0c;
        case 0x33bc10u: goto label_33bc10;
        case 0x33bc14u: goto label_33bc14;
        case 0x33bc18u: goto label_33bc18;
        case 0x33bc1cu: goto label_33bc1c;
        case 0x33bc20u: goto label_33bc20;
        case 0x33bc24u: goto label_33bc24;
        case 0x33bc28u: goto label_33bc28;
        case 0x33bc2cu: goto label_33bc2c;
        case 0x33bc30u: goto label_33bc30;
        case 0x33bc34u: goto label_33bc34;
        case 0x33bc38u: goto label_33bc38;
        case 0x33bc3cu: goto label_33bc3c;
        case 0x33bc40u: goto label_33bc40;
        case 0x33bc44u: goto label_33bc44;
        case 0x33bc48u: goto label_33bc48;
        case 0x33bc4cu: goto label_33bc4c;
        case 0x33bc50u: goto label_33bc50;
        case 0x33bc54u: goto label_33bc54;
        case 0x33bc58u: goto label_33bc58;
        case 0x33bc5cu: goto label_33bc5c;
        case 0x33bc60u: goto label_33bc60;
        case 0x33bc64u: goto label_33bc64;
        case 0x33bc68u: goto label_33bc68;
        case 0x33bc6cu: goto label_33bc6c;
        case 0x33bc70u: goto label_33bc70;
        case 0x33bc74u: goto label_33bc74;
        case 0x33bc78u: goto label_33bc78;
        case 0x33bc7cu: goto label_33bc7c;
        case 0x33bc80u: goto label_33bc80;
        case 0x33bc84u: goto label_33bc84;
        case 0x33bc88u: goto label_33bc88;
        case 0x33bc8cu: goto label_33bc8c;
        case 0x33bc90u: goto label_33bc90;
        case 0x33bc94u: goto label_33bc94;
        case 0x33bc98u: goto label_33bc98;
        case 0x33bc9cu: goto label_33bc9c;
        default: break;
    }

    ctx->pc = 0x33ba00u;

label_33ba00:
    // 0x33ba00: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33ba00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33ba04:
    // 0x33ba04: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33ba04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_33ba08:
    // 0x33ba08: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x33ba08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_33ba0c:
    // 0x33ba0c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_33ba10:
    // 0x33ba10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33ba10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33ba14:
    // 0x33ba14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x33ba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_33ba18:
    // 0x33ba18: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x33ba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_33ba1c:
    // 0x33ba1c: 0xc464a960  lwc1        $f4, -0x56A0($v1)
    ctx->pc = 0x33ba1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294945120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
label_33ba20:
    // 0x33ba20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33ba20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33ba24:
    // 0x33ba24: 0xc443a964  lwc1        $f3, -0x569C($v0)
    ctx->pc = 0x33ba24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294945124)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_33ba28:
    // 0x33ba28: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33ba28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_33ba2c:
    // 0x33ba2c: 0xc462a968  lwc1        $f2, -0x5698($v1)
    ctx->pc = 0x33ba2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294945128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_33ba30:
    // 0x33ba30: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x33ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_33ba34:
    // 0x33ba34: 0xc441a96c  lwc1        $f1, -0x5694($v0)
    ctx->pc = 0x33ba34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294945132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33ba38:
    // 0x33ba38: 0xe7a40040  swc1        $f4, 0x40($sp)
    ctx->pc = 0x33ba38u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_33ba3c:
    // 0x33ba3c: 0xe7a30044  swc1        $f3, 0x44($sp)
    ctx->pc = 0x33ba3cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
label_33ba40:
    // 0x33ba40: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x33ba40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
label_33ba44:
    // 0x33ba44: 0xc460a970  lwc1        $f0, -0x5690($v1)
    ctx->pc = 0x33ba44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294945136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_33ba48:
    // 0x33ba48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_33ba4c:
    // 0x33ba4c: 0xe7a20048  swc1        $f2, 0x48($sp)
    ctx->pc = 0x33ba4cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_33ba50:
    // 0x33ba50: 0xe7a1004c  swc1        $f1, 0x4C($sp)
    ctx->pc = 0x33ba50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
label_33ba54:
    // 0x33ba54: 0x90431819  lbu         $v1, 0x1819($v0)
    ctx->pc = 0x33ba54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6169)));
label_33ba58:
    // 0x33ba58: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x33ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_33ba5c:
    // 0x33ba5c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
label_33ba60:
    if (ctx->pc == 0x33BA60u) {
        ctx->pc = 0x33BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA5Cu;
        // 0x33ba60: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA64u;
        goto label_33ba64;
    }
    ctx->pc = 0x33BA5Cu;
    {
        const bool branch_taken_0x33ba5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA5Cu;
        // 0x33ba60: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ba5c) {
            ctx->pc = 0x33BA78u;
            goto label_33ba78;
        }
    }
    ctx->pc = 0x33BA64u;
label_33ba64:
    // 0x33ba64: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x33ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_33ba68:
    // 0x33ba68: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x33ba68u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_33ba6c:
    // 0x33ba6c: 0x0  nop
    ctx->pc = 0x33ba6cu;
    // NOP
label_33ba70:
    // 0x33ba70: 0x10000002  b           . + 4 + (0x2 << 2)
label_33ba74:
    if (ctx->pc == 0x33BA74u) {
        ctx->pc = 0x33BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA70u;
        // 0x33ba74: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA78u;
        goto label_33ba78;
    }
    ctx->pc = 0x33BA70u;
    {
        const bool branch_taken_0x33ba70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA70u;
        // 0x33ba74: 0x2010  mfhi        $a0 (Delay Slot)
        SET_GPR_U64(ctx, 4, ctx->hi);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ba70) {
            ctx->pc = 0x33BA7Cu;
            goto label_33ba7c;
        }
    }
    ctx->pc = 0x33BA78u;
label_33ba78:
    // 0x33ba78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x33ba78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33ba7c:
    // 0x33ba7c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x33ba7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_33ba80:
    // 0x33ba80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x33ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
label_33ba84:
    // 0x33ba84: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x33ba84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_33ba88:
    // 0x33ba88: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x33ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
label_33ba8c:
    // 0x33ba8c: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x33ba8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
label_33ba90:
    // 0x33ba90: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x33ba90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_33ba94:
    // 0x33ba94: 0xc0bcdec  jal         func_2F37B0
label_33ba98:
    if (ctx->pc == 0x33BA98u) {
        ctx->pc = 0x33BA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BA94u;
        // 0x33ba98: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BA9Cu;
        goto label_33ba9c;
    }
    ctx->pc = 0x33BA94u;
    SET_GPR_U32(ctx, 31, 0x33BA9Cu);
    ctx->pc = 0x33BA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BA94u;
    // 0x33ba98: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x33BA94u, 0x33BA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BA9Cu;
label_33ba9c:
    // 0x33ba9c: 0xc0bc978  jal         func_2F25E0
label_33baa0:
    if (ctx->pc == 0x33BAA0u) {
        ctx->pc = 0x33BAA4u;
        goto label_33baa4;
    }
    ctx->pc = 0x33BA9Cu;
    SET_GPR_U32(ctx, 31, 0x33BAA4u);
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x33BA9Cu, 0x33BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BAA4u;
label_33baa4:
    // 0x33baa4: 0xc0c5afc  jal         func_316BF0
label_33baa8:
    if (ctx->pc == 0x33BAA8u) {
        ctx->pc = 0x33BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BAA4u;
        // 0x33baa8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BAACu;
        goto label_33baac;
    }
    ctx->pc = 0x33BAA4u;
    SET_GPR_U32(ctx, 31, 0x33BAACu);
    ctx->pc = 0x33BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BAA4u;
    // 0x33baa8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x33BAA4u, 0x33BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BAACu;
label_33baac:
    // 0x33baac: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
label_33bab0:
    if (ctx->pc == 0x33BAB0u) {
        ctx->pc = 0x33BAB4u;
        goto label_33bab4;
    }
    ctx->pc = 0x33BAACu;
    {
        const bool branch_taken_0x33baac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33baac) {
            ctx->pc = 0x33BB8Cu;
            goto label_33bb8c;
        }
    }
    ctx->pc = 0x33BAB4u;
label_33bab4:
    // 0x33bab4: 0x12200035  beqz        $s1, . + 4 + (0x35 << 2)
label_33bab8:
    if (ctx->pc == 0x33BAB8u) {
        ctx->pc = 0x33BABCu;
        goto label_33babc;
    }
    ctx->pc = 0x33BAB4u;
    {
        const bool branch_taken_0x33bab4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bab4) {
            ctx->pc = 0x33BB8Cu;
            goto label_33bb8c;
        }
    }
    ctx->pc = 0x33BABCu;
label_33babc:
    // 0x33babc: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x33babcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_33bac0:
    // 0x33bac0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x33bac0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_33bac4:
    // 0x33bac4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x33bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
label_33bac8:
    // 0x33bac8: 0x8c420040  lw          $v0, 0x40($v0)
    ctx->pc = 0x33bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
label_33bacc:
    // 0x33bacc: 0x40f809  jalr        $v0
label_33bad0:
    if (ctx->pc == 0x33BAD0u) {
        ctx->pc = 0x33BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BACCu;
        // 0x33bad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BAD4u;
        goto label_33bad4;
    }
    ctx->pc = 0x33BACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33BAD4u);
        ctx->pc = 0x33BAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BACCu;
        // 0x33bad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BACCu, 0x33BAD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33BAD4u;
label_33bad4:
    // 0x33bad4: 0x8e080038  lw          $t0, 0x38($s0)
    ctx->pc = 0x33bad4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_33bad8:
    // 0x33bad8: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33bad8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
label_33badc:
    // 0x33badc: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x33badcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_33bae0:
    // 0x33bae0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33bae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33bae4:
    // 0x33bae4: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33bae4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33bae8:
    // 0x33bae8: 0x24040037  addiu       $a0, $zero, 0x37
    ctx->pc = 0x33bae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
label_33baec:
    // 0x33baec: 0x24a5b9d0  addiu       $a1, $a1, -0x4630
    ctx->pc = 0x33baecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949328));
label_33baf0:
    // 0x33baf0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x33baf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_33baf4:
    // 0x33baf4: 0x24e76d48  addiu       $a3, $a3, 0x6D48
    ctx->pc = 0x33baf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27976));
label_33baf8:
    // 0x33baf8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x33baf8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_33bafc:
    // 0x33bafc: 0xae080038  sw          $t0, 0x38($s0)
    ctx->pc = 0x33bafcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 8));
label_33bb00:
    // 0x33bb00: 0xc0c71c4  jal         func_31C710
label_33bb04:
    if (ctx->pc == 0x33BB04u) {
        ctx->pc = 0x33BB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB00u;
        // 0x33bb04: 0xa0436edd  sb          $v1, 0x6EDD($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 28381), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB08u;
        goto label_33bb08;
    }
    ctx->pc = 0x33BB00u;
    SET_GPR_U32(ctx, 31, 0x33BB08u);
    ctx->pc = 0x33BB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB00u;
    // 0x33bb04: 0xa0436edd  sb          $v1, 0x6EDD($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 28381), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x33BB00u, 0x33BB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB08u;
label_33bb08:
    // 0x33bb08: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x33bb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_33bb0c:
    // 0x33bb0c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x33bb0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_33bb10:
    // 0x33bb10: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_33bb14:
    if (ctx->pc == 0x33BB14u) {
        ctx->pc = 0x33BB18u;
        goto label_33bb18;
    }
    ctx->pc = 0x33BB10u;
    {
        const bool branch_taken_0x33bb10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bb10) {
            ctx->pc = 0x33BB84u;
            goto label_33bb84;
        }
    }
    ctx->pc = 0x33BB18u;
label_33bb18:
    // 0x33bb18: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33bb18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
label_33bb1c:
    // 0x33bb1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33bb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33bb20:
    // 0x33bb20: 0x24846ed8  addiu       $a0, $a0, 0x6ED8
    ctx->pc = 0x33bb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28376));
label_33bb24:
    // 0x33bb24: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33bb24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_33bb28:
    // 0x33bb28: 0xc06fbc0  jal         func_1BEF00
label_33bb2c:
    if (ctx->pc == 0x33BB2Cu) {
        ctx->pc = 0x33BB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB28u;
        // 0x33bb2c: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB30u;
        goto label_33bb30;
    }
    ctx->pc = 0x33BB28u;
    SET_GPR_U32(ctx, 31, 0x33BB30u);
    ctx->pc = 0x33BB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB28u;
    // 0x33bb2c: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33BB28u, 0x33BB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB30u;
label_33bb30:
    // 0x33bb30: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33bb30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
label_33bb34:
    // 0x33bb34: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33bb34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
label_33bb38:
    // 0x33bb38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33bb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33bb3c:
    // 0x33bb3c: 0x24a5bf30  addiu       $a1, $a1, -0x40D0
    ctx->pc = 0x33bb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950704));
label_33bb40:
    // 0x33bb40: 0xc0c7110  jal         func_31C440
label_33bb44:
    if (ctx->pc == 0x33BB44u) {
        ctx->pc = 0x33BB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB40u;
        // 0x33bb44: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB48u;
        goto label_33bb48;
    }
    ctx->pc = 0x33BB40u;
    SET_GPR_U32(ctx, 31, 0x33BB48u);
    ctx->pc = 0x33BB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB40u;
    // 0x33bb44: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33BB40u, 0x33BB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB48u;
label_33bb48:
    // 0x33bb48: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33bb4c:
    // 0x33bb4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33bb4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33bb50:
    // 0x33bb50: 0xa0406edd  sb          $zero, 0x6EDD($v0)
    ctx->pc = 0x33bb50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28381), (uint8_t)GPR_U32(ctx, 0));
label_33bb54:
    // 0x33bb54: 0xc0c70f0  jal         func_31C3C0
label_33bb58:
    if (ctx->pc == 0x33BB58u) {
        ctx->pc = 0x33BB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB54u;
        // 0x33bb58: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB5Cu;
        goto label_33bb5c;
    }
    ctx->pc = 0x33BB54u;
    SET_GPR_U32(ctx, 31, 0x33BB5Cu);
    ctx->pc = 0x33BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB54u;
    // 0x33bb58: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33BB54u, 0x33BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB5Cu;
label_33bb5c:
    // 0x33bb5c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x33bb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
label_33bb60:
    // 0x33bb60: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33bb60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_33bb64:
    // 0x33bb64: 0xc0c9160  jal         func_324580
label_33bb68:
    if (ctx->pc == 0x33BB68u) {
        ctx->pc = 0x33BB6Cu;
        goto label_33bb6c;
    }
    ctx->pc = 0x33BB64u;
    SET_GPR_U32(ctx, 31, 0x33BB6Cu);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x33BB64u, 0x33BB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB6Cu;
label_33bb6c:
    // 0x33bb6c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33bb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33bb70:
    // 0x33bb70: 0xc0c70e8  jal         func_31C3A0
label_33bb74:
    if (ctx->pc == 0x33BB74u) {
        ctx->pc = 0x33BB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB70u;
        // 0x33bb74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB78u;
        goto label_33bb78;
    }
    ctx->pc = 0x33BB70u;
    SET_GPR_U32(ctx, 31, 0x33BB78u);
    ctx->pc = 0x33BB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB70u;
    // 0x33bb74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3A0u, 0x33BB70u, 0x33BB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB78u;
label_33bb78:
    // 0x33bb78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33bb78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33bb7c:
    // 0x33bb7c: 0xc0c70f0  jal         func_31C3C0
label_33bb80:
    if (ctx->pc == 0x33BB80u) {
        ctx->pc = 0x33BB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB7Cu;
        // 0x33bb80: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB84u;
        goto label_33bb84;
    }
    ctx->pc = 0x33BB7Cu;
    SET_GPR_U32(ctx, 31, 0x33BB84u);
    ctx->pc = 0x33BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BB7Cu;
    // 0x33bb80: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33BB7Cu, 0x33BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BB84u;
label_33bb84:
    // 0x33bb84: 0x10000040  b           . + 4 + (0x40 << 2)
label_33bb88:
    if (ctx->pc == 0x33BB88u) {
        ctx->pc = 0x33BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB84u;
        // 0x33bb88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BB8Cu;
        goto label_33bb8c;
    }
    ctx->pc = 0x33BB84u;
    {
        const bool branch_taken_0x33bb84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BB84u;
        // 0x33bb88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bb84) {
            ctx->pc = 0x33BC88u;
            goto label_33bc88;
        }
    }
    ctx->pc = 0x33BB8Cu;
label_33bb8c:
    // 0x33bb8c: 0x86420014  lh          $v0, 0x14($s2)
    ctx->pc = 0x33bb8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 20)));
label_33bb90:
    // 0x33bb90: 0xc7a10060  lwc1        $f1, 0x60($sp)
    ctx->pc = 0x33bb90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_33bb94:
    // 0x33bb94: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x33bb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_33bb98:
    // 0x33bb98: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x33bb98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_33bb9c:
    // 0x33bb9c: 0x0  nop
    ctx->pc = 0x33bb9cu;
    // NOP
label_33bba0:
    // 0x33bba0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x33bba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
label_33bba4:
    // 0x33bba4: 0x46020b02  mul.s       $f12, $f1, $f2
    ctx->pc = 0x33bba4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_33bba8:
    // 0x33bba8: 0xc0c9060  jal         func_324180
label_33bbac:
    if (ctx->pc == 0x33BBACu) {
        ctx->pc = 0x33BBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBA8u;
        // 0x33bbac: 0x46020342  mul.s       $f13, $f0, $f2 (Delay Slot)
        ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BBB0u;
        goto label_33bbb0;
    }
    ctx->pc = 0x33BBA8u;
    SET_GPR_U32(ctx, 31, 0x33BBB0u);
    ctx->pc = 0x33BBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BBA8u;
    // 0x33bbac: 0x46020342  mul.s       $f13, $f0, $f2 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x33BBA8u, 0x33BBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BBB0u;
label_33bbb0:
    // 0x33bbb0: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_33bbb4:
    if (ctx->pc == 0x33BBB4u) {
        ctx->pc = 0x33BBB8u;
        goto label_33bbb8;
    }
    ctx->pc = 0x33BBB0u;
    {
        const bool branch_taken_0x33bbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bbb0) {
            ctx->pc = 0x33BC3Cu;
            goto label_33bc3c;
        }
    }
    ctx->pc = 0x33BBB8u;
label_33bbb8:
    // 0x33bbb8: 0x12200020  beqz        $s1, . + 4 + (0x20 << 2)
label_33bbbc:
    if (ctx->pc == 0x33BBBCu) {
        ctx->pc = 0x33BBC0u;
        goto label_33bbc0;
    }
    ctx->pc = 0x33BBB8u;
    {
        const bool branch_taken_0x33bbb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bbb8) {
            ctx->pc = 0x33BC3Cu;
            goto label_33bc3c;
        }
    }
    ctx->pc = 0x33BBC0u;
label_33bbc0:
    // 0x33bbc0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x33bbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
label_33bbc4:
    // 0x33bbc4: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x33bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_33bbc8:
    // 0x33bbc8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x33bbc8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_33bbcc:
    // 0x33bbcc: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x33bbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_33bbd0:
    // 0x33bbd0: 0xc0c9160  jal         func_324580
label_33bbd4:
    if (ctx->pc == 0x33BBD4u) {
        ctx->pc = 0x33BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BBD0u;
        // 0x33bbd4: 0x628823  subu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BBD8u;
        goto label_33bbd8;
    }
    ctx->pc = 0x33BBD0u;
    SET_GPR_U32(ctx, 31, 0x33BBD8u);
    ctx->pc = 0x33BBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BBD0u;
    // 0x33bbd4: 0x628823  subu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x33BBD0u, 0x33BBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BBD8u;
label_33bbd8:
    // 0x33bbd8: 0x51082a  slt         $at, $v0, $s1
    ctx->pc = 0x33bbd8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_33bbdc:
    // 0x33bbdc: 0x1020ffe9  beqz        $at, . + 4 + (-0x17 << 2)
label_33bbe0:
    if (ctx->pc == 0x33BBE0u) {
        ctx->pc = 0x33BBE4u;
        goto label_33bbe4;
    }
    ctx->pc = 0x33BBDCu;
    {
        const bool branch_taken_0x33bbdc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bbdc) {
            ctx->pc = 0x33BB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33bb84;
        }
    }
    ctx->pc = 0x33BBE4u;
label_33bbe4:
    // 0x33bbe4: 0x8e020038  lw          $v0, 0x38($s0)
    ctx->pc = 0x33bbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_33bbe8:
    // 0x33bbe8: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_33bbec:
    if (ctx->pc == 0x33BBECu) {
        ctx->pc = 0x33BBF0u;
        goto label_33bbf0;
    }
    ctx->pc = 0x33BBE8u;
    {
        const bool branch_taken_0x33bbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33bbe8) {
            ctx->pc = 0x33BB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33bb84;
        }
    }
    ctx->pc = 0x33BBF0u;
label_33bbf0:
    // 0x33bbf0: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33bbf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
label_33bbf4:
    // 0x33bbf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33bbf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33bbf8:
    // 0x33bbf8: 0x24846ed8  addiu       $a0, $a0, 0x6ED8
    ctx->pc = 0x33bbf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28376));
label_33bbfc:
    // 0x33bbfc: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33bbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_33bc00:
    // 0x33bc00: 0xc06fbc0  jal         func_1BEF00
label_33bc04:
    if (ctx->pc == 0x33BC04u) {
        ctx->pc = 0x33BC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC00u;
        // 0x33bc04: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC08u;
        goto label_33bc08;
    }
    ctx->pc = 0x33BC00u;
    SET_GPR_U32(ctx, 31, 0x33BC08u);
    ctx->pc = 0x33BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BC00u;
    // 0x33bc04: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33BC00u, 0x33BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BC08u;
label_33bc08:
    // 0x33bc08: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33bc08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
label_33bc0c:
    // 0x33bc0c: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33bc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
label_33bc10:
    // 0x33bc10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33bc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33bc14:
    // 0x33bc14: 0x24a5bf30  addiu       $a1, $a1, -0x40D0
    ctx->pc = 0x33bc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950704));
label_33bc18:
    // 0x33bc18: 0xc0c7110  jal         func_31C440
label_33bc1c:
    if (ctx->pc == 0x33BC1Cu) {
        ctx->pc = 0x33BC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC18u;
        // 0x33bc1c: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC20u;
        goto label_33bc20;
    }
    ctx->pc = 0x33BC18u;
    SET_GPR_U32(ctx, 31, 0x33BC20u);
    ctx->pc = 0x33BC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BC18u;
    // 0x33bc1c: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33BC18u, 0x33BC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BC20u;
label_33bc20:
    // 0x33bc20: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33bc20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33bc24:
    // 0x33bc24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33bc24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33bc28:
    // 0x33bc28: 0xa0406edd  sb          $zero, 0x6EDD($v0)
    ctx->pc = 0x33bc28u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28381), (uint8_t)GPR_U32(ctx, 0));
label_33bc2c:
    // 0x33bc2c: 0xc0c70f0  jal         func_31C3C0
label_33bc30:
    if (ctx->pc == 0x33BC30u) {
        ctx->pc = 0x33BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC2Cu;
        // 0x33bc30: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC34u;
        goto label_33bc34;
    }
    ctx->pc = 0x33BC2Cu;
    SET_GPR_U32(ctx, 31, 0x33BC34u);
    ctx->pc = 0x33BC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BC2Cu;
    // 0x33bc30: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33BC2Cu, 0x33BC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BC34u;
label_33bc34:
    // 0x33bc34: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
label_33bc38:
    if (ctx->pc == 0x33BC38u) {
        ctx->pc = 0x33BC3Cu;
        goto label_33bc3c;
    }
    ctx->pc = 0x33BC34u;
    {
        const bool branch_taken_0x33bc34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bc34) {
            ctx->pc = 0x33BB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33bb84;
        }
    }
    ctx->pc = 0x33BC3Cu;
label_33bc3c:
    // 0x33bc3c: 0x3c04005f  lui         $a0, 0x5F
    ctx->pc = 0x33bc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)95 << 16));
label_33bc40:
    // 0x33bc40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33bc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33bc44:
    // 0x33bc44: 0x24846ed8  addiu       $a0, $a0, 0x6ED8
    ctx->pc = 0x33bc44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28376));
label_33bc48:
    // 0x33bc48: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x33bc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_33bc4c:
    // 0x33bc4c: 0xc06fbc0  jal         func_1BEF00
label_33bc50:
    if (ctx->pc == 0x33BC50u) {
        ctx->pc = 0x33BC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC4Cu;
        // 0x33bc50: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC54u;
        goto label_33bc54;
    }
    ctx->pc = 0x33BC4Cu;
    SET_GPR_U32(ctx, 31, 0x33BC54u);
    ctx->pc = 0x33BC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BC4Cu;
    // 0x33bc50: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x33BC4Cu, 0x33BC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BC54u;
label_33bc54:
    // 0x33bc54: 0x3c050034  lui         $a1, 0x34
    ctx->pc = 0x33bc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)52 << 16));
label_33bc58:
    // 0x33bc58: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x33bc58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
label_33bc5c:
    // 0x33bc5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33bc5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33bc60:
    // 0x33bc60: 0x24a5bf30  addiu       $a1, $a1, -0x40D0
    ctx->pc = 0x33bc60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950704));
label_33bc64:
    // 0x33bc64: 0xc0c7110  jal         func_31C440
label_33bc68:
    if (ctx->pc == 0x33BC68u) {
        ctx->pc = 0x33BC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC64u;
        // 0x33bc68: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC6Cu;
        goto label_33bc6c;
    }
    ctx->pc = 0x33BC64u;
    SET_GPR_U32(ctx, 31, 0x33BC6Cu);
    ctx->pc = 0x33BC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BC64u;
    // 0x33bc68: 0x24c66d48  addiu       $a2, $a2, 0x6D48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x33BC64u, 0x33BC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BC6Cu;
label_33bc6c:
    // 0x33bc6c: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x33bc6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
label_33bc70:
    // 0x33bc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33bc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33bc74:
    // 0x33bc74: 0xa0406edd  sb          $zero, 0x6EDD($v0)
    ctx->pc = 0x33bc74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28381), (uint8_t)GPR_U32(ctx, 0));
label_33bc78:
    // 0x33bc78: 0xc0c70f0  jal         func_31C3C0
label_33bc7c:
    if (ctx->pc == 0x33BC7Cu) {
        ctx->pc = 0x33BC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC78u;
        // 0x33bc7c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BC80u;
        goto label_33bc80;
    }
    ctx->pc = 0x33BC78u;
    SET_GPR_U32(ctx, 31, 0x33BC80u);
    ctx->pc = 0x33BC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BC78u;
    // 0x33bc7c: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C3C0u, 0x33BC78u, 0x33BC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BC80u;
label_33bc80:
    // 0x33bc80: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
label_33bc84:
    if (ctx->pc == 0x33BC84u) {
        ctx->pc = 0x33BC88u;
        goto label_33bc88;
    }
    ctx->pc = 0x33BC80u;
    {
        const bool branch_taken_0x33bc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bc80) {
            ctx->pc = 0x33BB84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_33bb84;
        }
    }
    ctx->pc = 0x33BC88u;
label_33bc88:
    // 0x33bc88: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x33bc88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_33bc8c:
    // 0x33bc8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33bc8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33bc90:
    // 0x33bc90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33bc90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33bc94:
    // 0x33bc94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x33bc94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_33bc98:
    // 0x33bc98: 0x3e00008  jr          $ra
label_33bc9c:
    if (ctx->pc == 0x33BC9Cu) {
        ctx->pc = 0x33BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC98u;
        // 0x33bc9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BCA0u;
        goto label_fallthrough_0x33bc98;
    }
    ctx->pc = 0x33BC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BC98u;
        // 0x33bc9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33bc98:
    ctx->pc = 0x33BCA0u;
}
