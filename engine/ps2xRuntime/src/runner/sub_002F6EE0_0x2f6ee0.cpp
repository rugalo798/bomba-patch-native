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

// Function: sub_002F6EE0
// Address: 0x2f6ee0 - 0x2f73e0
void sub_002F6EE0_0x2f6ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6EE0_0x2f6ee0");
#endif

    switch (ctx->pc) {
        case 0x2f6f3cu: goto label_2f6f3c;
        case 0x2f6f98u: goto label_2f6f98;
        case 0x2f6fa4u: goto label_2f6fa4;
        case 0x2f6fbcu: goto label_2f6fbc;
        case 0x2f6fc8u: goto label_2f6fc8;
        case 0x2f6fccu: goto label_2f6fcc;
        case 0x2f6fe0u: goto label_2f6fe0;
        case 0x2f7008u: goto label_2f7008;
        case 0x2f7014u: goto label_2f7014;
        case 0x2f701cu: goto label_2f701c;
        case 0x2f702cu: goto label_2f702c;
        case 0x2f7040u: goto label_2f7040;
        case 0x2f704cu: goto label_2f704c;
        case 0x2f7078u: goto label_2f7078;
        case 0x2f70a0u: goto label_2f70a0;
        case 0x2f70b8u: goto label_2f70b8;
        case 0x2f70d4u: goto label_2f70d4;
        case 0x2f70f4u: goto label_2f70f4;
        case 0x2f7114u: goto label_2f7114;
        case 0x2f7130u: goto label_2f7130;
        case 0x2f7150u: goto label_2f7150;
        case 0x2f7170u: goto label_2f7170;
        case 0x2f718cu: goto label_2f718c;
        case 0x2f71ccu: goto label_2f71cc;
        case 0x2f71dcu: goto label_2f71dc;
        case 0x2f71ecu: goto label_2f71ec;
        case 0x2f71fcu: goto label_2f71fc;
        case 0x2f720cu: goto label_2f720c;
        case 0x2f721cu: goto label_2f721c;
        case 0x2f722cu: goto label_2f722c;
        case 0x2f723cu: goto label_2f723c;
        case 0x2f7244u: goto label_2f7244;
        case 0x2f725cu: goto label_2f725c;
        case 0x2f727cu: goto label_2f727c;
        case 0x2f7290u: goto label_2f7290;
        case 0x2f72a0u: goto label_2f72a0;
        case 0x2f72b4u: goto label_2f72b4;
        case 0x2f72c8u: goto label_2f72c8;
        case 0x2f72d8u: goto label_2f72d8;
        case 0x2f72e0u: goto label_2f72e0;
        case 0x2f72e8u: goto label_2f72e8;
        case 0x2f72f0u: goto label_2f72f0;
        case 0x2f72f8u: goto label_2f72f8;
        case 0x2f7300u: goto label_2f7300;
        case 0x2f7314u: goto label_2f7314;
        case 0x2f7320u: goto label_2f7320;
        case 0x2f7358u: goto label_2f7358;
        case 0x2f7370u: goto label_2f7370;
        case 0x2f7378u: goto label_2f7378;
        case 0x2f7388u: goto label_2f7388;
        case 0x2f73a8u: goto label_2f73a8;
        default: break;
    }

    ctx->pc = 0x2f6ee0u;

    // 0x2f6ee0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2f6ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2f6ee4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2f6ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2f6ee8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2f6ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2f6eec: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2f6eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2f6ef0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2f6ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2f6ef4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2f6ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2f6ef8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2f6ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2f6efc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2f6efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2f6f00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2f6f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2f6f04: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f6f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2f6f08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f6f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2f6f0c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2f6f0cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2f6f10: 0xafa400ec  sw          $a0, 0xEC($sp)
    ctx->pc = 0x2f6f10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 4));
    // 0x2f6f14: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x2f6f14u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2f6f18: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x2f6f18u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x2f6f1c: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2f6f1cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f6f20: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x2f6f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2f6f24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f6f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6f28: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f6f28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f6f2c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x2f6f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x2f6f30: 0x8c50004c  lw          $s0, 0x4C($v0)
    ctx->pc = 0x2f6f30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    // 0x2f6f34: 0xc0bd118  jal         func_2F4460
    ctx->pc = 0x2F6F34u;
    SET_GPR_U32(ctx, 31, 0x2F6F3Cu);
    ctx->pc = 0x2F6F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6F34u;
    // 0x2f6f38: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4460u, 0x2F6F34u, 0x2F6F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6F3Cu;
