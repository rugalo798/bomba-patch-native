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

// Function: sub_00207E20
// Address: 0x207e20 - 0x208230
void sub_00207E20_0x207e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207E20_0x207e20");
#endif

    switch (ctx->pc) {
        case 0x207e30u: goto label_207e30;
        case 0x207e50u: goto label_207e50;
        case 0x207e70u: goto label_207e70;
        case 0x207e78u: goto label_207e78;
        case 0x207e90u: goto label_207e90;
        case 0x207ea0u: goto label_207ea0;
        case 0x207ea4u: goto label_207ea4;
        case 0x207eb4u: goto label_207eb4;
        case 0x207ed0u: goto label_207ed0;
        case 0x207ed8u: goto label_207ed8;
        case 0x207ee0u: goto label_207ee0;
        case 0x207f04u: goto label_207f04;
        case 0x207f28u: goto label_207f28;
        case 0x207f30u: goto label_207f30;
        case 0x207f54u: goto label_207f54;
        case 0x207f78u: goto label_207f78;
        case 0x207f80u: goto label_207f80;
        case 0x207fa4u: goto label_207fa4;
        case 0x207fc8u: goto label_207fc8;
        case 0x207fd0u: goto label_207fd0;
        case 0x207ff4u: goto label_207ff4;
        case 0x208018u: goto label_208018;
        case 0x208020u: goto label_208020;
        case 0x208044u: goto label_208044;
        case 0x208064u: goto label_208064;
        case 0x208088u: goto label_208088;
        case 0x2080b4u: goto label_2080b4;
        case 0x2080bcu: goto label_2080bc;
        case 0x2080c8u: goto label_2080c8;
        case 0x2080d0u: goto label_2080d0;
        case 0x2080f4u: goto label_2080f4;
        case 0x208118u: goto label_208118;
        case 0x208120u: goto label_208120;
        case 0x208144u: goto label_208144;
        case 0x208168u: goto label_208168;
        case 0x208170u: goto label_208170;
        case 0x208194u: goto label_208194;
        case 0x2081b0u: goto label_2081b0;
        case 0x2081b8u: goto label_2081b8;
        case 0x2081c0u: goto label_2081c0;
        case 0x2081c8u: goto label_2081c8;
        case 0x2081d0u: goto label_2081d0;
        case 0x2081d8u: goto label_2081d8;
        case 0x2081e0u: goto label_2081e0;
        case 0x2081e8u: goto label_2081e8;
        case 0x2081f0u: goto label_2081f0;
        case 0x2081f8u: goto label_2081f8;
        case 0x208200u: goto label_208200;
        case 0x208208u: goto label_208208;
        case 0x208214u: goto label_208214;
        case 0x20821cu: goto label_20821c;
        default: break;
    }

    ctx->pc = 0x207e20u;

    // 0x207e20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x207e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x207e24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x207e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x207e28: 0xc068248  jal         func_1A0920
    ctx->pc = 0x207E28u;
    SET_GPR_U32(ctx, 31, 0x207E30u);
    ctx->pc = 0x207E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E28u;
    // 0x207e2c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0920u, 0x207E28u, 0x207E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E30u;
label_207e30:
    // 0x207e30: 0x3c02c4fa  lui         $v0, 0xC4FA
    ctx->pc = 0x207e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50426 << 16));
    // 0x207e34: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207e34u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207e38: 0x0  nop
    ctx->pc = 0x207e38u;
    // NOP
    // 0x207e3c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207e3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207e40: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x207E40u;
    {
        const bool branch_taken_0x207e40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207e40) {
            ctx->pc = 0x207ED8u;
            goto label_207ed8;
        }
    }
    ctx->pc = 0x207E48u;
    // 0x207e48: 0xc0680e0  jal         func_1A0380
    ctx->pc = 0x207E48u;
    SET_GPR_U32(ctx, 31, 0x207E50u);
    ctx->pc = 0x1A0380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0380u, 0x207E48u, 0x207E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E50u;
