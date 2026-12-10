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

// Function: sub_001E0E20
// Address: 0x1e0e20 - 0x1e1110
void sub_001E0E20_0x1e0e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0E20_0x1e0e20");
#endif

    switch (ctx->pc) {
        case 0x1e0e74u: goto label_1e0e74;
        case 0x1e0e88u: goto label_1e0e88;
        case 0x1e0e90u: goto label_1e0e90;
        case 0x1e0ea0u: goto label_1e0ea0;
        case 0x1e0ec0u: goto label_1e0ec0;
        case 0x1e0ee0u: goto label_1e0ee0;
        case 0x1e0eecu: goto label_1e0eec;
        case 0x1e0ef8u: goto label_1e0ef8;
        case 0x1e0f08u: goto label_1e0f08;
        case 0x1e0f68u: goto label_1e0f68;
        case 0x1e0f74u: goto label_1e0f74;
        case 0x1e0fb8u: goto label_1e0fb8;
        case 0x1e0fd8u: goto label_1e0fd8;
        case 0x1e0fe4u: goto label_1e0fe4;
        case 0x1e0fecu: goto label_1e0fec;
        case 0x1e0ff4u: goto label_1e0ff4;
        case 0x1e1004u: goto label_1e1004;
        case 0x1e102cu: goto label_1e102c;
        case 0x1e1054u: goto label_1e1054;
        case 0x1e1070u: goto label_1e1070;
        case 0x1e107cu: goto label_1e107c;
        case 0x1e10c8u: goto label_1e10c8;
        default: break;
    }

    ctx->pc = 0x1e0e20u;

    // 0x1e0e20: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1e0e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1e0e24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e0e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e0e28: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e0e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1e0e2c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1e0e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1e0e30: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1e0e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1e0e34: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1e0e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1e0e38: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x1e0e38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0e3c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e0e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1e0e40: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e0e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e0e44: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1e0e44u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0e48: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e0e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e0e4c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e0e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e0e50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e0e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e0e54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e0e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e0e58: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1e0e58u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1e0e5c: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1e0e5cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1e0e60: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e0e60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e0e64: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e0e64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e0e68: 0x84e20000  lh          $v0, 0x0($a3)
    ctx->pc = 0x1e0e68u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1e0e6c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0E6Cu;
    {
        const bool branch_taken_0x1e0e6c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E0E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E6Cu;
        // 0x1e0e70: 0xafa400c4  sw          $a0, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0e6c) {
            ctx->pc = 0x1E0E88u;
            goto label_1e0e88;
        }
    }
    ctx->pc = 0x1E0E74u;
label_1e0e74:
    // 0x1e0e74: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1e0e74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e0e78: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1E0E78u;
    {
        const bool branch_taken_0x1e0e78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0e78) {
            ctx->pc = 0x1E0EB8u;
            goto label_1e0eb8;
        }
    }
    ctx->pc = 0x1E0E80u;
    // 0x1e0e80: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1E0E80u;
    {
        const bool branch_taken_0x1e0e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E80u;
        // 0x1e0e84: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0e80) {
            ctx->pc = 0x1E0E74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0e74;
        }
    }
    ctx->pc = 0x1E0E88u;
label_1e0e88:
    // 0x1e0e88: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e0e88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0e8c: 0x86a20002  lh          $v0, 0x2($s5)
    ctx->pc = 0x1e0e8cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
label_1e0e90:
    // 0x1e0e90: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e0e90u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e0e94: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e0e94u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e0e98: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0E98u;
    {
        const bool branch_taken_0x1e0e98 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E0E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0E98u;
        // 0x1e0e9c: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0e98) {
            ctx->pc = 0x1E0EC0u;
            goto label_1e0ec0;
        }
    }
    ctx->pc = 0x1E0EA0u;
label_1e0ea0:
    // 0x1e0ea0: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1e0ea0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e0ea4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0EA4u;
    {
        const bool branch_taken_0x1e0ea4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0ea4) {
            ctx->pc = 0x1E0EC4u;
            goto label_1e0ec4;
        }
    }
    ctx->pc = 0x1E0EACu;
    // 0x1e0eac: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1E0EACu;
    {
        const bool branch_taken_0x1e0eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EACu;
        // 0x1e0eb0: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0eac) {
            ctx->pc = 0x1E0EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0ea0;
        }
    }
    ctx->pc = 0x1E0EB4u;
    // 0x1e0eb4: 0x0  nop
    ctx->pc = 0x1e0eb4u;
    // NOP
