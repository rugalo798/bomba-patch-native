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

// Function: sub_00337970
// Address: 0x337970 - 0x337ff0
void sub_00337970_0x337970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00337970_0x337970");
#endif

    switch (ctx->pc) {
        case 0x3379acu: goto label_3379ac;
        case 0x3379c0u: goto label_3379c0;
        case 0x3379e0u: goto label_3379e0;
        case 0x337a44u: goto label_337a44;
        case 0x337a68u: goto label_337a68;
        case 0x337ab0u: goto label_337ab0;
        case 0x337b44u: goto label_337b44;
        case 0x337b4cu: goto label_337b4c;
        case 0x337bacu: goto label_337bac;
        case 0x337c10u: goto label_337c10;
        case 0x337c24u: goto label_337c24;
        case 0x337c34u: goto label_337c34;
        case 0x337c44u: goto label_337c44;
        case 0x337c54u: goto label_337c54;
        case 0x337c80u: goto label_337c80;
        case 0x337cb4u: goto label_337cb4;
        case 0x337cccu: goto label_337ccc;
        case 0x337ce4u: goto label_337ce4;
        case 0x337cf8u: goto label_337cf8;
        case 0x337d08u: goto label_337d08;
        case 0x337d18u: goto label_337d18;
        case 0x337d20u: goto label_337d20;
        case 0x337d38u: goto label_337d38;
        case 0x337d40u: goto label_337d40;
        case 0x337d48u: goto label_337d48;
        case 0x337dd0u: goto label_337dd0;
        case 0x337de0u: goto label_337de0;
        case 0x337de8u: goto label_337de8;
        case 0x337df8u: goto label_337df8;
        case 0x337e00u: goto label_337e00;
        case 0x337e10u: goto label_337e10;
        case 0x337e20u: goto label_337e20;
        case 0x337e30u: goto label_337e30;
        case 0x337e38u: goto label_337e38;
        case 0x337e44u: goto label_337e44;
        case 0x337e54u: goto label_337e54;
        case 0x337e5cu: goto label_337e5c;
        case 0x337e68u: goto label_337e68;
        case 0x337e78u: goto label_337e78;
        case 0x337e88u: goto label_337e88;
        case 0x337e90u: goto label_337e90;
        case 0x337e98u: goto label_337e98;
        case 0x337ea4u: goto label_337ea4;
        case 0x337eb0u: goto label_337eb0;
        case 0x337ec4u: goto label_337ec4;
        case 0x337ed4u: goto label_337ed4;
        case 0x337ee0u: goto label_337ee0;
        case 0x337ef0u: goto label_337ef0;
        case 0x337f08u: goto label_337f08;
        case 0x337f18u: goto label_337f18;
        case 0x337f28u: goto label_337f28;
        case 0x337f38u: goto label_337f38;
        case 0x337f48u: goto label_337f48;
        case 0x337f58u: goto label_337f58;
        case 0x337f6cu: goto label_337f6c;
        case 0x337f80u: goto label_337f80;
        case 0x337f94u: goto label_337f94;
        case 0x337fa4u: goto label_337fa4;
        case 0x337fb4u: goto label_337fb4;
        case 0x337fbcu: goto label_337fbc;
        default: break;
    }

    ctx->pc = 0x337970u;

    // 0x337970: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x337970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x337974: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x337974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x337978: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x337978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x33797c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x33797cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x337980: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x337980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x337984: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x337984u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337988: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x337988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x33798c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33798cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x337990: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x337990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x337994: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x337994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x337998: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x337998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x33799c: 0x8c970040  lw          $s7, 0x40($a0)
    ctx->pc = 0x33799cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x3379a0: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x3379a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3379a4: 0xc0c7494  jal         func_31D250
    ctx->pc = 0x3379A4u;
    SET_GPR_U32(ctx, 31, 0x3379ACu);
    ctx->pc = 0x3379A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3379A4u;
    // 0x3379a8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x3379A4u, 0x3379ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3379ACu;
label_3379ac:
    // 0x3379ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3379acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3379b0: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x3379b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x3379b4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x3379b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x3379b8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x3379B8u;
    SET_GPR_U32(ctx, 31, 0x3379C0u);
    ctx->pc = 0x3379BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3379B8u;
    // 0x3379bc: 0x8ef10010  lw          $s1, 0x10($s7) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x3379B8u, 0x3379C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3379C0u;
label_3379c0:
    // 0x3379c0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x3379c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x3379c4: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x3379c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3379c8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x3379C8u;
    {
        const bool branch_taken_0x3379c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x3379c8) {
            ctx->pc = 0x3379E0u;
            goto label_3379e0;
        }
    }
    ctx->pc = 0x3379D0u;
    // 0x3379d0: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3379D0u;
    {
        const bool branch_taken_0x3379d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3379d0) {
            ctx->pc = 0x3379E0u;
            goto label_3379e0;
        }
    }
    ctx->pc = 0x3379D8u;
    // 0x3379d8: 0x100000db  b           . + 4 + (0xDB << 2)
    ctx->pc = 0x3379D8u;
    {
        const bool branch_taken_0x3379d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3379DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379D8u;
        // 0x3379dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3379d8) {
            ctx->pc = 0x337D48u;
            goto label_337d48;
        }
    }
    ctx->pc = 0x3379E0u;