label_2f6f3c:
    // 0x2f6f3c: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x2f6f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2f6f40: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2f6f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f6f44: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x2f6f44u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6f48: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x2f6f48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x2f6f4c: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6F4Cu;
    {
        const bool branch_taken_0x2f6f4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F4Cu;
        // 0x2f6f50: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6f4c) {
            ctx->pc = 0x2F6F60u;
            goto label_2f6f60;
        }
    }
    ctx->pc = 0x2F6F54u;
    // 0x2f6f54: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F6F54u;
    {
        const bool branch_taken_0x2f6f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6f54) {
            ctx->pc = 0x2F6F60u;
            goto label_2f6f60;
        }
    }
    ctx->pc = 0x2F6F5Cu;
    // 0x2f6f5c: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2f6f5cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6f60:
    // 0x2f6f60: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2f6f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f6f64: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6F64u;
    {
        const bool branch_taken_0x2f6f64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F64u;
        // 0x2f6f68: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6f64) {
            ctx->pc = 0x2F6F78u;
            goto label_2f6f78;
        }
    }
    ctx->pc = 0x2F6F6Cu;
    // 0x2f6f6c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F6F6Cu;
    {
        const bool branch_taken_0x2f6f6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6f6c) {
            ctx->pc = 0x2F6F78u;
            goto label_2f6f78;
        }
    }
    ctx->pc = 0x2F6F74u;
    // 0x2f6f74: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2f6f74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6f78:
    // 0x2f6f78: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2f6f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f6f7c: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6F7Cu;
    {
        const bool branch_taken_0x2f6f7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F6F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6F7Cu;
        // 0x2f6f80: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6f7c) {
            ctx->pc = 0x2F6F90u;
            goto label_2f6f90;
        }
    }
    ctx->pc = 0x2F6F84u;
    // 0x2f6f84: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2F6F84u;
    {
        const bool branch_taken_0x2f6f84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6f84) {
            ctx->pc = 0x2F6F90u;
            goto label_2f6f90;
        }
    }
    ctx->pc = 0x2F6F8Cu;
    // 0x2f6f8c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2f6f8cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f6f90:
    // 0x2f6f90: 0xc0bd130  jal         func_2F44C0
    ctx->pc = 0x2F6F90u;
    SET_GPR_U32(ctx, 31, 0x2F6F98u);
    ctx->pc = 0x2F6F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6F90u;
    // 0x2f6f94: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F44C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F44C0u, 0x2F6F90u, 0x2F6F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6F98u;
label_2f6f98:
    // 0x2f6f98: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2f6f98u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f6f9c: 0xc0bd16c  jal         func_2F45B0
    ctx->pc = 0x2F6F9Cu;
    SET_GPR_U32(ctx, 31, 0x2F6FA4u);
    ctx->pc = 0x2F6FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6F9Cu;
    // 0x2f6fa0: 0x7fa200c0  sq          $v0, 0xC0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F45B0u, 0x2F6F9Cu, 0x2F6FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6FA4u;
label_2f6fa4:
    // 0x2f6fa4: 0xc634001c  lwc1        $f20, 0x1C($s1)
    ctx->pc = 0x2f6fa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2f6fa8: 0x92300000  lbu         $s0, 0x0($s1)
    ctx->pc = 0x2f6fa8u;
    SET_GPR_ZE32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f6fac: 0xc62d0020  lwc1        $f13, 0x20($s1)
    ctx->pc = 0x2f6facu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f6fb0: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x2f6fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x2f6fb4: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x2F6FB4u;
    SET_GPR_U32(ctx, 31, 0x2F6FBCu);
    ctx->pc = 0x2F6FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6FB4u;
    // 0x2f6fb8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x2F6FB4u, 0x2F6FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6FBCu;