label_207e50:
    // 0x207e50: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x207e50u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207e54: 0x0  nop
    ctx->pc = 0x207e54u;
    // NOP
    // 0x207e58: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207e58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207e5c: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x207E5Cu;
    {
        const bool branch_taken_0x207e5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207e5c) {
            ctx->pc = 0x207ED8u;
            goto label_207ed8;
        }
    }
    ctx->pc = 0x207E64u;
    // 0x207e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x207e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207e68: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207E68u;
    SET_GPR_U32(ctx, 31, 0x207E70u);
    ctx->pc = 0x207E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E68u;
    // 0x207e6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207E68u, 0x207E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E70u;
label_207e70:
    // 0x207e70: 0xc060ef0  jal         func_183BC0
    ctx->pc = 0x207E70u;
    SET_GPR_U32(ctx, 31, 0x207E78u);
    ctx->pc = 0x183BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BC0u, 0x207E70u, 0x207E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E78u;
label_207e78:
    // 0x207e78: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x207e78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x207e7c: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x207E7Cu;
    {
        const bool branch_taken_0x207e7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x207e7c) {
            ctx->pc = 0x207E90u;
            goto label_207e90;
        }
    }
    ctx->pc = 0x207E84u;
    // 0x207e84: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x207e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x207e88: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207E88u;
    SET_GPR_U32(ctx, 31, 0x207E90u);
    ctx->pc = 0x207E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E88u;
    // 0x207e8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207E88u, 0x207E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207E90u;
label_207e90:
    // 0x207e90: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x207e90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x207e94: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207e98: 0xc05f4b0  jal         func_17D2C0
    ctx->pc = 0x207E98u;
    SET_GPR_U32(ctx, 31, 0x207EA0u);
    ctx->pc = 0x207E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207E98u;
    // 0x207e9c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D2C0u, 0x207E98u, 0x207EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207EA0u;
label_207ea0:
    // 0x207ea0: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x207ea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_207ea4:
    // 0x207ea4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x207ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x207ea8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x207ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x207eac: 0xc05f490  jal         func_17D240
    ctx->pc = 0x207EACu;
    SET_GPR_U32(ctx, 31, 0x207EB4u);
    ctx->pc = 0x207EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207EACu;
    // 0x207eb0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x207EACu, 0x207EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207EB4u;
label_207eb4:
    // 0x207eb4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x207eb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x207eb8: 0x2a010012  slti        $at, $s0, 0x12
    ctx->pc = 0x207eb8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x207ebc: 0x1420fff9  bnez        $at, . + 4 + (-0x7 << 2)
    ctx->pc = 0x207EBCu;
    {
        const bool branch_taken_0x207ebc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x207ebc) {
            ctx->pc = 0x207EA4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_207ea4;
        }
    }
    ctx->pc = 0x207EC4u;
    // 0x207ec4: 0x24040016  addiu       $a0, $zero, 0x16
    ctx->pc = 0x207ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x207ec8: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207EC8u;
    SET_GPR_U32(ctx, 31, 0x207ED0u);
    ctx->pc = 0x207ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207EC8u;
    // 0x207ecc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207EC8u, 0x207ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207ED0u;
label_207ed0:
    // 0x207ed0: 0xc0605f4  jal         func_1817D0
    ctx->pc = 0x207ED0u;
    SET_GPR_U32(ctx, 31, 0x207ED8u);
    ctx->pc = 0x207ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207ED0u;
    // 0x207ed4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1817D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1817D0u, 0x207ED0u, 0x207ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207ED8u;
label_207ed8:
    // 0x207ed8: 0xc068244  jal         func_1A0910
    ctx->pc = 0x207ED8u;
    SET_GPR_U32(ctx, 31, 0x207EE0u);
    ctx->pc = 0x1A0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0910u, 0x207ED8u, 0x207EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207EE0u;