label_3379e0:
    // 0x3379e0: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x3379e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x3379e4: 0x90441819  lbu         $a0, 0x1819($v0)
    ctx->pc = 0x3379e4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571819u));
    // 0x3379e8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x3379e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x3379ec: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x3379ECu;
    {
        const bool branch_taken_0x3379ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3379F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3379ECu;
        // 0x3379f0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3379ec) {
            ctx->pc = 0x337AA8u;
            goto label_337aa8;
        }
    }
    ctx->pc = 0x3379F4u;
    // 0x3379f4: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3379F4u;
    {
        const bool branch_taken_0x3379f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x3379f4) {
            ctx->pc = 0x3379F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3379F4u;
            // 0x3379f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337A08u;
            goto label_337a08;
        }
    }
    ctx->pc = 0x3379FCu;
    // 0x3379fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x3379fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x337a00: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x337a00u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x337a04: 0x2810  mfhi        $a1
    ctx->pc = 0x337a04u;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_337a08:
    // 0x337a08: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x337a08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x337a0c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x337a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x337a10: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x337a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x337a14: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x337a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x337a18: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x337a18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x337a1c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x337a1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x337a20: 0x86220014  lh          $v0, 0x14($s1)
    ctx->pc = 0x337a20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x337a24: 0xc62100e0  lwc1        $f1, 0xE0($s1)
    ctx->pc = 0x337a24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x337a28: 0xc62000e8  lwc1        $f0, 0xE8($s1)
    ctx->pc = 0x337a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x337a2c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x337a2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x337a30: 0x0  nop
    ctx->pc = 0x337a30u;
    // NOP
    // 0x337a34: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x337a34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x337a38: 0x46011302  mul.s       $f12, $f2, $f1
    ctx->pc = 0x337a38u;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x337a3c: 0xc0c902c  jal         func_3240B0
    ctx->pc = 0x337A3Cu;
    SET_GPR_U32(ctx, 31, 0x337A44u);
    ctx->pc = 0x337A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337A3Cu;
    // 0x337a40: 0x46020342  mul.s       $f13, $f0, $f2 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3240B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3240B0u, 0x337A3Cu, 0x337A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337A44u;
label_337a44:
    // 0x337a44: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x337A44u;
    {
        const bool branch_taken_0x337a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337a44) {
            ctx->pc = 0x337AA8u;
            goto label_337aa8;
        }
    }
    ctx->pc = 0x337A4Cu;
    // 0x337a4c: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x337a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x337a50: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x337a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x337a54: 0x9044181a  lbu         $a0, 0x181A($v0)
    ctx->pc = 0x337a54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x57181Au));
    // 0x337a58: 0x50830004  beql        $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x337A58u;
    {
        const bool branch_taken_0x337a58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x337a58) {
            ctx->pc = 0x337A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337A58u;
            // 0x337a5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337A6Cu;
            goto label_337a6c;
        }
    }
    ctx->pc = 0x337A60u;
    // 0x337a60: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x337a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x337a64: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x337a64u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_337a68:
    // 0x337a68: 0x2010  mfhi        $a0
    ctx->pc = 0x337a68u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_337a6c:
    // 0x337a6c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x337a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x337a70: 0x92230012  lbu         $v1, 0x12($s1)
    ctx->pc = 0x337a70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x337a74: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x337a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x337a78: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x337a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x337a7c: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x337a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x337a80: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x337a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x337a84: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x337a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x337a88: 0x90820012  lbu         $v0, 0x12($a0)
    ctx->pc = 0x337a88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 18)));
    // 0x337a8c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x337A8Cu;
    {
        const bool branch_taken_0x337a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x337a8c) {
            ctx->pc = 0x337AA8u;
            goto label_337aa8;
        }
    }
    ctx->pc = 0x337A94u;
    // 0x337a94: 0x90830016  lbu         $v1, 0x16($a0)
    ctx->pc = 0x337a94u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x337a98: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x337a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x337a9c: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x337A9Cu;
    {
        const bool branch_taken_0x337a9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x337a9c) {
            ctx->pc = 0x337AA8u;
            goto label_337aa8;
        }
    }
    ctx->pc = 0x337AA4u;
    // 0x337aa4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x337aa4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337aa8:
    // 0x337aa8: 0xc2d85c8  jal         func_B61720
    ctx->pc = 0x337AA8u;
    SET_GPR_U32(ctx, 31, 0x337AB0u);
    ctx->pc = 0x337AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337AA8u;
    // 0x337aac: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB61720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB61720u, 0x337AA8u, 0x337AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337AB0u;
