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

// Function: sub_001C6C40
// Address: 0x1c6c40 - 0x1c6e90
void sub_001C6C40_0x1c6c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6C40_0x1c6c40");
#endif

    switch (ctx->pc) {
        case 0x1c6ce0u: goto label_1c6ce0;
        case 0x1c6d0cu: goto label_1c6d0c;
        case 0x1c6d48u: goto label_1c6d48;
        case 0x1c6d88u: goto label_1c6d88;
        case 0x1c6dacu: goto label_1c6dac;
        case 0x1c6dc0u: goto label_1c6dc0;
        case 0x1c6df8u: goto label_1c6df8;
        case 0x1c6e38u: goto label_1c6e38;
        case 0x1c6e50u: goto label_1c6e50;
        case 0x1c6e58u: goto label_1c6e58;
        default: break;
    }

    ctx->pc = 0x1c6c40u;

    // 0x1c6c40: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1c6c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1c6c44: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x1c6c44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x1c6c48: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c6c48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c6c4c: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x1c6c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c6c50: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c6c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c6c54: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x1c6c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c6c58: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c6c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c6c5c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1c6c5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6c60: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c6c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c6c64: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c6c64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c6c68: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c6c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c6c6c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1c6c6cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6c70: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c6c74: 0x27a500b8  addiu       $a1, $sp, 0xB8
    ctx->pc = 0x1c6c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c6c78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c6c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c6c7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c6c80: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c6c80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6c84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c6c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c6c88: 0x8c93000c  lw          $s3, 0xC($a0)
    ctx->pc = 0x1c6c88u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c6c8c: 0xafa700ac  sw          $a3, 0xAC($sp)
    ctx->pc = 0x1c6c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 7));
    // 0x1c6c90: 0x94840002  lhu         $a0, 0x2($a0)
    ctx->pc = 0x1c6c90u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c6c94: 0x24970002  addiu       $s7, $a0, 0x2
    ctx->pc = 0x1c6c94u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x1c6c98: 0xafa000f0  sw          $zero, 0xF0($sp)
    ctx->pc = 0x1c6c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 0));
    // 0x1c6c9c: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x1c6c9cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1c6ca0: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1c6ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1c6ca4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1c6ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1c6ca8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c6ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c6cac: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c6cacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c6cb0: 0xafa000f4  sw          $zero, 0xF4($sp)
    ctx->pc = 0x1c6cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 0));
    // 0x1c6cb4: 0xafa000c0  sw          $zero, 0xC0($sp)
    ctx->pc = 0x1c6cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
    // 0x1c6cb8: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1c6cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1c6cbc: 0xacc00020  sw          $zero, 0x20($a2)
    ctx->pc = 0x1c6cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 0));
    // 0x1c6cc0: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c6cc0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c6cc4: 0xaca00020  sw          $zero, 0x20($a1)
    ctx->pc = 0x1c6cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    // 0x1c6cc8: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c6cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c6ccc: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x1c6cccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x1c6cd0: 0xafa000f8  sw          $zero, 0xF8($sp)
    ctx->pc = 0x1c6cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
    // 0x1c6cd4: 0x10200060  beqz        $at, . + 4 + (0x60 << 2)
    ctx->pc = 0x1C6CD4u;
    {
        const bool branch_taken_0x1c6cd4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6CD4u;
        // 0x1c6cd8: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6cd4) {
            ctx->pc = 0x1C6E58u;
            goto label_1c6e58;
        }
    }
    ctx->pc = 0x1C6CDCu;
    // 0x1c6cdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c6cdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6ce0:
    // 0x1c6ce0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c6ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6ce4: 0x242001a  div         $zero, $s2, $v0
    ctx->pc = 0x1c6ce4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 18);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1c6ce8: 0xb010  mfhi        $s6
    ctx->pc = 0x1c6ce8u;
    SET_GPR_U64(ctx, 22, ctx->hi);
    // 0x1c6cec: 0x12600058  beqz        $s3, . + 4 + (0x58 << 2)
    ctx->pc = 0x1C6CECu;
    {
        const bool branch_taken_0x1c6cec = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6CECu;
        // 0x1c6cf0: 0x8fc40008  lw          $a0, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6cec) {
            ctx->pc = 0x1C6E50u;
            goto label_1c6e50;
        }
    }
    ctx->pc = 0x1C6CF4u;
    // 0x1c6cf4: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x1c6cf4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1c6cf8: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c6cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c6cfc: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1c6cfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1c6d00: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6d04: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c6d04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c6d08: 0x82a021  addu        $s4, $a0, $v0
    ctx->pc = 0x1c6d08u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c6d0c:
    // 0x1c6d0c: 0xc6800000  lwc1        $f0, 0x0($s4)
    ctx->pc = 0x1c6d0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d10: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x1c6d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x1c6d14: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6d18: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c6d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c6d1c: 0x245000b0  addiu       $s0, $v0, 0xB0
    ctx->pc = 0x1c6d1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1c6d20: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c6d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6d24: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x1c6d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c6d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c6d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d2c: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1c6d2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1c6d30: 0xc6800004  lwc1        $f0, 0x4($s4)
    ctx->pc = 0x1c6d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d34: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c6d34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c6d38: 0xc6800008  lwc1        $f0, 0x8($s4)
    ctx->pc = 0x1c6d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6d3c: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1c6d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c6d40: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C6D40u;
    SET_GPR_U32(ctx, 31, 0x1C6D48u);
    ctx->pc = 0x1C6D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6D40u;
    // 0x1c6d44: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C6D40u, 0x1C6D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6D48u;