label_2f6fbc:
    // 0x2f6fbc: 0x504000cc  beql        $v0, $zero, . + 4 + (0xCC << 2)
    ctx->pc = 0x2F6FBCu;
    {
        const bool branch_taken_0x2f6fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6fbc) {
            ctx->pc = 0x2F6FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F6FBCu;
            // 0x2f6fc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F72F0u;
            goto label_2f72f0;
        }
    }
    ctx->pc = 0x2F6FC4u;
    // 0x2f6fc4: 0x641200ff  daddiu      $s2, $zero, 0xFF
    ctx->pc = 0x2f6fc4u;
    SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
label_2f6fc8:
    // 0x2f6fc8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f6fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6fcc:
    // 0x2f6fcc: 0xc62c001c  lwc1        $f12, 0x1C($s1)
    ctx->pc = 0x2f6fccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2f6fd0: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2f6fd0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f6fd4: 0xc62d0020  lwc1        $f13, 0x20($s1)
    ctx->pc = 0x2f6fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f6fd8: 0xc0bdb78  jal         func_2F6DE0
    ctx->pc = 0x2F6FD8u;
    SET_GPR_U32(ctx, 31, 0x2F6FE0u);
    ctx->pc = 0x2F6FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6FD8u;
    // 0x2f6fdc: 0x27a5011f  addiu       $a1, $sp, 0x11F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 287));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6DE0u, 0x2F6FD8u, 0x2F6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6FE0u;
label_2f6fe0:
    // 0x2f6fe0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2f6fe0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6fe4: 0x324300ff  andi        $v1, $s2, 0xFF
    ctx->pc = 0x2f6fe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2f6fe8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f6fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f6fec: 0x146200e0  bne         $v1, $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x2F6FECu;
    {
        const bool branch_taken_0x2f6fec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2f6fec) {
            ctx->pc = 0x2F7370u;
            goto label_2f7370;
        }
    }
    ctx->pc = 0x2F6FF4u;
    // 0x2f6ff4: 0x93b2011f  lbu         $s2, 0x11F($sp)
    ctx->pc = 0x2f6ff4u;
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 287)));
    // 0x2f6ff8: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F6FF8u;
    {
        const bool branch_taken_0x2f6ff8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f6ff8) {
            ctx->pc = 0x2F7014u;
            goto label_2f7014;
        }
    }
    ctx->pc = 0x2F7000u;
    // 0x2f7000: 0xc0c6424  jal         func_319090
    ctx->pc = 0x2F7000u;
    SET_GPR_U32(ctx, 31, 0x2F7008u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x2F7000u, 0x2F7008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7008u;
label_2f7008:
    // 0x2f7008: 0xa0521000  sb          $s2, 0x1000($v0)
    ctx->pc = 0x2f7008u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 18));
    // 0x2f700c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x2f700cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f7010: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2f7010u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f7014:
    // 0x2f7014: 0xc0bcbc8  jal         func_2F2F20
    ctx->pc = 0x2F7014u;
    SET_GPR_U32(ctx, 31, 0x2F701Cu);
    ctx->pc = 0x2F7018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7014u;
    // 0x2f7018: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x2F7014u, 0x2F701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F701Cu;
label_2f701c:
    // 0x2f701c: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x2f701cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f7020: 0x27a40118  addiu       $a0, $sp, 0x118
    ctx->pc = 0x2f7020u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x2f7024: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2F7024u;
    SET_GPR_U32(ctx, 31, 0x2F702Cu);
    ctx->pc = 0x2F7028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7024u;
    // 0x2f7028: 0x27a50114  addiu       $a1, $sp, 0x114 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2F7024u, 0x2F702Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F702Cu;