label_337ab0:
    // 0x337ab0: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x337ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x337ab4: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x337ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x337ab8: 0x9065f705  lbu         $a1, -0x8FB($v1)
    ctx->pc = 0x337ab8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0xC7F705u));
    // 0x337abc: 0x50a40004  beql        $a1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x337ABCu;
    {
        const bool branch_taken_0x337abc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x337abc) {
            ctx->pc = 0x337AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337ABCu;
            // 0x337ac0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337AD0u;
            goto label_337ad0;
        }
    }
    ctx->pc = 0x337AC4u;
    // 0x337ac4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x337ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x337ac8: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x337ac8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x337acc: 0x2810  mfhi        $a1
    ctx->pc = 0x337accu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_337ad0:
    // 0x337ad0: 0x520c0  sll         $a0, $a1, 3
    ctx->pc = 0x337ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x337ad4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x337ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x337ad8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x337ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x337adc: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x337adcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x337ae0: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x337ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x337ae4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x337AE4u;
    {
        const bool branch_taken_0x337ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x337AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337AE4u;
        // 0x337ae8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337ae4) {
            ctx->pc = 0x337B38u;
            goto label_337b38;
        }
    }
    ctx->pc = 0x337AECu;
    // 0x337aec: 0x28410014  slti        $at, $v0, 0x14
    ctx->pc = 0x337aecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x337af0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x337AF0u;
    {
        const bool branch_taken_0x337af0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x337af0) {
            ctx->pc = 0x337B38u;
            goto label_337b38;
        }
    }
    ctx->pc = 0x337AF8u;
    // 0x337af8: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x337af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x337afc: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x337afcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x337b00: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x337b00u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x337b04: 0x3c024572  lui         $v0, 0x4572
    ctx->pc = 0x337b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17778 << 16));
    // 0x337b08: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x337b08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x337b0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x337b0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x337b10: 0x0  nop
    ctx->pc = 0x337b10u;
    // NOP
    // 0x337b14: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x337b14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x337b18: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x337B18u;
    {
        const bool branch_taken_0x337b18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x337b18) {
            ctx->pc = 0x337B38u;
            goto label_337b38;
        }
    }
    ctx->pc = 0x337B20u;
    // 0x337b20: 0x90830016  lbu         $v1, 0x16($a0)
    ctx->pc = 0x337b20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x337b24: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x337b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x337b28: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x337B28u;
    {
        const bool branch_taken_0x337b28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x337b28) {
            ctx->pc = 0x337B38u;
            goto label_337b38;
        }
    }
    ctx->pc = 0x337B30u;
    // 0x337b30: 0x90930000  lbu         $s3, 0x0($a0)
    ctx->pc = 0x337b30u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x337b34: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x337b34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_337b38:
    // 0x337b38: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x337b38u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x337b3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x337b3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337b40: 0x2631e1f0  addiu       $s1, $s1, -0x1E10
    ctx->pc = 0x337b40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294959600));
label_337b44:
    // 0x337b44: 0xc0bd940  jal         func_2F6500
    ctx->pc = 0x337B44u;
    SET_GPR_U32(ctx, 31, 0x337B4Cu);
    ctx->pc = 0x337B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337B44u;
    // 0x337b48: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6500u, 0x337B44u, 0x337B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337B4Cu;
label_337b4c:
    // 0x337b4c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x337B4Cu;
    {
        const bool branch_taken_0x337b4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337b4c) {
            ctx->pc = 0x337BACu;
            goto label_337bac;
        }
    }
    ctx->pc = 0x337B54u;
    // 0x337b54: 0x92250012  lbu         $a1, 0x12($s1)
    ctx->pc = 0x337b54u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 18)));
    // 0x337b58: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x337b58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x337b5c: 0x92230011  lbu         $v1, 0x11($s1)
    ctx->pc = 0x337b5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 17)));
    // 0x337b60: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x337b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x337b64: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x337b64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x337b68: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x337b68u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x337b6c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x337b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x337b70: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x337b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x337b74: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x337b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x337b78: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x337b78u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x337b7c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x337b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x337b80: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x337b80u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x337b84: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x337b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x337b88: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x337b88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x337b8c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x337b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x337b90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x337b90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x337b94: 0x904200f9  lbu         $v0, 0xF9($v0)
    ctx->pc = 0x337b94u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 249)));
    // 0x337b98: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x337B98u;
    {
        const bool branch_taken_0x337b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337b98) {
            ctx->pc = 0x337BACu;
            goto label_337bac;
        }
    }
    ctx->pc = 0x337BA0u;
    // 0x337ba0: 0x92330000  lbu         $s3, 0x0($s1)
    ctx->pc = 0x337ba0u;
    SET_GPR_ZE32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x337ba4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x337BA4u;
    {
        const bool branch_taken_0x337ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BA4u;
        // 0x337ba8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337ba4) {
            ctx->pc = 0x337BC0u;
            goto label_337bc0;
        }
    }
    ctx->pc = 0x337BACu;