label_1e0eb8:
    // 0x1e0eb8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1E0EB8u;
    {
        const bool branch_taken_0x1e0eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0EB8u;
        // 0x1e0ebc: 0x86a20002  lh          $v0, 0x2($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0eb8) {
            ctx->pc = 0x1E0E90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0e90;
        }
    }
    ctx->pc = 0x1E0EC0u;
label_1e0ec0:
    // 0x1e0ec0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e0ec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0ec4:
    // 0x1e0ec4: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x1e0ec4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e0ec8: 0x103c3c  dsll32      $a3, $s0, 16
    ctx->pc = 0x1e0ec8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0ecc: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1e0eccu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1e0ed0: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1e0ed0u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1e0ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0ed8: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1E0ED8u;
    SET_GPR_U32(ctx, 31, 0x1E0EE0u);
    ctx->pc = 0x1E0EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0ED8u;
    // 0x1e0edc: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1E0ED8u, 0x1E0EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0EE0u;
label_1e0ee0:
    // 0x1e0ee0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1e0ee0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0ee4: 0xc052df0  jal         func_14B7C0
    ctx->pc = 0x1E0EE4u;
    SET_GPR_U32(ctx, 31, 0x1E0EECu);
    ctx->pc = 0x1E0EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0EE4u;
    // 0x1e0ee8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7C0u, 0x1E0EE4u, 0x1E0EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0EECu;
label_1e0eec:
    // 0x1e0eec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e0eecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e0ef0: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E0EF0u;
    SET_GPR_U32(ctx, 31, 0x1E0EF8u);
    ctx->pc = 0x1E0EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0EF0u;
    // 0x1e0ef4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E0EF0u, 0x1E0EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0EF8u;
label_1e0ef8:
    // 0x1e0ef8: 0x86a50000  lh          $a1, 0x0($s5)
    ctx->pc = 0x1e0ef8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e0efc: 0x86e40000  lh          $a0, 0x0($s7)
    ctx->pc = 0x1e0efcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1e0f00: 0x10850040  beq         $a0, $a1, . + 4 + (0x40 << 2)
    ctx->pc = 0x1E0F00u;
    {
        const bool branch_taken_0x1e0f00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1E0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0F00u;
        // 0x1e0f04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0f00) {
            ctx->pc = 0x1E1004u;
            goto label_1e1004;
        }
    }
    ctx->pc = 0x1E0F08u;
label_1e0f08:
    // 0x1e0f08: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1e0f08u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e0f0c: 0x86e20002  lh          $v0, 0x2($s7)
    ctx->pc = 0x1e0f0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1e0f10: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1e0f10u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0f14: 0x86a30002  lh          $v1, 0x2($s5)
    ctx->pc = 0x1e0f14u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1e0f18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e0f18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e0f1c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e0f1cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0f20: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0f20u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0f24: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x1e0f24u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0f28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0f2c: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x1e0f2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1e0f30: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1e0f30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e0f34: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e0f34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0f38: 0x0  nop
    ctx->pc = 0x1e0f38u;
    // NOP
    // 0x1e0f3c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e0f3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e0f40: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x1e0f40u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e0f44: 0x0  nop
    ctx->pc = 0x1e0f44u;
    // NOP
    // 0x1e0f48: 0x0  nop
    ctx->pc = 0x1e0f48u;
    // NOP
    // 0x1e0f4c: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1e0f4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e0f50: 0x10200021  beqz        $at, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E0F50u;
    {
        const bool branch_taken_0x1e0f50 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0f50) {
            ctx->pc = 0x1E0FD8u;
            goto label_1e0fd8;
        }
    }
    ctx->pc = 0x1E0F58u;
    // 0x1e0f58: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e0f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e0f5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e0f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0f60: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e0f60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e0f64: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1e0f64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_1e0f68:
    // 0x1e0f68: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1e0f68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1e0f6c: 0xc047410  jal         func_11D040
    ctx->pc = 0x1E0F6Cu;
    SET_GPR_U32(ctx, 31, 0x1E0F74u);
    ctx->pc = 0x1E0F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0F6Cu;
    // 0x1e0f70: 0x27a400cc  addiu       $a0, $sp, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D040u, 0x1E0F6Cu, 0x1E0F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0F74u;