label_2f702c:
    // 0x2f702c: 0x27b200f0  addiu       $s2, $sp, 0xF0
    ctx->pc = 0x2f702cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2f7030: 0x24050024  addiu       $a1, $zero, 0x24
    ctx->pc = 0x2f7030u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x2f7034: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7038: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x2F7038u;
    SET_GPR_U32(ctx, 31, 0x2F7040u);
    ctx->pc = 0x2F703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7038u;
    // 0x2f703c: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x2F7038u, 0x2F7040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7040u;
label_2f7040:
    // 0x2f7040: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x2f7040u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f7044: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x2F7044u;
    SET_GPR_U32(ctx, 31, 0x2F704Cu);
    ctx->pc = 0x2F7048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7044u;
    // 0x2f7048: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x2F7044u, 0x2F704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F704Cu;
label_2f704c:
    // 0x2f704c: 0xc62c001c  lwc1        $f12, 0x1C($s1)
    ctx->pc = 0x2f704cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2f7050: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2f7050u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f7054: 0x0  nop
    ctx->pc = 0x2f7054u;
    // NOP
    // 0x2f7058: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x2f7058u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f705c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x2F705Cu;
    {
        const bool branch_taken_0x2f705c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2F7060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F705Cu;
        // 0x2f7060: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f705c) {
            ctx->pc = 0x2F7088u;
            goto label_2f7088;
        }
    }
    ctx->pc = 0x2F7064u;
    // 0x2f7064: 0xc62e0020  lwc1        $f14, 0x20($s1)
    ctx->pc = 0x2f7064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x2f7068: 0x3c0245b4  lui         $v0, 0x45B4
    ctx->pc = 0x2f7068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17844 << 16));
    // 0x2f706c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2f706cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2f7070: 0xc0c8fe0  jal         func_323F80
    ctx->pc = 0x2F7070u;
    SET_GPR_U32(ctx, 31, 0x2F7078u);
    ctx->pc = 0x2F7074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7070u;
    // 0x2f7074: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323F80u, 0x2F7070u, 0x2F7078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7078u;
label_2f7078:
    // 0x2f7078: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F7078u;
    {
        const bool branch_taken_0x2f7078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f7078) {
            ctx->pc = 0x2F7088u;
            goto label_2f7088;
        }
    }
    ctx->pc = 0x2F7080u;
    // 0x2f7080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f7080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f7084: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x2f7084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
label_2f7088:
    // 0x2f7088: 0x92230007  lbu         $v1, 0x7($s1)
    ctx->pc = 0x2f7088u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x2f708c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f708cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7090: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x2f7090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2f7094: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f7094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7098: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7098u;
    SET_GPR_U32(ctx, 31, 0x2F70A0u);
    ctx->pc = 0x2F709Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7098u;
    // 0x2f709c: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7098u, 0x2F70A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F70A0u;
label_2f70a0:
    // 0x2f70a0: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x2f70a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f70a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f70a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f70a8: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x2f70a8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x2f70ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2f70acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f70b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F70B0u;
    SET_GPR_U32(ctx, 31, 0x2F70B8u);
    ctx->pc = 0x2F70B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F70B0u;
    // 0x2f70b4: 0x623025  or          $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F70B0u, 0x2F70B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F70B8u;
label_2f70b8:
    // 0x2f70b8: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2f70b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f70bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f70bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f70c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x2f70c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2f70c4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f70c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f70c8: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f70c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f70cc: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F70CCu;
    SET_GPR_U32(ctx, 31, 0x2F70D4u);
    ctx->pc = 0x2F70D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F70CCu;
    // 0x2f70d0: 0x533024  and         $a2, $v0, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F70CCu, 0x2F70D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F70D4u;
label_2f70d4:
    // 0x2f70d4: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2f70d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f70d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f70d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f70dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2f70dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2f70e0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f70e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f70e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f70e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f70e8: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x2f70e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x2f70ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F70ECu;
    SET_GPR_U32(ctx, 31, 0x2F70F4u);
    ctx->pc = 0x2F70F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F70ECu;
    // 0x2f70f0: 0x2e23024  and         $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F70ECu, 0x2F70F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F70F4u;
