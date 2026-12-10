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

// Function: sub_001C6E90
// Address: 0x1c6e90 - 0x1c70a0
void sub_001C6E90_0x1c6e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C6E90_0x1c6e90");
#endif

    switch (ctx->pc) {
        case 0x1c6f1cu: goto label_1c6f1c;
        case 0x1c6f50u: goto label_1c6f50;
        case 0x1c6f8cu: goto label_1c6f8c;
        case 0x1c6fccu: goto label_1c6fcc;
        case 0x1c6ff0u: goto label_1c6ff0;
        case 0x1c7004u: goto label_1c7004;
        case 0x1c7044u: goto label_1c7044;
        case 0x1c705cu: goto label_1c705c;
        case 0x1c7064u: goto label_1c7064;
        default: break;
    }

    ctx->pc = 0x1c6e90u;

    // 0x1c6e90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x1c6e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x1c6e94: 0x3c073f80  lui         $a3, 0x3F80
    ctx->pc = 0x1c6e94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16256 << 16));
    // 0x1c6e98: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1c6e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1c6e9c: 0x27a600b4  addiu       $a2, $sp, 0xB4
    ctx->pc = 0x1c6e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c6ea0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1c6ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1c6ea4: 0x27a300bc  addiu       $v1, $sp, 0xBC
    ctx->pc = 0x1c6ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c6ea8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1c6ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1c6eac: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x1c6eacu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6eb0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c6eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c6eb4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1c6eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1c6eb8: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x1c6eb8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ebc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1c6ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1c6ec0: 0x27a500b8  addiu       $a1, $sp, 0xB8
    ctx->pc = 0x1c6ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c6ec4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c6ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c6ec8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c6ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c6ecc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1c6eccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6ed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c6ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c6ed4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c6ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c6ed8: 0x8c94000c  lw          $s4, 0xC($a0)
    ctx->pc = 0x1c6ed8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x1c6edc: 0xafa700ac  sw          $a3, 0xAC($sp)
    ctx->pc = 0x1c6edcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 7));
    // 0x1c6ee0: 0x94840002  lhu         $a0, 0x2($a0)
    ctx->pc = 0x1c6ee0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x1c6ee4: 0x24970001  addiu       $s7, $a0, 0x1
    ctx->pc = 0x1c6ee4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1c6ee8: 0xafa000d8  sw          $zero, 0xD8($sp)
    ctx->pc = 0x1c6ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 0));
    // 0x1c6eec: 0x17082a  slt         $at, $zero, $s7
    ctx->pc = 0x1c6eecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1c6ef0: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x1c6ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x1c6ef4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1c6ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1c6ef8: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1c6ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1c6efc: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x1c6efcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x1c6f00: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x1c6f00u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x1c6f04: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x1c6f04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x1c6f08: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x1c6f08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x1c6f0c: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1c6f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x1c6f10: 0x10200054  beqz        $at, . + 4 + (0x54 << 2)
    ctx->pc = 0x1C6F10u;
    {
        const bool branch_taken_0x1c6f10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F10u;
        // 0x1c6f14: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f10) {
            ctx->pc = 0x1C7064u;
            goto label_1c7064;
        }
    }
    ctx->pc = 0x1C6F18u;
    // 0x1c6f18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1c6f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c6f1c:
    // 0x1c6f1c: 0x6610004  bgez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6F1Cu;
    {
        const bool branch_taken_0x1c6f1c = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x1C6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F1Cu;
        // 0x1c6f20: 0x32710001  andi        $s1, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f1c) {
            ctx->pc = 0x1C6F30u;
            goto label_1c6f30;
        }
    }
    ctx->pc = 0x1C6F24u;
    // 0x1c6f24: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6F24u;
    {
        const bool branch_taken_0x1c6f24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c6f24) {
            ctx->pc = 0x1C6F30u;
            goto label_1c6f30;
        }
    }
    ctx->pc = 0x1C6F2Cu;
    // 0x1c6f2c: 0x2631fffe  addiu       $s1, $s1, -0x2
    ctx->pc = 0x1c6f2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967294));