label_1c6d48:
    // 0x1c6d48: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x1c6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x1c6d4c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c6d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6d50: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c6d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6d54: 0xe44000f0  swc1        $f0, 0xF0($v0)
    ctx->pc = 0x1c6d54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 240), bits); }
    // 0x1c6d58: 0x9282000c  lbu         $v0, 0xC($s4)
    ctx->pc = 0x1c6d58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x1c6d5c: 0x9286000d  lbu         $a2, 0xD($s4)
    ctx->pc = 0x1c6d5cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 13)));
    // 0x1c6d60: 0x9285000e  lbu         $a1, 0xE($s4)
    ctx->pc = 0x1c6d60u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 14)));
    // 0x1c6d64: 0x9284000f  lbu         $a0, 0xF($s4)
    ctx->pc = 0x1c6d64u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 15)));
    // 0x1c6d68: 0xa3a200e8  sb          $v0, 0xE8($sp)
    ctx->pc = 0x1c6d68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 232), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c6d6c: 0x27a200e9  addiu       $v0, $sp, 0xE9
    ctx->pc = 0x1c6d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 233));
    // 0x1c6d70: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x1c6d70u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c6d74: 0x27a200ea  addiu       $v0, $sp, 0xEA
    ctx->pc = 0x1c6d74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 234));
    // 0x1c6d78: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6D78u;
    {
        const bool branch_taken_0x1c6d78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6D78u;
        // 0x1c6d7c: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6d78) {
            ctx->pc = 0x1C6D88u;
            goto label_1c6d88;
        }
    }
    ctx->pc = 0x1C6D80u;
    // 0x1c6d80: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6D80u;
    {
        const bool branch_taken_0x1c6d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6D80u;
        // 0x1c6d84: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6d80) {
            ctx->pc = 0x1C6D8Cu;
            goto label_1c6d8c;
        }
    }
    ctx->pc = 0x1C6D88u;
label_1c6d88:
    // 0x1c6d88: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1c6d88u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
label_1c6d8c:
    // 0x1c6d8c: 0x27a200eb  addiu       $v0, $sp, 0xEB
    ctx->pc = 0x1c6d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 235));
    // 0x1c6d90: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c6d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6d94: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c6d94u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c6d98: 0x27a200ec  addiu       $v0, $sp, 0xEC
    ctx->pc = 0x1c6d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 236));
    // 0x1c6d9c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c6d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c6da0: 0xdfa600e8  ld          $a2, 0xE8($sp)
    ctx->pc = 0x1c6da0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x1c6da4: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6DA4u;
    SET_GPR_U32(ctx, 31, 0x1C6DACu);
    ctx->pc = 0x1C6DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6DA4u;
    // 0x1c6da8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6DA4u, 0x1C6DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DACu;
label_1c6dac:
    // 0x1c6dac: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c6dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c6db0: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1c6db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c6db4: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1c6db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c6db8: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C6DB8u;
    SET_GPR_U32(ctx, 31, 0x1C6DC0u);
    ctx->pc = 0x1C6DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6DB8u;
    // 0x1c6dbc: 0x24140004  addiu       $s4, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C6DB8u, 0x1C6DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DC0u;