label_2f70f4:
    // 0x2f70f4: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2f70f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f70f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f70f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f70fc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f70fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f7100: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f7100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f7104: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f7104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f7108: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x2f7108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x2f710c: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F710Cu;
    SET_GPR_U32(ctx, 31, 0x2F7114u);
    ctx->pc = 0x2F7110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F710Cu;
    // 0x2f7110: 0x2c23024  and         $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F710Cu, 0x2F7114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7114u;
label_2f7114:
    // 0x2f7114: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2f7114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f7118: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f711c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x2f711cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2f7120: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f7120u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f7124: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f7124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f7128: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7128u;
    SET_GPR_U32(ctx, 31, 0x2F7130u);
    ctx->pc = 0x2F712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7128u;
    // 0x2f712c: 0x543024  and         $a2, $v0, $s4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7128u, 0x2F7130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7130u;
label_2f7130:
    // 0x2f7130: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2f7130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f7134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7138: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2f7138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2f713c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f713cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f7140: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f7140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f7144: 0x551024  and         $v0, $v0, $s5
    ctx->pc = 0x2f7144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 21));
    // 0x2f7148: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7148u;
    SET_GPR_U32(ctx, 31, 0x2F7150u);
    ctx->pc = 0x2F714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7148u;
    // 0x2f714c: 0x2e23024  and         $a2, $s7, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7148u, 0x2F7150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7150u;
label_2f7150:
    // 0x2f7150: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2f7150u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f7154: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7158: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2f7158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f715c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f715cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f7160: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f7160u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f7164: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x2f7164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x2f7168: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7168u;
    SET_GPR_U32(ctx, 31, 0x2F7170u);
    ctx->pc = 0x2F716Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7168u;
    // 0x2f716c: 0x2c23024  and         $a2, $s6, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7168u, 0x2F7170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7170u;
label_2f7170:
    // 0x2f7170: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x2f7170u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f7174: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7178: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2f7178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2f717c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f717cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f7180: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f7180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f7184: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7184u;
    SET_GPR_U32(ctx, 31, 0x2F718Cu);
    ctx->pc = 0x2F7188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7184u;
    // 0x2f7188: 0x5e3024  and         $a2, $v0, $fp (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7184u, 0x2F718Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F718Cu;
label_2f718c:
    // 0x2f718c: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x2f718cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f7190: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2f7190u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2f7194: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2f7194u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2f7198: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x2f7198u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x2f719c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f719cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f71a0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f71a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f71a4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2f71a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2f71a8: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x2f71a8u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f71ac: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F71ACu;
    {
        const bool branch_taken_0x2f71ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f71ac) {
            ctx->pc = 0x2F71C0u;
            goto label_2f71c0;
        }
    }
    ctx->pc = 0x2F71B4u;
    // 0x2f71b4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x2f71b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2f71b8: 0x28421e80  slti        $v0, $v0, 0x1E80
    ctx->pc = 0x2f71b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7808) ? 1 : 0);
    // 0x2f71bc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2f71bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_2f71c0:
    // 0x2f71c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f71c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f71c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F71C4u;
    SET_GPR_U32(ctx, 31, 0x2F71CCu);
    ctx->pc = 0x2F71C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F71C4u;
    // 0x2f71c8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F71C4u, 0x2F71CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F71CCu;
label_2f71cc:
    // 0x2f71cc: 0x92260003  lbu         $a2, 0x3($s1)
    ctx->pc = 0x2f71ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x2f71d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f71d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f71d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F71D4u;
    SET_GPR_U32(ctx, 31, 0x2F71DCu);
    ctx->pc = 0x2F71D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F71D4u;
    // 0x2f71d8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F71D4u, 0x2F71DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F71DCu;
label_2f71dc:
    // 0x2f71dc: 0x92260006  lbu         $a2, 0x6($s1)
    ctx->pc = 0x2f71dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x2f71e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f71e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f71e4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F71E4u;
    SET_GPR_U32(ctx, 31, 0x2F71ECu);
    ctx->pc = 0x2F71E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F71E4u;
    // 0x2f71e8: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F71E4u, 0x2F71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F71ECu;