label_337bac:
    // 0x337bac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x337bacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x337bb0: 0x2a420016  slti        $v0, $s2, 0x16
    ctx->pc = 0x337bb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x337bb4: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x337BB4u;
    {
        const bool branch_taken_0x337bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x337BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337BB4u;
        // 0x337bb8: 0x26310240  addiu       $s1, $s1, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 576));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337bb4) {
            ctx->pc = 0x337B44u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337b44;
        }
    }
    ctx->pc = 0x337BBCu;
    // 0x337bbc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x337bbcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337bc0:
    // 0x337bc0: 0x2951025  or          $v0, $s4, $s5
    ctx->pc = 0x337bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) | GPR_U64(ctx, 21));
    // 0x337bc4: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x337bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x337bc8: 0x5040005f  beql        $v0, $zero, . + 4 + (0x5F << 2)
    ctx->pc = 0x337BC8u;
    {
        const bool branch_taken_0x337bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337bc8) {
            ctx->pc = 0x337BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337BC8u;
            // 0x337bcc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337D48u;
            goto label_337d48;
        }
    }
    ctx->pc = 0x337BD0u;
    // 0x337bd0: 0x326300ff  andi        $v1, $s3, 0xFF
    ctx->pc = 0x337bd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x337bd4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x337bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x337bd8: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x337BD8u;
    {
        const bool branch_taken_0x337bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x337bd8) {
            ctx->pc = 0x337BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337BD8u;
            // 0x337bdc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337BECu;
            goto label_337bec;
        }
    }
    ctx->pc = 0x337BE0u;
    // 0x337be0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x337be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x337be4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x337be4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x337be8: 0x1810  mfhi        $v1
    ctx->pc = 0x337be8u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_337bec:
    // 0x337bec: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x337becu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x337bf0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x337bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337bf4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x337bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x337bf8: 0x27a400a8  addiu       $a0, $sp, 0xA8
    ctx->pc = 0x337bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x337bfc: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x337bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x337c00: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x337c00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x337c04: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x337c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x337c08: 0xc0cdffc  jal         func_337FF0
    ctx->pc = 0x337C08u;
    SET_GPR_U32(ctx, 31, 0x337C10u);
    ctx->pc = 0x337C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337C08u;
    // 0x337c0c: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x337FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x337FF0u, 0x337C08u, 0x337C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337C10u;
label_337c10:
    // 0x337c10: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x337c10u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x337c14: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x337c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x337c18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337c1c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x337C1Cu;
    SET_GPR_U32(ctx, 31, 0x337C24u);
    ctx->pc = 0x337C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337C1Cu;
    // 0x337c20: 0x27a600ac  addiu       $a2, $sp, 0xAC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x337C1Cu, 0x337C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337C24u;
label_337c24:
    // 0x337c24: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x337c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337c28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337c2c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337C2Cu;
    SET_GPR_U32(ctx, 31, 0x337C34u);
    ctx->pc = 0x337C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337C2Cu;
    // 0x337c30: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337C2Cu, 0x337C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337C34u;
label_337c34:
    // 0x337c34: 0x2913025  or          $a2, $s4, $s1
    ctx->pc = 0x337c34u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) | GPR_U64(ctx, 17));
    // 0x337c38: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337c3c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337C3Cu;
    SET_GPR_U32(ctx, 31, 0x337C44u);
    ctx->pc = 0x337C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337C3Cu;
    // 0x337c40: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337C3Cu, 0x337C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337C44u;
label_337c44:
    // 0x337c44: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x337c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337c48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337c48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337c4c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337C4Cu;
    SET_GPR_U32(ctx, 31, 0x337C54u);
    ctx->pc = 0x337C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337C4Cu;
    // 0x337c50: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337C4Cu, 0x337C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337C54u;
label_337c54:
    // 0x337c54: 0x92630016  lbu         $v1, 0x16($s3)
    ctx->pc = 0x337c54u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x337c58: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x337c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x337c5c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x337C5Cu;
    {
        const bool branch_taken_0x337c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x337C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C5Cu;
        // 0x337c60: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c5c) {
            ctx->pc = 0x337C74u;
            goto label_337c74;
        }
    }
    ctx->pc = 0x337C64u;
    // 0x337c64: 0x2402004e  addiu       $v0, $zero, 0x4E
    ctx->pc = 0x337c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 78));
    // 0x337c68: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x337C68u;
    {
        const bool branch_taken_0x337c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x337c68) {
            ctx->pc = 0x337C74u;
            goto label_337c74;
        }
    }
    ctx->pc = 0x337C70u;
    // 0x337c70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x337c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337c74:
    // 0x337c74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337c74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337c78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337C78u;
    SET_GPR_U32(ctx, 31, 0x337C80u);
    ctx->pc = 0x337C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337C78u;
    // 0x337c7c: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337C78u, 0x337C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337C80u;
label_337c80:
    // 0x337c80: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x337c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x337c84: 0x92630000  lbu         $v1, 0x0($s3)
    ctx->pc = 0x337c84u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x337c88: 0x9042181a  lbu         $v0, 0x181A($v0)
    ctx->pc = 0x337c88u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57181Au));
    // 0x337c8c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x337C8Cu;
    {
        const bool branch_taken_0x337c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x337C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337C8Cu;
        // 0x337c90: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337c8c) {
            ctx->pc = 0x337CA8u;
            goto label_337ca8;
        }
    }
    ctx->pc = 0x337C94u;
    // 0x337c94: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x337c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x337c98: 0x9042181b  lbu         $v0, 0x181B($v0)
    ctx->pc = 0x337c98u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x57181Bu));
    // 0x337c9c: 0x10430002  beq         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x337C9Cu;
    {
        const bool branch_taken_0x337c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x337c9c) {
            ctx->pc = 0x337CA8u;
            goto label_337ca8;
        }
    }
    ctx->pc = 0x337CA4u;
    // 0x337ca4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x337ca4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337ca8:
    // 0x337ca8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337cac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337CACu;
    SET_GPR_U32(ctx, 31, 0x337CB4u);
    ctx->pc = 0x337CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337CACu;
    // 0x337cb0: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337CACu, 0x337CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337CB4u;