label_207ee0:
    // 0x207ee0: 0x3c024624  lui         $v0, 0x4624
    ctx->pc = 0x207ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17956 << 16));
    // 0x207ee4: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x207ee4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x207ee8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207ee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207eec: 0x0  nop
    ctx->pc = 0x207eecu;
    // NOP
    // 0x207ef0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207ef0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207ef4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x207EF4u;
    {
        const bool branch_taken_0x207ef4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207ef4) {
            ctx->pc = 0x207F1Cu;
            goto label_207f1c;
        }
    }
    ctx->pc = 0x207EFCu;
    // 0x207efc: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x207EFCu;
    SET_GPR_U32(ctx, 31, 0x207F04u);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x207EFCu, 0x207F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F04u;
label_207f04:
    // 0x207f04: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x207f04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x207f08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207f08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207f0c: 0x0  nop
    ctx->pc = 0x207f0cu;
    // NOP
    // 0x207f10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207f10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207f14: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x207F14u;
    {
        const bool branch_taken_0x207f14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207f14) {
            ctx->pc = 0x207F28u;
            goto label_207f28;
        }
    }
    ctx->pc = 0x207F1Cu;
label_207f1c:
    // 0x207f1c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x207f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x207f20: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207F20u;
    SET_GPR_U32(ctx, 31, 0x207F28u);
    ctx->pc = 0x207F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207F20u;
    // 0x207f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207F20u, 0x207F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F28u;
label_207f28:
    // 0x207f28: 0xc068244  jal         func_1A0910
    ctx->pc = 0x207F28u;
    SET_GPR_U32(ctx, 31, 0x207F30u);
    ctx->pc = 0x1A0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0910u, 0x207F28u, 0x207F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F30u;
label_207f30:
    // 0x207f30: 0x3c02c609  lui         $v0, 0xC609
    ctx->pc = 0x207f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50697 << 16));
    // 0x207f34: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x207f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x207f38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207f38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207f3c: 0x0  nop
    ctx->pc = 0x207f3cu;
    // NOP
    // 0x207f40: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207f40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207f44: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x207F44u;
    {
        const bool branch_taken_0x207f44 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207f44) {
            ctx->pc = 0x207F6Cu;
            goto label_207f6c;
        }
    }
    ctx->pc = 0x207F4Cu;
    // 0x207f4c: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x207F4Cu;
    SET_GPR_U32(ctx, 31, 0x207F54u);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x207F4Cu, 0x207F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F54u;
label_207f54:
    // 0x207f54: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x207f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x207f58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207f58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207f5c: 0x0  nop
    ctx->pc = 0x207f5cu;
    // NOP
    // 0x207f60: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207f60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207f64: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x207F64u;
    {
        const bool branch_taken_0x207f64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207f64) {
            ctx->pc = 0x207F78u;
            goto label_207f78;
        }
    }
    ctx->pc = 0x207F6Cu;
label_207f6c:
    // 0x207f6c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x207f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x207f70: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207F70u;
    SET_GPR_U32(ctx, 31, 0x207F78u);
    ctx->pc = 0x207F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207F70u;
    // 0x207f74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207F70u, 0x207F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F78u;
label_207f78:
    // 0x207f78: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x207F78u;
    SET_GPR_U32(ctx, 31, 0x207F80u);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x207F78u, 0x207F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207F80u;