label_2f71ec:
    // 0x2f71ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f71ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f71f0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2f71f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2f71f4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F71F4u;
    SET_GPR_U32(ctx, 31, 0x2F71FCu);
    ctx->pc = 0x2F71F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F71F4u;
    // 0x2f71f8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F71F4u, 0x2F71FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F71FCu;
label_2f71fc:
    // 0x2f71fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f71fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7200: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x2f7200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2f7204: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7204u;
    SET_GPR_U32(ctx, 31, 0x2F720Cu);
    ctx->pc = 0x2F7208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7204u;
    // 0x2f7208: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7204u, 0x2F720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F720Cu;
label_2f720c:
    // 0x2f720c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2f720cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7210: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7214: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7214u;
    SET_GPR_U32(ctx, 31, 0x2F721Cu);
    ctx->pc = 0x2F7218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7214u;
    // 0x2f7218: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7214u, 0x2F721Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F721Cu;
label_2f721c:
    // 0x2f721c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2f721cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7220: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7224: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7224u;
    SET_GPR_U32(ctx, 31, 0x2F722Cu);
    ctx->pc = 0x2F7228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7224u;
    // 0x2f7228: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7224u, 0x2F722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F722Cu;
label_2f722c:
    // 0x2f722c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2f722cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7230: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7234: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7234u;
    SET_GPR_U32(ctx, 31, 0x2F723Cu);
    ctx->pc = 0x2F7238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7234u;
    // 0x2f7238: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7234u, 0x2F723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F723Cu;
label_2f723c:
    // 0x2f723c: 0xc0bd17c  jal         func_2F45F0
    ctx->pc = 0x2F723Cu;
    SET_GPR_U32(ctx, 31, 0x2F7244u);
    ctx->pc = 0x2F7240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F723Cu;
    // 0x2f7240: 0x92240000  lbu         $a0, 0x0($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F45F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F45F0u, 0x2F723Cu, 0x2F7244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7244u;
label_2f7244:
    // 0x2f7244: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x2f7244u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x2f7248: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f724c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2f724cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f7250: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x2f7250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x2f7254: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7254u;
    SET_GPR_U32(ctx, 31, 0x2F725Cu);
    ctx->pc = 0x2F7258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7254u;
    // 0x2f7258: 0x2023024  and         $a2, $s0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7254u, 0x2F725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F725Cu;
label_2f725c:
    // 0x2f725c: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x2f725cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x2f7260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7264: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x2f7264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2f7268: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x2f7268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2f726c: 0x28630001  slti        $v1, $v1, 0x1
    ctx->pc = 0x2f726cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x2f7270: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2f7270u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2f7274: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7274u;
    SET_GPR_U32(ctx, 31, 0x2F727Cu);
    ctx->pc = 0x2F7278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7274u;
    // 0x2f7278: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7274u, 0x2F727Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F727Cu;
label_2f727c:
    // 0x2f727c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x2f727cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2f7280: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7284: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x2f7284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2f7288: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7288u;
    SET_GPR_U32(ctx, 31, 0x2F7290u);
    ctx->pc = 0x2F728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7288u;
    // 0x2f728c: 0x28460014  slti        $a2, $v0, 0x14 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7288u, 0x2F7290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7290u;
label_2f7290:
    // 0x2f7290: 0x92260007  lbu         $a2, 0x7($s1)
    ctx->pc = 0x2f7290u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 7)));
    // 0x2f7294: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f7294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f7298: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F7298u;
    SET_GPR_U32(ctx, 31, 0x2F72A0u);
    ctx->pc = 0x2F729Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7298u;
    // 0x2f729c: 0x2405001b  addiu       $a1, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F7298u, 0x2F72A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F72A0u;