label_337cb4:
    // 0x337cb4: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x337cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x337cb8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337cbc: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x337cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x337cc0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x337cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x337cc4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337CC4u;
    SET_GPR_U32(ctx, 31, 0x337CCCu);
    ctx->pc = 0x337CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337CC4u;
    // 0x337cc8: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337CC4u, 0x337CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337CCCu;
label_337ccc:
    // 0x337ccc: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x337cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x337cd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337cd4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x337cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x337cd8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x337cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x337cdc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337CDCu;
    SET_GPR_U32(ctx, 31, 0x337CE4u);
    ctx->pc = 0x337CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337CDCu;
    // 0x337ce0: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337CDCu, 0x337CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337CE4u;
label_337ce4:
    // 0x337ce4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x337ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x337ce8: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x337ce8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x337cec: 0x46000305  abs.s       $f12, $f0
    ctx->pc = 0x337cecu;
    ctx->f[12] = FPU_ABS_S(ctx->f[0]);
    // 0x337cf0: 0xc0c9060  jal         func_324180
    ctx->pc = 0x337CF0u;
    SET_GPR_U32(ctx, 31, 0x337CF8u);
    ctx->pc = 0x337CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337CF0u;
    // 0x337cf4: 0xc44d0018  lwc1        $f13, 0x18($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x337CF0u, 0x337CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337CF8u;
label_337cf8:
    // 0x337cf8: 0x2823024  and         $a2, $s4, $v0
    ctx->pc = 0x337cf8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 20) & GPR_U64(ctx, 2));
    // 0x337cfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x337cfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337d00: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337D00u;
    SET_GPR_U32(ctx, 31, 0x337D08u);
    ctx->pc = 0x337D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337D00u;
    // 0x337d04: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337D00u, 0x337D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337D08u;
label_337d08:
    // 0x337d08: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x337d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337d0c: 0x2404005b  addiu       $a0, $zero, 0x5B
    ctx->pc = 0x337d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    // 0x337d10: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x337D10u;
    SET_GPR_U32(ctx, 31, 0x337D18u);
    ctx->pc = 0x337D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337D10u;
    // 0x337d14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x337D10u, 0x337D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337D18u;
label_337d18:
    // 0x337d18: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x337D18u;
    {
        const bool branch_taken_0x337d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337d18) {
            ctx->pc = 0x337D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337D18u;
            // 0x337d1c: 0xaef00010  sw          $s0, 0x10($s7) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 23), 16), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337D40u;
            goto label_337d40;
        }
    }
    ctx->pc = 0x337D20u;
label_337d20:
    // 0x337d20: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x337d20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x337d24: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x337d24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x337d28: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x337d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337d2c: 0x24a578f0  addiu       $a1, $a1, 0x78F0
    ctx->pc = 0x337d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30960));
    // 0x337d30: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x337D30u;
    SET_GPR_U32(ctx, 31, 0x337D38u);
    ctx->pc = 0x337D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337D30u;
    // 0x337d34: 0x24c66cf8  addiu       $a2, $a2, 0x6CF8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x337D30u, 0x337D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337D38u;
label_337d38:
    // 0x337d38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x337D38u;
    {
        const bool branch_taken_0x337d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D38u;
        // 0x337d3c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337d38) {
            ctx->pc = 0x337D48u;
            goto label_337d48;
        }
    }
    ctx->pc = 0x337D40u;
label_337d40:
    // 0x337d40: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x337D40u;
    {
        const bool branch_taken_0x337d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D40u;
        // 0x337d44: 0xaed0002c  sw          $s0, 0x2C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 44), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337d40) {
            ctx->pc = 0x337D20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337d20;
        }
    }
    ctx->pc = 0x337D48u;