label_207f80:
    // 0x207f80: 0x3c02c662  lui         $v0, 0xC662
    ctx->pc = 0x207f80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50786 << 16));
    // 0x207f84: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x207f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x207f88: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207f88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207f8c: 0x0  nop
    ctx->pc = 0x207f8cu;
    // NOP
    // 0x207f90: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x207f90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207f94: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x207F94u;
    {
        const bool branch_taken_0x207f94 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207f94) {
            ctx->pc = 0x207FBCu;
            goto label_207fbc;
        }
    }
    ctx->pc = 0x207F9Cu;
    // 0x207f9c: 0xc068120  jal         func_1A0480
    ctx->pc = 0x207F9Cu;
    SET_GPR_U32(ctx, 31, 0x207FA4u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x207F9Cu, 0x207FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207FA4u;
label_207fa4:
    // 0x207fa4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x207fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x207fa8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207fac: 0x0  nop
    ctx->pc = 0x207facu;
    // NOP
    // 0x207fb0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207fb0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207fb4: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x207FB4u;
    {
        const bool branch_taken_0x207fb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x207fb4) {
            ctx->pc = 0x207FC8u;
            goto label_207fc8;
        }
    }
    ctx->pc = 0x207FBCu;
label_207fbc:
    // 0x207fbc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x207fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x207fc0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x207FC0u;
    SET_GPR_U32(ctx, 31, 0x207FC8u);
    ctx->pc = 0x207FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x207FC0u;
    // 0x207fc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x207FC0u, 0x207FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207FC8u;
label_207fc8:
    // 0x207fc8: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x207FC8u;
    SET_GPR_U32(ctx, 31, 0x207FD0u);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x207FC8u, 0x207FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207FD0u;
label_207fd0:
    // 0x207fd0: 0x3c024662  lui         $v0, 0x4662
    ctx->pc = 0x207fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18018 << 16));
    // 0x207fd4: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x207fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x207fd8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207fd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207fdc: 0x0  nop
    ctx->pc = 0x207fdcu;
    // NOP
    // 0x207fe0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x207fe0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x207fe4: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x207FE4u;
    {
        const bool branch_taken_0x207fe4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x207fe4) {
            ctx->pc = 0x20800Cu;
            goto label_20800c;
        }
    }
    ctx->pc = 0x207FECu;
    // 0x207fec: 0xc068120  jal         func_1A0480
    ctx->pc = 0x207FECu;
    SET_GPR_U32(ctx, 31, 0x207FF4u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x207FECu, 0x207FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x207FF4u;
label_207ff4:
    // 0x207ff4: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x207ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x207ff8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x207ff8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x207ffc: 0x0  nop
    ctx->pc = 0x207ffcu;
    // NOP
    // 0x208000: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x208000u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208004: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x208004u;
    {
        const bool branch_taken_0x208004 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x208004) {
            ctx->pc = 0x208018u;
            goto label_208018;
        }
    }
    ctx->pc = 0x20800Cu;
label_20800c:
    // 0x20800c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x20800cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x208010: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208010u;
    SET_GPR_U32(ctx, 31, 0x208018u);
    ctx->pc = 0x208014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208010u;
    // 0x208014: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208010u, 0x208018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208018u;
label_208018:
    // 0x208018: 0xc068244  jal         func_1A0910
    ctx->pc = 0x208018u;
    SET_GPR_U32(ctx, 31, 0x208020u);
    ctx->pc = 0x1A0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0910u, 0x208018u, 0x208020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208020u;
label_208020:
    // 0x208020: 0x3c024609  lui         $v0, 0x4609
    ctx->pc = 0x208020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17929 << 16));
    // 0x208024: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x208024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x208028: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20802c: 0x0  nop
    ctx->pc = 0x20802cu;
    // NOP
    // 0x208030: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x208030u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208034: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x208034u;
    {
        const bool branch_taken_0x208034 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x208034) {
            ctx->pc = 0x20805Cu;
            goto label_20805c;
        }
    }
    ctx->pc = 0x20803Cu;
    // 0x20803c: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x20803Cu;
    SET_GPR_U32(ctx, 31, 0x208044u);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x20803Cu, 0x208044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208044u;
label_208044:
    // 0x208044: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x208044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x208048: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20804c: 0x0  nop
    ctx->pc = 0x20804cu;
    // NOP
    // 0x208050: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x208050u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208054: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x208054u;
    {
        const bool branch_taken_0x208054 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x208054) {
            ctx->pc = 0x2080C8u;
            goto label_2080c8;
        }
    }
    ctx->pc = 0x20805Cu;