label_1c6f30:
    // 0x1c6f30: 0x1280004a  beqz        $s4, . + 4 + (0x4A << 2)
    ctx->pc = 0x1C6F30u;
    {
        const bool branch_taken_0x1c6f30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6F30u;
        // 0x1c6f34: 0x8fc40008  lw          $a0, 0x8($fp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6f30) {
            ctx->pc = 0x1C705Cu;
            goto label_1c705c;
        }
    }
    ctx->pc = 0x1C6F38u;
    // 0x1c6f38: 0x96830000  lhu         $v1, 0x0($s4)
    ctx->pc = 0x1c6f38u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1c6f3c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1c6f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1c6f40: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x1c6f40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x1c6f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c6f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c6f48: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c6f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c6f4c: 0x82a821  addu        $s5, $a0, $v0
    ctx->pc = 0x1c6f4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1c6f50:
    // 0x1c6f50: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x1c6f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f54: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x1c6f54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x1c6f58: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c6f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6f5c: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1c6f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c6f60: 0x245000b0  addiu       $s0, $v0, 0xB0
    ctx->pc = 0x1c6f60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1c6f64: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c6f64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c6f68: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x1c6f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c6f6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c6f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6f70: 0xe7a000a0  swc1        $f0, 0xA0($sp)
    ctx->pc = 0x1c6f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x1c6f74: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x1c6f74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f78: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x1c6f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x1c6f7c: 0xc6a00008  lwc1        $f0, 0x8($s5)
    ctx->pc = 0x1c6f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c6f80: 0x27a200a8  addiu       $v0, $sp, 0xA8
    ctx->pc = 0x1c6f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c6f84: 0xc04f0f0  jal         func_13C3C0
    ctx->pc = 0x1C6F84u;
    SET_GPR_U32(ctx, 31, 0x1C6F8Cu);
    ctx->pc = 0x1C6F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6F84u;
    // 0x1c6f88: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C3C0u, 0x1C6F84u, 0x1C6F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6F8Cu;
label_1c6f8c:
    // 0x1c6f8c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1c6f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1c6f90: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1c6f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1c6f94: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c6f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c6f98: 0xe44000d8  swc1        $f0, 0xD8($v0)
    ctx->pc = 0x1c6f98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 216), bits); }
    // 0x1c6f9c: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x1c6f9cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x1c6fa0: 0x92a6000d  lbu         $a2, 0xD($s5)
    ctx->pc = 0x1c6fa0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 13)));
    // 0x1c6fa4: 0x92a5000e  lbu         $a1, 0xE($s5)
    ctx->pc = 0x1c6fa4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 14)));
    // 0x1c6fa8: 0x92a4000f  lbu         $a0, 0xF($s5)
    ctx->pc = 0x1c6fa8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 15)));
    // 0x1c6fac: 0xa3a200d0  sb          $v0, 0xD0($sp)
    ctx->pc = 0x1c6facu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 208), (uint8_t)GPR_U32(ctx, 2));
    // 0x1c6fb0: 0x27a200d1  addiu       $v0, $sp, 0xD1
    ctx->pc = 0x1c6fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 209));
    // 0x1c6fb4: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x1c6fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c6fb8: 0x27a200d2  addiu       $v0, $sp, 0xD2
    ctx->pc = 0x1c6fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 210));
    // 0x1c6fbc: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6FBCu;
    {
        const bool branch_taken_0x1c6fbc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1C6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6FBCu;
        // 0x1c6fc0: 0xa0450000  sb          $a1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6fbc) {
            ctx->pc = 0x1C6FCCu;
            goto label_1c6fcc;
        }
    }
    ctx->pc = 0x1C6FC4u;
    // 0x1c6fc4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1C6FC4u;
    {
        const bool branch_taken_0x1c6fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6FC4u;
        // 0x1c6fc8: 0x24030080  addiu       $v1, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6fc4) {
            ctx->pc = 0x1C6FD0u;
            goto label_1c6fd0;
        }
    }
    ctx->pc = 0x1C6FCCu;
label_1c6fcc:
    // 0x1c6fcc: 0x41843  sra         $v1, $a0, 1
    ctx->pc = 0x1c6fccu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), 1));