label_337d48:
    // 0x337d48: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x337d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x337d4c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x337d4cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x337d50: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x337d50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x337d54: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x337d54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x337d58: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x337d58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x337d5c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x337d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x337d60: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x337d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x337d64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x337d64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x337d68: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x337d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x337d6c: 0x3e00008  jr          $ra
    ctx->pc = 0x337D6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337D6Cu;
        // 0x337d70: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337D6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337D74u;
    // 0x337d74: 0x0  nop
    ctx->pc = 0x337d74u;
    // NOP
    // 0x337d78: 0x0  nop
    ctx->pc = 0x337d78u;
    // NOP
    // 0x337d7c: 0x0  nop
    ctx->pc = 0x337d7cu;
    // NOP
    // 0x337d80: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x337d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x337d84: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x337d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x337d88: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x337d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x337d8c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x337d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x337d90: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x337d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x337d94: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x337d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x337d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x337d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x337d9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x337d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x337da0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x337da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337da4: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x337da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x337da8: 0xc4400010  lwc1        $f0, 0x10($v0)
    ctx->pc = 0x337da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x337dac: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x337dacu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x337db0: 0x3c0245f8  lui         $v0, 0x45F8
    ctx->pc = 0x337db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17912 << 16));
    // 0x337db4: 0x3442c800  ori         $v0, $v0, 0xC800
    ctx->pc = 0x337db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)51200);
    // 0x337db8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x337db8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x337dbc: 0x0  nop
    ctx->pc = 0x337dbcu;
    // NOP
    // 0x337dc0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x337dc0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x337dc4: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x337DC4u;
    {
        const bool branch_taken_0x337dc4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x337dc4) {
            ctx->pc = 0x337DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337DC4u;
            // 0x337dc8: 0x27a4008f  addiu       $a0, $sp, 0x8F (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 143));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337DE0u;
            goto label_337de0;
        }
    }
    ctx->pc = 0x337DCCu;
    // 0x337dcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x337dccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337dd0:
    // 0x337dd0: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x337DD0u;
    {
        const bool branch_taken_0x337dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337dd0) {
            ctx->pc = 0x337DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337DD0u;
            // 0x337dd4: 0x27b40070  addiu       $s4, $sp, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337E44u;
            goto label_337e44;
        }
    }
    ctx->pc = 0x337DD8u;
    // 0x337dd8: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x337DD8u;
    {
        const bool branch_taken_0x337dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337DD8u;
        // 0x337ddc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337dd8) {
            ctx->pc = 0x337FC0u;
            goto label_337fc0;
        }
    }
    ctx->pc = 0x337DE0u;
label_337de0:
    // 0x337de0: 0xc0bda34  jal         func_2F68D0
    ctx->pc = 0x337DE0u;
    SET_GPR_U32(ctx, 31, 0x337DE8u);
    ctx->pc = 0x2F68D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F68D0u, 0x337DE0u, 0x337DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337DE8u;
label_337de8:
    // 0x337de8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x337DE8u;
    {
        const bool branch_taken_0x337de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337de8) {
            ctx->pc = 0x337DECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x337DE8u;
            // 0x337dec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337DF8u;
            goto label_337df8;
        }
    }
    ctx->pc = 0x337DF0u;
    // 0x337df0: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x337DF0u;
    {
        const bool branch_taken_0x337df0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337DF0u;
        // 0x337df4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337df0) {
            ctx->pc = 0x337DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337dd0;
        }
    }
    ctx->pc = 0x337DF8u;
label_337df8:
    // 0x337df8: 0xc310a50  jal         func_C42940
    ctx->pc = 0x337DF8u;
    SET_GPR_U32(ctx, 31, 0x337E00u);
    ctx->pc = 0xC42940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC42940u, 0x337DF8u, 0x337E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E00u;
label_337e00:
    // 0x337e00: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x337E00u;
    {
        const bool branch_taken_0x337e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337e00) {
            ctx->pc = 0x337E30u;
            goto label_337e30;
        }
    }
    ctx->pc = 0x337E08u;
    // 0x337e08: 0xc310a50  jal         func_C42940
    ctx->pc = 0x337E08u;
    SET_GPR_U32(ctx, 31, 0x337E10u);
    ctx->pc = 0x337E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E08u;
    // 0x337e0c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC42940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC42940u, 0x337E08u, 0x337E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E10u;
label_337e10:
    // 0x337e10: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x337E10u;
    {
        const bool branch_taken_0x337e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337e10) {
            ctx->pc = 0x337E30u;
            goto label_337e30;
        }
    }
    ctx->pc = 0x337E18u;
    // 0x337e18: 0xc310a50  jal         func_C42940
    ctx->pc = 0x337E18u;
    SET_GPR_U32(ctx, 31, 0x337E20u);
    ctx->pc = 0x337E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E18u;
    // 0x337e1c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC42940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC42940u, 0x337E18u, 0x337E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E20u;
label_337e20:
    // 0x337e20: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x337E20u;
    {
        const bool branch_taken_0x337e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x337e20) {
            ctx->pc = 0x337E30u;
            goto label_337e30;
        }
    }
    ctx->pc = 0x337E28u;
    // 0x337e28: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x337E28u;
    {
        const bool branch_taken_0x337e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E28u;
        // 0x337e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337e28) {
            ctx->pc = 0x337DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337dd0;
        }
    }
    ctx->pc = 0x337E30u;
label_337e30:
    // 0x337e30: 0xc0c6424  jal         func_319090
    ctx->pc = 0x337E30u;
    SET_GPR_U32(ctx, 31, 0x337E38u);
    ctx->pc = 0x337E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E30u;
    // 0x337e34: 0x93b0008f  lbu         $s0, 0x8F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 143)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x337E30u, 0x337E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E38u;
label_337e38:
    // 0x337e38: 0xa0501000  sb          $s0, 0x1000($v0)
    ctx->pc = 0x337e38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 16));
    // 0x337e3c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x337E3Cu;
    {
        const bool branch_taken_0x337e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E3Cu;
        // 0x337e40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337e3c) {
            ctx->pc = 0x337DD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337dd0;
        }
    }
    ctx->pc = 0x337E44u;