label_1c6dc0:
    // 0x1c6dc0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6DC0u;
    {
        const bool branch_taken_0x1c6dc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6dc0) {
            ctx->pc = 0x1C6DCCu;
            goto label_1c6dcc;
        }
    }
    ctx->pc = 0x1C6DC8u;
    // 0x1c6dc8: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c6dc8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c6dcc:
    // 0x1c6dcc: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x1c6dccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1c6dd0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C6DD0u;
    {
        const bool branch_taken_0x1c6dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6dd0) {
            ctx->pc = 0x1C6E04u;
            goto label_1c6e04;
        }
    }
    ctx->pc = 0x1C6DD8u;
    // 0x1c6dd8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1c6dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1c6ddc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c6ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6de0: 0x9042a581  lbu         $v0, -0x5A7F($v0)
    ctx->pc = 0x1c6de0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x50A581u));
    // 0x1c6de4: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C6DE4u;
    {
        const bool branch_taken_0x1c6de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c6de4) {
            ctx->pc = 0x1C6E04u;
            goto label_1c6e04;
        }
    }
    ctx->pc = 0x1C6DECu;
    // 0x1c6dec: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c6decu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c6df0: 0xc072b9c  jal         func_1CAE70
    ctx->pc = 0x1C6DF0u;
    SET_GPR_U32(ctx, 31, 0x1C6DF8u);
    ctx->pc = 0x1C6DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6DF0u;
    // 0x1c6df4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAE70u, 0x1C6DF0u, 0x1C6DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6DF8u;
label_1c6df8:
    // 0x1c6df8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6DF8u;
    {
        const bool branch_taken_0x1c6df8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c6df8) {
            ctx->pc = 0x1C6E04u;
            goto label_1c6e04;
        }
    }
    ctx->pc = 0x1C6E00u;
    // 0x1c6e00: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x1c6e00u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c6e04:
    // 0x1c6e04: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c6e04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c6e08: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c6e08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e0c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c6e0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c6e10: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c6e10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6e14: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c6e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c6e18: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c6e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c6e1c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c6e1cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c6e20: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c6e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c6e24: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c6e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c6e28: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c6e28u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c6e2c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c6e2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c6e30: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6E30u;
    SET_GPR_U32(ctx, 31, 0x1C6E38u);
    ctx->pc = 0x1C6E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6E30u;
    // 0x1c6e34: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6E30u, 0x1C6E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6E38u;
label_1c6e38:
    // 0x1c6e38: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1c6e38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1c6e3c: 0x257182a  slt         $v1, $s2, $s7
    ctx->pc = 0x1c6e3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1c6e40: 0x1460ffa7  bnez        $v1, . + 4 + (-0x59 << 2)
    ctx->pc = 0x1C6E40u;
    {
        const bool branch_taken_0x1c6e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6E40u;
        // 0x1c6e44: 0x26310018  addiu       $s1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6e40) {
            ctx->pc = 0x1C6CE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6ce0;
        }
    }
    ctx->pc = 0x1C6E48u;
    // 0x1c6e48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6E48u;
    {
        const bool branch_taken_0x1c6e48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6E48u;
        // 0x1c6e4c: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6e48) {
            ctx->pc = 0x1C6E5Cu;
            goto label_1c6e5c;
        }
    }
    ctx->pc = 0x1C6E50u;
label_1c6e50:
    // 0x1c6e50: 0x1000ffae  b           . + 4 + (-0x52 << 2)
    ctx->pc = 0x1C6E50u;
    {
        const bool branch_taken_0x1c6e50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6E50u;
        // 0x1c6e54: 0x91a021  addu        $s4, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6e50) {
            ctx->pc = 0x1C6D0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6d0c;
        }
    }
    ctx->pc = 0x1C6E58u;
label_1c6e58:
    // 0x1c6e58: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c6e58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c6e5c:
    // 0x1c6e5c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c6e5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c6e60: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c6e60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c6e64: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c6e64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c6e68: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c6e68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c6e6c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c6e6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c6e70: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c6e70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6e74: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c6e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c6e78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c6e78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6e7c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c6e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6e80: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6E80u;
        // 0x1c6e84: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6E80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6E88u;
    // 0x1c6e88: 0x0  nop
    ctx->pc = 0x1c6e88u;
    // NOP
    // 0x1c6e8c: 0x0  nop
    ctx->pc = 0x1c6e8cu;
    // NOP
    ctx->pc = 0x1c6e90u;
}