label_2f72a0:
    // 0x2f72a0: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x2f72a0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2f72a4: 0x3c024a10  lui         $v0, 0x4A10
    ctx->pc = 0x2f72a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18960 << 16));
    // 0x2f72a8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x2f72a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2f72ac: 0xc0c94a8  jal         func_3252A0
    ctx->pc = 0x2F72ACu;
    SET_GPR_U32(ctx, 31, 0x2F72B4u);
    ctx->pc = 0x2F72B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F72ACu;
    // 0x2f72b0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3252A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3252A0u, 0x2F72ACu, 0x2F72B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F72B4u;
label_2f72b4:
    // 0x2f72b4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2f72b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2f72b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2f72b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f72bc: 0x38460001  xori        $a2, $v0, 0x1
    ctx->pc = 0x2f72bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2f72c0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x2F72C0u;
    SET_GPR_U32(ctx, 31, 0x2F72C8u);
    ctx->pc = 0x2F72C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F72C0u;
    // 0x2f72c4: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x2F72C0u, 0x2F72C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F72C8u;
label_2f72c8:
    // 0x2f72c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f72c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f72cc: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x2f72ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x2f72d0: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x2F72D0u;
    SET_GPR_U32(ctx, 31, 0x2F72D8u);
    ctx->pc = 0x2F72D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F72D0u;
    // 0x2f72d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x2F72D0u, 0x2F72D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F72D8u;
label_2f72d8:
    // 0x2f72d8: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x2F72D8u;
    {
        const bool branch_taken_0x2f72d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f72d8) {
            ctx->pc = 0x2F72DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F72D8u;
            // 0x2f72dc: 0x8e230008  lw          $v1, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F7388u;
            goto label_2f7388;
        }
    }
    ctx->pc = 0x2F72E0u;
label_2f72e0:
    // 0x2f72e0: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x2F72E0u;
    SET_GPR_U32(ctx, 31, 0x2F72E8u);
    ctx->pc = 0x2F72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F72E0u;
    // 0x2f72e4: 0x8fa400ec  lw          $a0, 0xEC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x2F72E0u, 0x2F72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F72E8u;
label_2f72e8:
    // 0x2f72e8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2F72E8u;
    {
        const bool branch_taken_0x2f72e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F72ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F72E8u;
        // 0x2f72ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f72e8) {
            ctx->pc = 0x2F73A8u;
            goto label_2f73a8;
        }
    }
    ctx->pc = 0x2F72F0u;
label_2f72f0:
    // 0x2f72f0: 0xc0bd114  jal         func_2F4450
    ctx->pc = 0x2F72F0u;
    SET_GPR_U32(ctx, 31, 0x2F72F8u);
    ctx->pc = 0x2F4450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4450u, 0x2F72F0u, 0x2F72F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F72F8u;
label_2f72f8:
    // 0x2f72f8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x2f72f8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f72fc: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2f72fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f7300:
    // 0x2f7300: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x2f7300u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x2f7304: 0x27a4010c  addiu       $a0, $sp, 0x10C
    ctx->pc = 0x2f7304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x2f7308: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x2f7308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x2f730c: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x2F730Cu;
    SET_GPR_U32(ctx, 31, 0x2F7314u);
    ctx->pc = 0x2F7310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F730Cu;
    // 0x2f7310: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x2F730Cu, 0x2F7314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7314u;
label_2f7314:
    // 0x2f7314: 0xc7ad0110  lwc1        $f13, 0x110($sp)
    ctx->pc = 0x2f7314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x2f7318: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x2F7318u;
    SET_GPR_U32(ctx, 31, 0x2F7320u);
    ctx->pc = 0x2F731Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F7318u;
    // 0x2f731c: 0xc7ac010c  lwc1        $f12, 0x10C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x2F7318u, 0x2F7320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7320u;