label_1e0f74:
    // 0x1e0f74: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x1e0f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1e0f78: 0x86e30000  lh          $v1, 0x0($s7)
    ctx->pc = 0x1e0f78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1e0f7c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1e0f7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e0f80: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1e0f80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1e0f84: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e0f84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e0f88: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e0f88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e0f8c: 0x0  nop
    ctx->pc = 0x1e0f8cu;
    // NOP
    // 0x1e0f90: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x1e0f90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e0f94: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1e0f94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1e0f98: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x1e0f98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e0f9c: 0x2628821  addu        $s1, $s3, $v0
    ctx->pc = 0x1e0f9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1e0fa0: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1e0fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1e0fa4: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1e0fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1e0fa8: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x1e0fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e0fac: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x1e0facu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e0fb0: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1E0FB0u;
    {
        const bool branch_taken_0x1e0fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FB0u;
        // 0x1e0fb4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0fb0) {
            ctx->pc = 0x1E1070u;
            goto label_1e1070;
        }
    }
    ctx->pc = 0x1E0FB8u;
label_1e0fb8:
    // 0x1e0fb8: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1e0fb8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e0fbc: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1e0fbcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1e0fc0: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1e0fc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1e0fc4: 0x86a20002  lh          $v0, 0x2($s5)
    ctx->pc = 0x1e0fc4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1e0fc8: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x1e0fc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e0fcc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1E0FCCu;
    {
        const bool branch_taken_0x1e0fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FCCu;
        // 0x1e0fd0: 0x4615bdc0  add.s       $f23, $f23, $f21 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0fcc) {
            ctx->pc = 0x1E0F68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0f68;
        }
    }
    ctx->pc = 0x1E0FD4u;
    // 0x1e0fd4: 0x0  nop
    ctx->pc = 0x1e0fd4u;
    // NOP
label_1e0fd8:
    // 0x1e0fd8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1e0fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0fdc: 0xc053140  jal         func_14C500
    ctx->pc = 0x1E0FDCu;
    SET_GPR_U32(ctx, 31, 0x1E0FE4u);
    ctx->pc = 0x1E0FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0FDCu;
    // 0x1e0fe0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1E0FDCu, 0x1E0FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0FE4u;
label_1e0fe4:
    // 0x1e0fe4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E0FE4u;
    SET_GPR_U32(ctx, 31, 0x1E0FECu);
    ctx->pc = 0x1E0FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0FE4u;
    // 0x1e0fe8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E0FE4u, 0x1E0FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0FECu;
label_1e0fec:
    // 0x1e0fec: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1E0FECu;
    SET_GPR_U32(ctx, 31, 0x1E0FF4u);
    ctx->pc = 0x1E0FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0FECu;
    // 0x1e0ff0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1E0FECu, 0x1E0FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0FF4u;
label_1e0ff4:
    // 0x1e0ff4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1E0FF4u;
    {
        const bool branch_taken_0x1e0ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0ff4) {
            ctx->pc = 0x1E10C0u;
            goto label_1e10c0;
        }
    }
    ctx->pc = 0x1E0FFCu;
    // 0x1e0ffc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x1E0FFCu;
    {
        const bool branch_taken_0x1e0ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FFCu;
        // 0x1e1000: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0ffc) {
            ctx->pc = 0x1E10D0u;
            goto label_1e10d0;
        }
    }
    ctx->pc = 0x1E1004u;