label_20805c:
    // 0x20805c: 0xc068248  jal         func_1A0920
    ctx->pc = 0x20805Cu;
    SET_GPR_U32(ctx, 31, 0x208064u);
    ctx->pc = 0x1A0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0920u, 0x20805Cu, 0x208064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208064u;
label_208064:
    // 0x208064: 0x3c02c4bb  lui         $v0, 0xC4BB
    ctx->pc = 0x208064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50363 << 16));
    // 0x208068: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x208068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x20806c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x20806cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x208070: 0x0  nop
    ctx->pc = 0x208070u;
    // NOP
    // 0x208074: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x208074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208078: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x208078u;
    {
        const bool branch_taken_0x208078 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x208078) {
            ctx->pc = 0x2080BCu;
            goto label_2080bc;
        }
    }
    ctx->pc = 0x208080u;
    // 0x208080: 0xc068244  jal         func_1A0910
    ctx->pc = 0x208080u;
    SET_GPR_U32(ctx, 31, 0x208088u);
    ctx->pc = 0x1A0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0910u, 0x208080u, 0x208088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208088u;
label_208088:
    // 0x208088: 0x3c024609  lui         $v0, 0x4609
    ctx->pc = 0x208088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17929 << 16));
    // 0x20808c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x20808cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x208090: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208090u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x208094: 0x0  nop
    ctx->pc = 0x208094u;
    // NOP
    // 0x208098: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x208098u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20809c: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x20809Cu;
    {
        const bool branch_taken_0x20809c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20809c) {
            ctx->pc = 0x2080BCu;
            goto label_2080bc;
        }
    }
    ctx->pc = 0x2080A4u;
    // 0x2080a4: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2080a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2080a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2080a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2080ac: 0xc05f490  jal         func_17D240
    ctx->pc = 0x2080ACu;
    SET_GPR_U32(ctx, 31, 0x2080B4u);
    ctx->pc = 0x2080B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2080ACu;
    // 0x2080b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D240u, 0x2080ACu, 0x2080B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080B4u;
label_2080b4:
    // 0x2080b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2080B4u;
    {
        const bool branch_taken_0x2080b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2080b4) {
            ctx->pc = 0x2080C8u;
            goto label_2080c8;
        }
    }
    ctx->pc = 0x2080BCu;
label_2080bc:
    // 0x2080bc: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x2080bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x2080c0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2080C0u;
    SET_GPR_U32(ctx, 31, 0x2080C8u);
    ctx->pc = 0x2080C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2080C0u;
    // 0x2080c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2080C0u, 0x2080C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080C8u;
label_2080c8:
    // 0x2080c8: 0xc068244  jal         func_1A0910
    ctx->pc = 0x2080C8u;
    SET_GPR_U32(ctx, 31, 0x2080D0u);
    ctx->pc = 0x1A0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0910u, 0x2080C8u, 0x2080D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080D0u;
label_2080d0:
    // 0x2080d0: 0x3c02c609  lui         $v0, 0xC609
    ctx->pc = 0x2080d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50697 << 16));
    // 0x2080d4: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x2080d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x2080d8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2080d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2080dc: 0x0  nop
    ctx->pc = 0x2080dcu;
    // NOP
    // 0x2080e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2080e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2080e4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x2080E4u;
    {
        const bool branch_taken_0x2080e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2080e4) {
            ctx->pc = 0x20810Cu;
            goto label_20810c;
        }
    }
    ctx->pc = 0x2080ECu;
    // 0x2080ec: 0xc0680a0  jal         func_1A0280
    ctx->pc = 0x2080ECu;
    SET_GPR_U32(ctx, 31, 0x2080F4u);
    ctx->pc = 0x1A0280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0280u, 0x2080ECu, 0x2080F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2080F4u;