label_1c6fd0:
    // 0x1c6fd0: 0x27a200d3  addiu       $v0, $sp, 0xD3
    ctx->pc = 0x1c6fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 211));
    // 0x1c6fd4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c6fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6fd8: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x1c6fd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c6fdc: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x1c6fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c6fe0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c6fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c6fe4: 0xdfa600d0  ld          $a2, 0xD0($sp)
    ctx->pc = 0x1c6fe4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1c6fe8: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C6FE8u;
    SET_GPR_U32(ctx, 31, 0x1C6FF0u);
    ctx->pc = 0x1C6FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6FE8u;
    // 0x1c6fec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C6FE8u, 0x1C6FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6FF0u;
label_1c6ff0:
    // 0x1c6ff0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1c6ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c6ff4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1c6ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c6ff8: 0x27a600d8  addiu       $a2, $sp, 0xD8
    ctx->pc = 0x1c6ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c6ffc: 0xc072c20  jal         func_1CB080
    ctx->pc = 0x1C6FFCu;
    SET_GPR_U32(ctx, 31, 0x1C7004u);
    ctx->pc = 0x1C7000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6FFCu;
    // 0x1c7000: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB080u, 0x1C6FFCu, 0x1C7004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7004u;
label_1c7004:
    // 0x1c7004: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C7004u;
    {
        const bool branch_taken_0x1c7004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c7004) {
            ctx->pc = 0x1C7010u;
            goto label_1c7010;
        }
    }
    ctx->pc = 0x1C700Cu;
    // 0x1c700c: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x1c700cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1c7010:
    // 0x1c7010: 0x8e070004  lw          $a3, 0x4($s0)
    ctx->pc = 0x1c7010u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1c7014: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1c7014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7018: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1c7018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1c701c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1c701cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c7020: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1c7020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1c7024: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1c7024u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c7028: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1c7028u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1c702c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1c702cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1c7030: 0x2163c  dsll32      $v0, $v0, 24
    ctx->pc = 0x1c7030u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 24));
    // 0x1c7034: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x1c7034u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x1c7038: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x1c7038u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x1c703c: 0xc040e3a  jal         func_1038E8
    ctx->pc = 0x1C703Cu;
    SET_GPR_U32(ctx, 31, 0x1C7044u);
    ctx->pc = 0x1C7040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C703Cu;
    // 0x1c7040: 0x433025  or          $a2, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038E8u, 0x1C703Cu, 0x1C7044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C7044u;
label_1c7044:
    // 0x1c7044: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1c7044u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1c7048: 0x277182a  slt         $v1, $s3, $s7
    ctx->pc = 0x1c7048u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1c704c: 0x1460ffb3  bnez        $v1, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1C704Cu;
    {
        const bool branch_taken_0x1c704c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C7050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C704Cu;
        // 0x1c7050: 0x26520018  addiu       $s2, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c704c) {
            ctx->pc = 0x1C6F1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6f1c;
        }
    }
    ctx->pc = 0x1C7054u;
    // 0x1c7054: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C7054u;
    {
        const bool branch_taken_0x1c7054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C7054u;
        // 0x1c7058: 0xdfbf0090  ld          $ra, 0x90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c7054) {
            ctx->pc = 0x1C7068u;
            goto label_1c7068;
        }
    }
    ctx->pc = 0x1C705Cu;
label_1c705c:
    // 0x1c705c: 0x1000ffbc  b           . + 4 + (-0x44 << 2)
    ctx->pc = 0x1C705Cu;
    {
        const bool branch_taken_0x1c705c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C705Cu;
        // 0x1c7060: 0x92a821  addu        $s5, $a0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c705c) {
            ctx->pc = 0x1C6F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c6f50;
        }
    }
    ctx->pc = 0x1C7064u;
label_1c7064:
    // 0x1c7064: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1c7064u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
label_1c7068:
    // 0x1c7068: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1c7068u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c706c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1c706cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c7070: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c7070u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c7074: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1c7074u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c7078: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1c7078u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c707c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c707cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c7080: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c7080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c7084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c7084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c7088: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c7088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c708c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C708Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C708Cu;
        // 0x1c7090: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C708Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C7094u;
    // 0x1c7094: 0x0  nop
    ctx->pc = 0x1c7094u;
    // NOP
    // 0x1c7098: 0x0  nop
    ctx->pc = 0x1c7098u;
    // NOP
    // 0x1c709c: 0x0  nop
    ctx->pc = 0x1c709cu;
    // NOP
    ctx->pc = 0x1c70a0u;
}