label_337e44:
    // 0x337e44: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x337e44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x337e48: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337e4c: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x337E4Cu;
    SET_GPR_U32(ctx, 31, 0x337E54u);
    ctx->pc = 0x337E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E4Cu;
    // 0x337e50: 0x27a60088  addiu       $a2, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x337E4Cu, 0x337E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E54u;
label_337e54:
    // 0x337e54: 0xc2eda84  jal         func_BB6A10
    ctx->pc = 0x337E54u;
    SET_GPR_U32(ctx, 31, 0x337E5Cu);
    ctx->pc = 0xBB6A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB6A10u, 0x337E54u, 0x337E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E5Cu;
label_337e5c:
    // 0x337e5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x337e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337e60: 0xc310a50  jal         func_C42940
    ctx->pc = 0x337E60u;
    SET_GPR_U32(ctx, 31, 0x337E68u);
    ctx->pc = 0x337E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E60u;
    // 0x337e64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC42940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC42940u, 0x337E60u, 0x337E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E68u;
label_337e68:
    // 0x337e68: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x337E68u;
    {
        const bool branch_taken_0x337e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337e68) {
            ctx->pc = 0x337E90u;
            goto label_337e90;
        }
    }
    ctx->pc = 0x337E70u;
    // 0x337e70: 0xc0ce21c  jal         func_338870
    ctx->pc = 0x337E70u;
    SET_GPR_U32(ctx, 31, 0x337E78u);
    ctx->pc = 0x337E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E70u;
    // 0x337e74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x338870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x338870u, 0x337E70u, 0x337E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E78u;
label_337e78:
    // 0x337e78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x337E78u;
    {
        const bool branch_taken_0x337e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x337e78) {
            ctx->pc = 0x337E90u;
            goto label_337e90;
        }
    }
    ctx->pc = 0x337E80u;
    // 0x337e80: 0xc2edab4  jal         func_BB6AD0
    ctx->pc = 0x337E80u;
    SET_GPR_U32(ctx, 31, 0x337E88u);
    ctx->pc = 0x337E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E80u;
    // 0x337e84: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBB6AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB6AD0u, 0x337E80u, 0x337E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E88u;
label_337e88:
    // 0x337e88: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x337E88u;
    {
        const bool branch_taken_0x337e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x337E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337E88u;
        // 0x337e8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x337e88) {
            ctx->pc = 0x337FC0u;
            goto label_337fc0;
        }
    }
    ctx->pc = 0x337E90u;
label_337e90:
    // 0x337e90: 0xc310a50  jal         func_C42940
    ctx->pc = 0x337E90u;
    SET_GPR_U32(ctx, 31, 0x337E98u);
    ctx->pc = 0x337E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E90u;
    // 0x337e94: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC42940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC42940u, 0x337E90u, 0x337E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337E98u;
label_337e98:
    // 0x337e98: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x337e98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337e9c: 0xc310a50  jal         func_C42940
    ctx->pc = 0x337E9Cu;
    SET_GPR_U32(ctx, 31, 0x337EA4u);
    ctx->pc = 0x337EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337E9Cu;
    // 0x337ea0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC42940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC42940u, 0x337E9Cu, 0x337EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337EA4u;
label_337ea4:
    // 0x337ea4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x337ea4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337ea8: 0xc310a50  jal         func_C42940
    ctx->pc = 0x337EA8u;
    SET_GPR_U32(ctx, 31, 0x337EB0u);
    ctx->pc = 0x337EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337EA8u;
    // 0x337eac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0xC42940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xC42940u, 0x337EA8u, 0x337EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337EB0u;
label_337eb0:
    // 0x337eb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x337eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337eb4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337eb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337eb8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x337eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x337ebc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337EBCu;
    SET_GPR_U32(ctx, 31, 0x337EC4u);
    ctx->pc = 0x337EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337EBCu;
    // 0x337ec0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337EBCu, 0x337EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337EC4u;
label_337ec4:
    // 0x337ec4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337ec8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x337ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x337ecc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337ECCu;
    SET_GPR_U32(ctx, 31, 0x337ED4u);
    ctx->pc = 0x337ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337ECCu;
    // 0x337ed0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337ECCu, 0x337ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337ED4u;
label_337ed4:
    // 0x337ed4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337ed8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x337ED8u;
    SET_GPR_U32(ctx, 31, 0x337EE0u);
    ctx->pc = 0x337EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337ED8u;
    // 0x337edc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x337ED8u, 0x337EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337EE0u;
label_337ee0:
    // 0x337ee0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x337ee0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337ee4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337ee8: 0xc0be0fc  jal         func_2F83F0
    ctx->pc = 0x337EE8u;
    SET_GPR_U32(ctx, 31, 0x337EF0u);
    ctx->pc = 0x337EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337EE8u;
    // 0x337eec: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F83F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F83F0u, 0x337EE8u, 0x337EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337EF0u;