label_2080f4:
    // 0x2080f4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2080f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2080f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2080f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2080fc: 0x0  nop
    ctx->pc = 0x2080fcu;
    // NOP
    // 0x208100: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x208100u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208104: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x208104u;
    {
        const bool branch_taken_0x208104 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x208104) {
            ctx->pc = 0x208118u;
            goto label_208118;
        }
    }
    ctx->pc = 0x20810Cu;
label_20810c:
    // 0x20810c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x20810cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x208110: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208110u;
    SET_GPR_U32(ctx, 31, 0x208118u);
    ctx->pc = 0x208114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208110u;
    // 0x208114: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208110u, 0x208118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208118u;
label_208118:
    // 0x208118: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x208118u;
    SET_GPR_U32(ctx, 31, 0x208120u);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x208118u, 0x208120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208120u;
label_208120:
    // 0x208120: 0x3c02c662  lui         $v0, 0xC662
    ctx->pc = 0x208120u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50786 << 16));
    // 0x208124: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x208124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x208128: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208128u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20812c: 0x0  nop
    ctx->pc = 0x20812cu;
    // NOP
    // 0x208130: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x208130u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208134: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x208134u;
    {
        const bool branch_taken_0x208134 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x208134) {
            ctx->pc = 0x20815Cu;
            goto label_20815c;
        }
    }
    ctx->pc = 0x20813Cu;
    // 0x20813c: 0xc068120  jal         func_1A0480
    ctx->pc = 0x20813Cu;
    SET_GPR_U32(ctx, 31, 0x208144u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x20813Cu, 0x208144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208144u;
label_208144:
    // 0x208144: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x208144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x208148: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208148u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20814c: 0x0  nop
    ctx->pc = 0x20814cu;
    // NOP
    // 0x208150: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x208150u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208154: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x208154u;
    {
        const bool branch_taken_0x208154 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x208154) {
            ctx->pc = 0x208168u;
            goto label_208168;
        }
    }
    ctx->pc = 0x20815Cu;
label_20815c:
    // 0x20815c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x20815cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x208160: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x208160u;
    SET_GPR_U32(ctx, 31, 0x208168u);
    ctx->pc = 0x208164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x208160u;
    // 0x208164: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x208160u, 0x208168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208168u;
label_208168:
    // 0x208168: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x208168u;
    SET_GPR_U32(ctx, 31, 0x208170u);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x208168u, 0x208170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208170u;
label_208170:
    // 0x208170: 0x3c024662  lui         $v0, 0x4662
    ctx->pc = 0x208170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18018 << 16));
    // 0x208174: 0x34429000  ori         $v0, $v0, 0x9000
    ctx->pc = 0x208174u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)36864);
    // 0x208178: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208178u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20817c: 0x0  nop
    ctx->pc = 0x20817cu;
    // NOP
    // 0x208180: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x208180u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x208184: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x208184u;
    {
        const bool branch_taken_0x208184 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x208184) {
            ctx->pc = 0x208208u;
            goto label_208208;
        }
    }
    ctx->pc = 0x20818Cu;
    // 0x20818c: 0xc068120  jal         func_1A0480
    ctx->pc = 0x20818Cu;
    SET_GPR_U32(ctx, 31, 0x208194u);
    ctx->pc = 0x1A0480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0480u, 0x20818Cu, 0x208194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208194u;
label_208194:
    // 0x208194: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x208194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x208198: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x208198u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20819c: 0x0  nop
    ctx->pc = 0x20819cu;
    // NOP
    // 0x2081a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2081a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2081a4: 0x45010018  bc1t        . + 4 + (0x18 << 2)
    ctx->pc = 0x2081A4u;
    {
        const bool branch_taken_0x2081a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2081a4) {
            ctx->pc = 0x208208u;
            goto label_208208;
        }
    }
    ctx->pc = 0x2081ACu;
    // 0x2081ac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2081acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2081b0:
    // 0x2081b0: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x2081B0u;
    SET_GPR_U32(ctx, 31, 0x2081B8u);
    ctx->pc = 0x2081B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081B0u;
    // 0x2081b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x2081B0u, 0x2081B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081B8u;