label_1e1004:
    // 0x1e1004: 0x86a30002  lh          $v1, 0x2($s5)
    ctx->pc = 0x1e1004u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1e1008: 0x86e20002  lh          $v0, 0x2($s7)
    ctx->pc = 0x1e1008u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1e100c: 0x1443ffbe  bne         $v0, $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x1E100Cu;
    {
        const bool branch_taken_0x1e100c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e100c) {
            ctx->pc = 0x1E0F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0f08;
        }
    }
    ctx->pc = 0x1E1014u;
    // 0x1e1014: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1e1014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e1018: 0x1020ffef  beqz        $at, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E1018u;
    {
        const bool branch_taken_0x1e1018 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1018u;
        // 0x1e101c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1018) {
            ctx->pc = 0x1E0FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0fd8;
        }
    }
    ctx->pc = 0x1E1020u;
    // 0x1e1020: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x1e1020u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e1024: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1e1024u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1e1028: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e1028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e102c:
    // 0x1e102c: 0x86e20000  lh          $v0, 0x0($s7)
    ctx->pc = 0x1e102cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1e1030: 0x512818  mult        $a1, $v0, $s1
    ctx->pc = 0x1e1030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1e1034: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x1e1034u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e1038: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x1e1038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1e103c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1e103cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1e1040: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x1e1040u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1e1044: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1e1044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1e1048: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1e1048u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e104c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1E104Cu;
    SET_GPR_U32(ctx, 31, 0x1E1054u);
    ctx->pc = 0x1E1050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E104Cu;
    // 0x1e1050: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1E104Cu, 0x1E1054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1054u;
label_1e1054:
    // 0x1e1054: 0x86a20002  lh          $v0, 0x2($s5)
    ctx->pc = 0x1e1054u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1e1058: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e1058u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e105c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e105cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e1060: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1E1060u;
    {
        const bool branch_taken_0x1e1060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1060u;
        // 0x1e1064: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1060) {
            ctx->pc = 0x1E102Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e102c;
        }
    }
    ctx->pc = 0x1E1068u;
    // 0x1e1068: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x1E1068u;
    {
        const bool branch_taken_0x1e1068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1068) {
            ctx->pc = 0x1E0FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0fd8;
        }
    }
    ctx->pc = 0x1E1070u;
label_1e1070:
    // 0x1e1070: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1e1070u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1e1074: 0xc047410  jal         func_11D040
    ctx->pc = 0x1E1074u;
    SET_GPR_U32(ctx, 31, 0x1E107Cu);
    ctx->pc = 0x1E1078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1074u;
    // 0x1e1078: 0x27a400c8  addiu       $a0, $sp, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D040u, 0x1E1074u, 0x1E107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E107Cu;
label_1e107c:
    // 0x1e107c: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x1e107cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e1080: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e1080u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e1084: 0x4614b580  add.s       $f22, $f22, $f20
    ctx->pc = 0x1e1084u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[20]);
    // 0x1e1088: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e1088u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e108c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e108cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e1090: 0x0  nop
    ctx->pc = 0x1e1090u;
    // NOP
    // 0x1e1094: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1e1094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1e1098: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e1098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e109c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1e109cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e10a0: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x1e10a0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e10a4: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x1e10a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e10a8: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1e10a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e10ac: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E10ACu;
    {
        const bool branch_taken_0x1e10ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10ACu;
        // 0x1e10b0: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10ac) {
            ctx->pc = 0x1E1070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1070;
        }
    }
    ctx->pc = 0x1E10B4u;
    // 0x1e10b4: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1E10B4u;
    {
        const bool branch_taken_0x1e10b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e10b4) {
            ctx->pc = 0x1E0FB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0fb8;
        }
    }
    ctx->pc = 0x1E10BCu;
    // 0x1e10bc: 0x0  nop
    ctx->pc = 0x1e10bcu;
    // NOP
label_1e10c0:
    // 0x1e10c0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E10C0u;
    SET_GPR_U32(ctx, 31, 0x1E10C8u);
    ctx->pc = 0x1E10C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E10C0u;
    // 0x1e10c4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E10C0u, 0x1E10C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10C8u;
label_1e10c8:
    // 0x1e10c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e10c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e10cc: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e10ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1e10d0:
    // 0x1e10d0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1e10d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1e10d4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1e10d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e10d8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1e10d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1e10dc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1e10dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e10e0: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1e10e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1e10e4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1e10e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e10e8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e10e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e10ec: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1e10ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e10f0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e10f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e10f4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e10f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e10f8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e10f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e10fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e10fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1100: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e1100u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1104: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1104u;
        // 0x1e1108: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E110Cu;
    // 0x1e110c: 0x0  nop
    ctx->pc = 0x1e110cu;
    // NOP
    ctx->pc = 0x1e1110u;
}