label_2f7320:
    // 0x2f7320: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2F7320u;
    {
        const bool branch_taken_0x2f7320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f7320) {
            ctx->pc = 0x2F7358u;
            goto label_2f7358;
        }
    }
    ctx->pc = 0x2F7328u;
    // 0x2f7328: 0xc7a0010c  lwc1        $f0, 0x10C($sp)
    ctx->pc = 0x2f7328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 268)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f732c: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x2f732cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x2f7330: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x2f7330u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x2f7334: 0x3c024520  lui         $v0, 0x4520
    ctx->pc = 0x2f7334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17696 << 16));
    // 0x2f7338: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2f7338u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2f733c: 0x0  nop
    ctx->pc = 0x2f733cu;
    // NOP
    // 0x2f7340: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2f7340u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2f7344: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x2F7344u;
    {
        const bool branch_taken_0x2f7344 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2f7344) {
            ctx->pc = 0x2F7358u;
            goto label_2f7358;
        }
    }
    ctx->pc = 0x2F734Cu;
    // 0x2f734c: 0x321200ff  andi        $s2, $s0, 0xFF
    ctx->pc = 0x2f734cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2f7350: 0x1000ff1e  b           . + 4 + (-0xE2 << 2)
    ctx->pc = 0x2F7350u;
    {
        const bool branch_taken_0x2f7350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7350u;
        // 0x2f7354: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7350) {
            ctx->pc = 0x2F6FCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6fcc;
        }
    }
    ctx->pc = 0x2F7358u;
label_2f7358:
    // 0x2f7358: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2f7358u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2f735c: 0x2aa2000b  slti        $v0, $s5, 0xB
    ctx->pc = 0x2f735cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2f7360: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2F7360u;
    {
        const bool branch_taken_0x2f7360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F7364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7360u;
        // 0x2f7364: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7360) {
            ctx->pc = 0x2F7300u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7300;
        }
    }
    ctx->pc = 0x2F7368u;
    // 0x2f7368: 0x1000ff17  b           . + 4 + (-0xE9 << 2)
    ctx->pc = 0x2F7368u;
    {
        const bool branch_taken_0x2f7368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7368u;
        // 0x2f736c: 0x641200ff  daddiu      $s2, $zero, 0xFF (Delay Slot)
        SET_GPR_S64(ctx, 18, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7368) {
            ctx->pc = 0x2F6FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6fc8;
        }
    }
    ctx->pc = 0x2F7370u;
label_2f7370:
    // 0x2f7370: 0xc0c6424  jal         func_319090
    ctx->pc = 0x2F7370u;
    SET_GPR_U32(ctx, 31, 0x2F7378u);
    ctx->pc = 0x319090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319090u, 0x2F7370u, 0x2F7378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F7378u;
label_2f7378:
    // 0x2f7378: 0xa0521000  sb          $s2, 0x1000($v0)
    ctx->pc = 0x2f7378u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4096), (uint8_t)GPR_U32(ctx, 18));
    // 0x2f737c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2f737cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f7380: 0x1000ff24  b           . + 4 + (-0xDC << 2)
    ctx->pc = 0x2F7380u;
    {
        const bool branch_taken_0x2f7380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F7380u;
        // 0x2f7384: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f7380) {
            ctx->pc = 0x2F7014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7014;
        }
    }
    ctx->pc = 0x2F7388u;
label_2f7388:
    // 0x2f7388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f7388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f738c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f738cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2f7390: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x2f7390u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x2f7394: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x2f7394u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f7398: 0xa2200007  sb          $zero, 0x7($s1)
    ctx->pc = 0x2f7398u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f739c: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x2f739cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    // 0x2f73a0: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x2F73A0u;
    {
        const bool branch_taken_0x2f73a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F73A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73A0u;
        // 0x2f73a4: 0xa2200006  sb          $zero, 0x6($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f73a0) {
            ctx->pc = 0x2F72E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f72e0;
        }
    }
    ctx->pc = 0x2F73A8u;
label_2f73a8:
    // 0x2f73a8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x2f73a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2f73ac: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2f73acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2f73b0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2f73b0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2f73b4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2f73b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f73b8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2f73b8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f73bc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2f73bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f73c0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2f73c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f73c4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2f73c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f73c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2f73c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f73cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f73ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f73d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f73d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f73d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F73D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F73D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F73D4u;
        // 0x2f73d8: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F73D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F73DCu;
    // 0x2f73dc: 0x0  nop
    ctx->pc = 0x2f73dcu;
    // NOP
    ctx->pc = 0x2f73e0u;
}