label_2081b8:
    // 0x2081b8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081B8u;
    SET_GPR_U32(ctx, 31, 0x2081C0u);
    ctx->pc = 0x2081BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081B8u;
    // 0x2081bc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081B8u, 0x2081C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081C0u;
label_2081c0:
    // 0x2081c0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081C0u;
    SET_GPR_U32(ctx, 31, 0x2081C8u);
    ctx->pc = 0x2081C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081C0u;
    // 0x2081c4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081C0u, 0x2081C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081C8u;
label_2081c8:
    // 0x2081c8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081C8u;
    SET_GPR_U32(ctx, 31, 0x2081D0u);
    ctx->pc = 0x2081CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081C8u;
    // 0x2081cc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081C8u, 0x2081D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081D0u;
label_2081d0:
    // 0x2081d0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081D0u;
    SET_GPR_U32(ctx, 31, 0x2081D8u);
    ctx->pc = 0x2081D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081D0u;
    // 0x2081d4: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081D0u, 0x2081D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081D8u;
label_2081d8:
    // 0x2081d8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081D8u;
    SET_GPR_U32(ctx, 31, 0x2081E0u);
    ctx->pc = 0x2081DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081D8u;
    // 0x2081dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081D8u, 0x2081E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081E0u;
label_2081e0:
    // 0x2081e0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081E0u;
    SET_GPR_U32(ctx, 31, 0x2081E8u);
    ctx->pc = 0x2081E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081E0u;
    // 0x2081e4: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081E0u, 0x2081E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081E8u;
label_2081e8:
    // 0x2081e8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081E8u;
    SET_GPR_U32(ctx, 31, 0x2081F0u);
    ctx->pc = 0x2081ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081E8u;
    // 0x2081ec: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081E8u, 0x2081F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081F0u;
label_2081f0:
    // 0x2081f0: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081F0u;
    SET_GPR_U32(ctx, 31, 0x2081F8u);
    ctx->pc = 0x2081F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081F0u;
    // 0x2081f4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081F0u, 0x2081F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2081F8u;
label_2081f8:
    // 0x2081f8: 0xc05f3b8  jal         func_17CEE0
    ctx->pc = 0x2081F8u;
    SET_GPR_U32(ctx, 31, 0x208200u);
    ctx->pc = 0x2081FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2081F8u;
    // 0x2081fc: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17CEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17CEE0u, 0x2081F8u, 0x208200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208200u;
label_208200:
    // 0x208200: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x208200u;
    {
        const bool branch_taken_0x208200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208200u;
        // 0x208204: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208200) {
            ctx->pc = 0x20821Cu;
            goto label_20821c;
        }
    }
    ctx->pc = 0x208208u;
label_208208:
    // 0x208208: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x208208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x20820c: 0xc05f4c0  jal         func_17D300
    ctx->pc = 0x20820Cu;
    SET_GPR_U32(ctx, 31, 0x208214u);
    ctx->pc = 0x208210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20820Cu;
    // 0x208210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D300u, 0x20820Cu, 0x208214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x208214u;
label_208214:
    // 0x208214: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x208214u;
    {
        const bool branch_taken_0x208214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x208218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208214u;
        // 0x208218: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x208214) {
            ctx->pc = 0x2081B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2081b0;
        }
    }
    ctx->pc = 0x20821Cu;
label_20821c:
    // 0x20821c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20821cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x208220: 0x3e00008  jr          $ra
    ctx->pc = 0x208220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x208224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x208220u;
        // 0x208224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x208220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x208228u;
    // 0x208228: 0x0  nop
    ctx->pc = 0x208228u;
    // NOP
    // 0x20822c: 0x0  nop
    ctx->pc = 0x20822cu;
    // NOP
    ctx->pc = 0x208230u;
}