label_337ef0:
    // 0x337ef0: 0x2a21025  or          $v0, $s5, $v0
    ctx->pc = 0x337ef0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | GPR_U64(ctx, 2));
    // 0x337ef4: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x337ef4u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x337ef8: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x337EF8u;
    {
        const bool branch_taken_0x337ef8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x337ef8) {
            ctx->pc = 0x337F0Cu;
            goto label_337f0c;
        }
    }
    ctx->pc = 0x337F00u;
    // 0x337f00: 0xc0c642c  jal         func_3190B0
    ctx->pc = 0x337F00u;
    SET_GPR_U32(ctx, 31, 0x337F08u);
    ctx->pc = 0x3190B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3190B0u, 0x337F00u, 0x337F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F08u;
label_337f08:
    // 0x337f08: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x337f08u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_337f0c:
    // 0x337f0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f10: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F10u;
    SET_GPR_U32(ctx, 31, 0x337F18u);
    ctx->pc = 0x337F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F10u;
    // 0x337f14: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F10u, 0x337F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F18u;
label_337f18:
    // 0x337f18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x337f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f20: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F20u;
    SET_GPR_U32(ctx, 31, 0x337F28u);
    ctx->pc = 0x337F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F20u;
    // 0x337f24: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F20u, 0x337F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F28u;
label_337f28:
    // 0x337f28: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f2c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x337f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x337f30: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F30u;
    SET_GPR_U32(ctx, 31, 0x337F38u);
    ctx->pc = 0x337F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F30u;
    // 0x337f34: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F30u, 0x337F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F38u;
label_337f38:
    // 0x337f38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f3c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x337f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x337f40: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F40u;
    SET_GPR_U32(ctx, 31, 0x337F48u);
    ctx->pc = 0x337F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F40u;
    // 0x337f44: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F40u, 0x337F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F48u;
label_337f48:
    // 0x337f48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x337f48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f4c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f50: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F50u;
    SET_GPR_U32(ctx, 31, 0x337F58u);
    ctx->pc = 0x337F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F50u;
    // 0x337f54: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F50u, 0x337F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F58u;
label_337f58:
    // 0x337f58: 0x3a020003  xori        $v0, $s0, 0x3
    ctx->pc = 0x337f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)3);
    // 0x337f5c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f60: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x337f60u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x337f64: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F64u;
    SET_GPR_U32(ctx, 31, 0x337F6Cu);
    ctx->pc = 0x337F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F64u;
    // 0x337f68: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F64u, 0x337F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F6Cu;
label_337f6c:
    // 0x337f6c: 0x3a020002  xori        $v0, $s0, 0x2
    ctx->pc = 0x337f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
    // 0x337f70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f74: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x337f74u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x337f78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F78u;
    SET_GPR_U32(ctx, 31, 0x337F80u);
    ctx->pc = 0x337F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F78u;
    // 0x337f7c: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F78u, 0x337F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F80u;
label_337f80:
    // 0x337f80: 0x2003026  xor         $a2, $s0, $zero
    ctx->pc = 0x337f80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 0));
    // 0x337f84: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f88: 0x2cc60001  sltiu       $a2, $a2, 0x1
    ctx->pc = 0x337f88u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x337f8c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F8Cu;
    SET_GPR_U32(ctx, 31, 0x337F94u);
    ctx->pc = 0x337F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F8Cu;
    // 0x337f90: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F8Cu, 0x337F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337F94u;
label_337f94:
    // 0x337f94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x337f94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f98: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x337f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337f9c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x337F9Cu;
    SET_GPR_U32(ctx, 31, 0x337FA4u);
    ctx->pc = 0x337FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337F9Cu;
    // 0x337fa0: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x337F9Cu, 0x337FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337FA4u;
label_337fa4:
    // 0x337fa4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x337fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x337fa8: 0x24040045  addiu       $a0, $zero, 0x45
    ctx->pc = 0x337fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x337fac: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x337FACu;
    SET_GPR_U32(ctx, 31, 0x337FB4u);
    ctx->pc = 0x337FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337FACu;
    // 0x337fb0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x337FACu, 0x337FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337FB4u;
label_337fb4:
    // 0x337fb4: 0xc2edab4  jal         func_BB6AD0
    ctx->pc = 0x337FB4u;
    SET_GPR_U32(ctx, 31, 0x337FBCu);
    ctx->pc = 0x337FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x337FB4u;
    // 0x337fb8: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBB6AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB6AD0u, 0x337FB4u, 0x337FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337FBCu;
label_337fbc:
    // 0x337fbc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x337fbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_337fc0:
    // 0x337fc0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x337fc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x337fc4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x337fc4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x337fc8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x337fc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x337fcc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x337fccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x337fd0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x337fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x337fd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x337fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x337fd8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x337fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x337fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x337FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x337FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x337FDCu;
        // 0x337fe0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337FE4u;
    // 0x337fe4: 0x0  nop
    ctx->pc = 0x337fe4u;
    // NOP
    // 0x337fe8: 0x0  nop
    ctx->pc = 0x337fe8u;
    // NOP
    // 0x337fec: 0x0  nop
    ctx->pc = 0x337fecu;
    // NOP
    ctx->pc = 0x337ff0u;
}
