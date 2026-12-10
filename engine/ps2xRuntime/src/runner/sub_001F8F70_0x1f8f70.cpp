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

// Function: sub_001F8F70
// Address: 0x1f8f70 - 0x1f93f0
void sub_001F8F70_0x1f8f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F8F70_0x1f8f70");
#endif

    switch (ctx->pc) {
        case 0x1f8fc4u: goto label_1f8fc4;
        case 0x1f8fccu: goto label_1f8fcc;
        case 0x1f8fd4u: goto label_1f8fd4;
        case 0x1f8fdcu: goto label_1f8fdc;
        case 0x1f8fe4u: goto label_1f8fe4;
        case 0x1f8fecu: goto label_1f8fec;
        case 0x1f8ff4u: goto label_1f8ff4;
        case 0x1f903cu: goto label_1f903c;
        case 0x1f9044u: goto label_1f9044;
        case 0x1f904cu: goto label_1f904c;
        case 0x1f9054u: goto label_1f9054;
        case 0x1f906cu: goto label_1f906c;
        case 0x1f90a0u: goto label_1f90a0;
        case 0x1f90acu: goto label_1f90ac;
        case 0x1f90dcu: goto label_1f90dc;
        case 0x1f90ecu: goto label_1f90ec;
        case 0x1f90f4u: goto label_1f90f4;
        case 0x1f9100u: goto label_1f9100;
        case 0x1f9108u: goto label_1f9108;
        case 0x1f9128u: goto label_1f9128;
        case 0x1f9138u: goto label_1f9138;
        case 0x1f9148u: goto label_1f9148;
        case 0x1f9160u: goto label_1f9160;
        case 0x1f9168u: goto label_1f9168;
        case 0x1f9178u: goto label_1f9178;
        case 0x1f9188u: goto label_1f9188;
        case 0x1f91a0u: goto label_1f91a0;
        case 0x1f924cu: goto label_1f924c;
        case 0x1f928cu: goto label_1f928c;
        case 0x1f929cu: goto label_1f929c;
        case 0x1f92a4u: goto label_1f92a4;
        case 0x1f92e8u: goto label_1f92e8;
        case 0x1f92f8u: goto label_1f92f8;
        case 0x1f9308u: goto label_1f9308;
        case 0x1f9344u: goto label_1f9344;
        case 0x1f9364u: goto label_1f9364;
        case 0x1f936cu: goto label_1f936c;
        case 0x1f9380u: goto label_1f9380;
        case 0x1f9388u: goto label_1f9388;
        case 0x1f93a8u: goto label_1f93a8;
        case 0x1f93b0u: goto label_1f93b0;
        case 0x1f93c4u: goto label_1f93c4;
        case 0x1f93ccu: goto label_1f93cc;
        default: break;
    }

    ctx->pc = 0x1f8f70u;

    // 0x1f8f70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1f8f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1f8f74: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x1f8f74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x1f8f78: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f8f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f8f7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f8f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f8f80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f8f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f8f84: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1f8f84u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1f8f88: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1f8f88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1f8f8c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1f8f8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1f8f90: 0x90422143  lbu         $v0, 0x2143($v0)
    ctx->pc = 0x1f8f90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x572143u));
    // 0x1f8f94: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x1f8f94u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1f8f98: 0x10200056  beqz        $at, . + 4 + (0x56 << 2)
    ctx->pc = 0x1F8F98u;
    {
        const bool branch_taken_0x1f8f98 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f8f98) {
            ctx->pc = 0x1F90F4u;
            goto label_1f90f4;
        }
    }
    ctx->pc = 0x1F8FA0u;
    // 0x1f8fa0: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x1f8fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1f8fa4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f8fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f8fa8: 0x2442b200  addiu       $v0, $v0, -0x4E00
    ctx->pc = 0x1f8fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947328));
    // 0x1f8fac: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x1f8facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f8fb0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1f8fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1f8fb4: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x1f8fb4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f8fb8: 0x2442b230  addiu       $v0, $v0, -0x4DD0
    ctx->pc = 0x1f8fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947376));
    // 0x1f8fbc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1f8fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1f8fc0: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1f8fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1f8fc4:
    // 0x1f8fc4: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F8FC4u;
    SET_GPR_U32(ctx, 31, 0x1F8FCCu);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F8FC4u, 0x1F8FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FCCu;
label_1f8fcc:
    // 0x1f8fcc: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1F8FCCu;
    SET_GPR_U32(ctx, 31, 0x1F8FD4u);
    ctx->pc = 0x1F8FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FCCu;
    // 0x1f8fd0: 0xe7a00050  swc1        $f0, 0x50($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1F8FCCu, 0x1F8FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FD4u;
label_1f8fd4:
    // 0x1f8fd4: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F8FD4u;
    SET_GPR_U32(ctx, 31, 0x1F8FDCu);
    ctx->pc = 0x1F8FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FD4u;
    // 0x1f8fd8: 0xe7a00054  swc1        $f0, 0x54($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F8FD4u, 0x1F8FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FDCu;
label_1f8fdc:
    // 0x1f8fdc: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x1F8FDCu;
    SET_GPR_U32(ctx, 31, 0x1F8FE4u);
    ctx->pc = 0x1F8FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FDCu;
    // 0x1f8fe0: 0xe7a00058  swc1        $f0, 0x58($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x1F8FDCu, 0x1F8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FE4u;
label_1f8fe4:
    // 0x1f8fe4: 0xc068248  jal         func_1A0920
    ctx->pc = 0x1F8FE4u;
    SET_GPR_U32(ctx, 31, 0x1F8FECu);
    ctx->pc = 0x1F8FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FE4u;
    // 0x1f8fe8: 0xe7a00040  swc1        $f0, 0x40($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0920u, 0x1F8FE4u, 0x1F8FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FECu;
label_1f8fec:
    // 0x1f8fec: 0xc068244  jal         func_1A0910
    ctx->pc = 0x1F8FECu;
    SET_GPR_U32(ctx, 31, 0x1F8FF4u);
    ctx->pc = 0x1F8FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F8FECu;
    // 0x1f8ff0: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0910u, 0x1F8FECu, 0x1F8FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F8FF4u;
label_1f8ff4:
    // 0x1f8ff4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f8ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f8ff8: 0x90642140  lbu         $a0, 0x2140($v1)
    ctx->pc = 0x1f8ff8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x572140u));
    // 0x1f8ffc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1f8ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f9000: 0x10830036  beq         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x1F9000u;
    {
        const bool branch_taken_0x1f9000 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1F9004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9000u;
        // 0x1f9004: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9000) {
            ctx->pc = 0x1F90DCu;
            goto label_1f90dc;
        }
    }
    ctx->pc = 0x1F9008u;
    // 0x1f9008: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1f9008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1f900c: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1F900Cu;
    {
        const bool branch_taken_0x1f900c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f900c) {
            ctx->pc = 0x1F90ACu;
            goto label_1f90ac;
        }
    }
    ctx->pc = 0x1F9014u;
    // 0x1f9014: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f9014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f9018: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1F9018u;
    {
        const bool branch_taken_0x1f9018 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f9018) {
            ctx->pc = 0x1F90A0u;
            goto label_1f90a0;
        }
    }
    ctx->pc = 0x1F9020u;
    // 0x1f9020: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f9020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f9024: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F9024u;
    {
        const bool branch_taken_0x1f9024 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1f9024) {
            ctx->pc = 0x1F904Cu;
            goto label_1f904c;
        }
    }
    ctx->pc = 0x1F902Cu;
    // 0x1f902c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F902Cu;
    {
        const bool branch_taken_0x1f902c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f902c) {
            ctx->pc = 0x1F903Cu;
            goto label_1f903c;
        }
    }
    ctx->pc = 0x1F9034u;
    // 0x1f9034: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1F9034u;
    {
        const bool branch_taken_0x1f9034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9034) {
            ctx->pc = 0x1F90ECu;
            goto label_1f90ec;
        }
    }
    ctx->pc = 0x1F903Cu;
label_1f903c:
    // 0x1f903c: 0xc07e30c  jal         func_1F8C30
    ctx->pc = 0x1F903Cu;
    SET_GPR_U32(ctx, 31, 0x1F9044u);
    ctx->pc = 0x1F9040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F903Cu;
    // 0x1f9040: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8C30u, 0x1F903Cu, 0x1F9044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9044u;
label_1f9044:
    // 0x1f9044: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1F9044u;
    {
        const bool branch_taken_0x1f9044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f9044) {
            ctx->pc = 0x1F90ECu;
            goto label_1f90ec;
        }
    }
    ctx->pc = 0x1F904Cu;
label_1f904c:
    // 0x1f904c: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F904Cu;
    SET_GPR_U32(ctx, 31, 0x1F9054u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F904Cu, 0x1F9054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9054u;
label_1f9054:
    // 0x1f9054: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1f9054u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9058: 0x0  nop
    ctx->pc = 0x1f9058u;
    // NOP
    // 0x1f905c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f905cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9060: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f9060u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f9064: 0x45010026  bc1t        . + 4 + (0x26 << 2)
    ctx->pc = 0x1F9064u;
    {
        const bool branch_taken_0x1f9064 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f9064) {
            ctx->pc = 0x1F9100u;
            goto label_1f9100;
        }
    }
    ctx->pc = 0x1F906Cu;
label_1f906c:
    // 0x1f906c: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f906cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f9070: 0x8f849cc4  lw          $a0, -0x633C($gp)
    ctx->pc = 0x1f9070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941892)));
    // 0x1f9074: 0x906315e4  lbu         $v1, 0x15E4($v1)
    ctx->pc = 0x1f9074u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f9078: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f9078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f907c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1f907cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1f9080: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1f9080u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f9084: 0x146000d1  bnez        $v1, . + 4 + (0xD1 << 2)
    ctx->pc = 0x1F9084u;
    {
        const bool branch_taken_0x1f9084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9084u;
        // 0x1f9088: 0xaf849cc4  sw          $a0, -0x633C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9084) {
            ctx->pc = 0x1F93CCu;
            goto label_1f93cc;
        }
    }
    ctx->pc = 0x1F908Cu;
    // 0x1f908c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1f908cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f9090: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f9090u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f9094: 0xaf809cc4  sw          $zero, -0x633C($gp)
    ctx->pc = 0x1f9094u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941892), GPR_U32(ctx, 0));
    // 0x1f9098: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1F9098u;
    {
        const bool branch_taken_0x1f9098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F909Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9098u;
        // 0x1f909c: 0xa0642140  sb          $a0, 0x2140($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8512), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9098) {
            ctx->pc = 0x1F90ECu;
            goto label_1f90ec;
        }
    }
    ctx->pc = 0x1F90A0u;
label_1f90a0:
    // 0x1f90a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f90a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90a4: 0xc07e1cc  jal         func_1F8730
    ctx->pc = 0x1F90A4u;
    SET_GPR_U32(ctx, 31, 0x1F90ACu);
    ctx->pc = 0x1F90A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F90A4u;
    // 0x1f90a8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8730u, 0x1F90A4u, 0x1F90ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90ACu;
label_1f90ac:
    // 0x1f90ac: 0x8f849cc4  lw          $a0, -0x633C($gp)
    ctx->pc = 0x1f90acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941892)));
    // 0x1f90b0: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f90b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f90b4: 0x906315e4  lbu         $v1, 0x15E4($v1)
    ctx->pc = 0x1f90b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x5715E4u));
    // 0x1f90b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f90b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f90bc: 0x83182a  slt         $v1, $a0, $v1
    ctx->pc = 0x1f90bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1f90c0: 0x14600062  bnez        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x1F90C0u;
    {
        const bool branch_taken_0x1f90c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F90C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90C0u;
        // 0x1f90c4: 0xaf849cc4  sw          $a0, -0x633C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941892), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90c0) {
            ctx->pc = 0x1F924Cu;
            goto label_1f924c;
        }
    }
    ctx->pc = 0x1F90C8u;
    // 0x1f90c8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f90c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f90cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x1f90ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x1f90d0: 0xaf809cc4  sw          $zero, -0x633C($gp)
    ctx->pc = 0x1f90d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941892), GPR_U32(ctx, 0));
    // 0x1f90d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F90D4u;
    {
        const bool branch_taken_0x1f90d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F90D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90D4u;
        // 0x1f90d8: 0xa0642140  sb          $a0, 0x2140($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 8512), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90d4) {
            ctx->pc = 0x1F90ECu;
            goto label_1f90ec;
        }
    }
    ctx->pc = 0x1F90DCu;
label_1f90dc:
    // 0x1f90dc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f90dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90e0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f90e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f90e4: 0xc07e0f8  jal         func_1F83E0
    ctx->pc = 0x1F90E4u;
    SET_GPR_U32(ctx, 31, 0x1F90ECu);
    ctx->pc = 0x1F90E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F90E4u;
    // 0x1f90e8: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F83E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F83E0u, 0x1F90E4u, 0x1F90ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F90ECu;
label_1f90ec:
    // 0x1f90ec: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x1F90ECu;
    {
        const bool branch_taken_0x1f90ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F90F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90ECu;
        // 0x1f90f0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90ec) {
            ctx->pc = 0x1F93D0u;
            goto label_1f93d0;
        }
    }
    ctx->pc = 0x1F90F4u;
label_1f90f4:
    // 0x1f90f4: 0x24114000  addiu       $s1, $zero, 0x4000
    ctx->pc = 0x1f90f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1f90f8: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x1F90F8u;
    {
        const bool branch_taken_0x1f90f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F90FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F90F8u;
        // 0x1f90fc: 0x2410c000  addiu       $s0, $zero, -0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f90f8) {
            ctx->pc = 0x1F8FC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f8fc4;
        }
    }
    ctx->pc = 0x1F9100u;
label_1f9100:
    // 0x1f9100: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F9100u;
    SET_GPR_U32(ctx, 31, 0x1F9108u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F9100u, 0x1F9108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9108u;
label_1f9108:
    // 0x1f9108: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1f9108u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f910c: 0x0  nop
    ctx->pc = 0x1f910cu;
    // NOP
    // 0x1f9110: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f9110u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9114: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1f9114u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f9118: 0x4501ffd4  bc1t        . + 4 + (-0x2C << 2)
    ctx->pc = 0x1F9118u;
    {
        const bool branch_taken_0x1f9118 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f9118) {
            ctx->pc = 0x1F906Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f906c;
        }
    }
    ctx->pc = 0x1F9120u;
    // 0x1f9120: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F9120u;
    SET_GPR_U32(ctx, 31, 0x1F9128u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F9120u, 0x1F9128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9128u;
label_1f9128:
    // 0x1f9128: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f912c: 0xc4412a40  lwc1        $f1, 0x2A40($v0)
    ctx->pc = 0x1f912cu;
    { uint32_t bits = FAST_READ32(0x512A40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9130: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1F9130u;
    SET_GPR_U32(ctx, 31, 0x1F9138u);
    ctx->pc = 0x1F9134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9130u;
    // 0x1f9134: 0x46000d40  add.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1F9130u, 0x1F9138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9138u;
label_1f9138:
    // 0x1f9138: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f913c: 0xc4412a44  lwc1        $f1, 0x2A44($v0)
    ctx->pc = 0x1f913cu;
    { uint32_t bits = FAST_READ32(0x512A44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9140: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F9140u;
    SET_GPR_U32(ctx, 31, 0x1F9148u);
    ctx->pc = 0x1F9144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9140u;
    // 0x1f9144: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F9140u, 0x1F9148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9148u;
label_1f9148:
    // 0x1f9148: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f914c: 0xc4412a48  lwc1        $f1, 0x2A48($v0)
    ctx->pc = 0x1f914cu;
    { uint32_t bits = FAST_READ32(0x512A48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9150: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1f9150u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1f9154: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1f9154u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1f9158: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1F9158u;
    SET_GPR_U32(ctx, 31, 0x1F9160u);
    ctx->pc = 0x1F915Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9158u;
    // 0x1f915c: 0x46000b80  add.s       $f14, $f1, $f0 (Delay Slot)
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1F9158u, 0x1F9160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9160u;
label_1f9160:
    // 0x1f9160: 0xc06824c  jal         func_1A0930
    ctx->pc = 0x1F9160u;
    SET_GPR_U32(ctx, 31, 0x1F9168u);
    ctx->pc = 0x1A0930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0930u, 0x1F9160u, 0x1F9168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9168u;
label_1f9168:
    // 0x1f9168: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f916c: 0xc4412a30  lwc1        $f1, 0x2A30($v0)
    ctx->pc = 0x1f916cu;
    { uint32_t bits = FAST_READ32(0x512A30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9170: 0xc068248  jal         func_1A0920
    ctx->pc = 0x1F9170u;
    SET_GPR_U32(ctx, 31, 0x1F9178u);
    ctx->pc = 0x1F9174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9170u;
    // 0x1f9174: 0x46000d40  add.s       $f21, $f1, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0920u, 0x1F9170u, 0x1F9178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9178u;
label_1f9178:
    // 0x1f9178: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f917c: 0xc4412a34  lwc1        $f1, 0x2A34($v0)
    ctx->pc = 0x1f917cu;
    { uint32_t bits = FAST_READ32(0x512A34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9180: 0xc068244  jal         func_1A0910
    ctx->pc = 0x1F9180u;
    SET_GPR_U32(ctx, 31, 0x1F9188u);
    ctx->pc = 0x1F9184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9180u;
    // 0x1f9184: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0910u, 0x1F9180u, 0x1F9188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9188u;
label_1f9188:
    // 0x1f9188: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f918c: 0xc4412a38  lwc1        $f1, 0x2A38($v0)
    ctx->pc = 0x1f918cu;
    { uint32_t bits = FAST_READ32(0x512A38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9190: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1f9190u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1f9194: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1f9194u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1f9198: 0xc06825c  jal         func_1A0970
    ctx->pc = 0x1F9198u;
    SET_GPR_U32(ctx, 31, 0x1F91A0u);
    ctx->pc = 0x1F919Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9198u;
    // 0x1f919c: 0x46000b80  add.s       $f14, $f1, $f0 (Delay Slot)
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0970u, 0x1F9198u, 0x1F91A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F91A0u;
label_1f91a0:
    // 0x1f91a0: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f91a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f91a4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f91a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f91a8: 0xc4642a20  lwc1        $f4, 0x2A20($v1)
    ctx->pc = 0x1f91a8u;
    { uint32_t bits = FAST_READ32(0x512A20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f91ac: 0x3c0e0051  lui         $t6, 0x51
    ctx->pc = 0x1f91acu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)81 << 16));
    // 0x1f91b0: 0xc4852a40  lwc1        $f5, 0x2A40($a0)
    ctx->pc = 0x1f91b0u;
    { uint32_t bits = FAST_READ32(0x512A40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f91b4: 0x3c0d0051  lui         $t5, 0x51
    ctx->pc = 0x1f91b4u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)81 << 16));
    // 0x1f91b8: 0x3c0c0051  lui         $t4, 0x51
    ctx->pc = 0x1f91b8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)81 << 16));
    // 0x1f91bc: 0x3c0b0051  lui         $t3, 0x51
    ctx->pc = 0x1f91bcu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)81 << 16));
    // 0x1f91c0: 0x3c0a0051  lui         $t2, 0x51
    ctx->pc = 0x1f91c0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)81 << 16));
    // 0x1f91c4: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x1f91c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x1f91c8: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x1f91c8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x1f91cc: 0x3c050051  lui         $a1, 0x51
    ctx->pc = 0x1f91ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)81 << 16));
    // 0x1f91d0: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x1f91d0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x1f91d4: 0x3c060051  lui         $a2, 0x51
    ctx->pc = 0x1f91d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)81 << 16));
    // 0x1f91d8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f91d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f91dc: 0xc4632a44  lwc1        $f3, 0x2A44($v1)
    ctx->pc = 0x1f91dcu;
    { uint32_t bits = FAST_READ32(0x512A44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f91e0: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f91e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f91e4: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x1f91e4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x1f91e8: 0xc4812a48  lwc1        $f1, 0x2A48($a0)
    ctx->pc = 0x1f91e8u;
    { uint32_t bits = FAST_READ32(0x512A48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f91ec: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f91ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f91f0: 0xc4622a24  lwc1        $f2, 0x2A24($v1)
    ctx->pc = 0x1f91f0u;
    { uint32_t bits = FAST_READ32(0x512A24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f91f4: 0xe5c42a40  swc1        $f4, 0x2A40($t6)
    ctx->pc = 0x1f91f4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A40u, _value); } while (0); }
    // 0x1f91f8: 0xc5652a30  lwc1        $f5, 0x2A30($t3)
    ctx->pc = 0x1f91f8u;
    { uint32_t bits = FAST_READ32(0x512A30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x1f91fc: 0xc5442a10  lwc1        $f4, 0x2A10($t2)
    ctx->pc = 0x1f91fcu;
    { uint32_t bits = FAST_READ32(0x512A10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f9200: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1f9200u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1f9204: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f9204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f9208: 0xc4602a28  lwc1        $f0, 0x2A28($v1)
    ctx->pc = 0x1f9208u;
    { uint32_t bits = FAST_READ32(0x512A28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f920c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1f920cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1f9210: 0xe5a22a44  swc1        $f2, 0x2A44($t5)
    ctx->pc = 0x1f9210u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A44u, _value); } while (0); }
    // 0x1f9214: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f9214u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f9218: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f9218u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f921c: 0xe5802a48  swc1        $f0, 0x2A48($t4)
    ctx->pc = 0x1f921cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A48u, _value); } while (0); }
    // 0x1f9220: 0xc5032a34  lwc1        $f3, 0x2A34($t0)
    ctx->pc = 0x1f9220u;
    { uint32_t bits = FAST_READ32(0x512A34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9224: 0xc4e22a14  lwc1        $f2, 0x2A14($a3)
    ctx->pc = 0x1f9224u;
    { uint32_t bits = FAST_READ32(0x512A14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f9228: 0xc4a12a38  lwc1        $f1, 0x2A38($a1)
    ctx->pc = 0x1f9228u;
    { uint32_t bits = FAST_READ32(0x512A38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f922c: 0xc4802a18  lwc1        $f0, 0x2A18($a0)
    ctx->pc = 0x1f922cu;
    { uint32_t bits = FAST_READ32(0x512A18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f9230: 0x46042901  sub.s       $f4, $f5, $f4
    ctx->pc = 0x1f9230u;
    ctx->f[4] = FPU_SUB_S(ctx->f[5], ctx->f[4]);
    // 0x1f9234: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x1f9234u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x1f9238: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1f9238u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1f923c: 0xe5242a30  swc1        $f4, 0x2A30($t1)
    ctx->pc = 0x1f923cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A30u, _value); } while (0); }
    // 0x1f9240: 0xe4c22a34  swc1        $f2, 0x2A34($a2)
    ctx->pc = 0x1f9240u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A34u, _value); } while (0); }
    // 0x1f9244: 0x1000ff89  b           . + 4 + (-0x77 << 2)
    ctx->pc = 0x1F9244u;
    {
        const bool branch_taken_0x1f9244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F9248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F9244u;
        // 0x1f9248: 0xe4602a38  swc1        $f0, 0x2A38($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 10808), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f9244) {
            ctx->pc = 0x1F906Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f906c;
        }
    }
    ctx->pc = 0x1F924Cu;
label_1f924c:
    // 0x1f924c: 0x8f849cc8  lw          $a0, -0x6338($gp)
    ctx->pc = 0x1f924cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941896)));
    // 0x1f9250: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x1f9250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x1f9254: 0x34430e56  ori         $v1, $v0, 0xE56
    ctx->pc = 0x1f9254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3670);
    // 0x1f9258: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f9258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f925c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f925cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f9260: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f9260u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9264: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1f9264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f9268: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f9268u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f926c: 0x0  nop
    ctx->pc = 0x1f926cu;
    // NOP
    // 0x1f9270: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f9270u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f9274: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f9274u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f9278: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f9278u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f927c: 0x0  nop
    ctx->pc = 0x1f927cu;
    // NOP
    // 0x1f9280: 0x0  nop
    ctx->pc = 0x1f9280u;
    // NOP
    // 0x1f9284: 0xc047466  jal         func_11D198
    ctx->pc = 0x1F9284u;
    SET_GPR_U32(ctx, 31, 0x1F928Cu);
    ctx->pc = 0x11D198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D198u, 0x1F9284u, 0x1F928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F928Cu;
label_1f928c:
    // 0x1f928c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f928cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f9290: 0xc4412a40  lwc1        $f1, 0x2A40($v0)
    ctx->pc = 0x1f9290u;
    { uint32_t bits = FAST_READ32(0x512A40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9294: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F9294u;
    SET_GPR_U32(ctx, 31, 0x1F929Cu);
    ctx->pc = 0x1F9298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9294u;
    // 0x1f9298: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F9294u, 0x1F929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F929Cu;
label_1f929c:
    // 0x1f929c: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1F929Cu;
    SET_GPR_U32(ctx, 31, 0x1F92A4u);
    ctx->pc = 0x1F92A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F929Cu;
    // 0x1f92a0: 0x46140580  add.s       $f22, $f0, $f20 (Delay Slot)
    ctx->f[22] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1F929Cu, 0x1F92A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F92A4u;
label_1f92a4:
    // 0x1f92a4: 0x8f849cc8  lw          $a0, -0x6338($gp)
    ctx->pc = 0x1f92a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941896)));
    // 0x1f92a8: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x1f92a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x1f92ac: 0x34630e56  ori         $v1, $v1, 0xE56
    ctx->pc = 0x1f92acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3670);
    // 0x1f92b0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x1f92b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x1f92b4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1f92b4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1f92b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f92b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f92bc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f92bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f92c0: 0x24824000  addiu       $v0, $a0, 0x4000
    ctx->pc = 0x1f92c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16384));
    // 0x1f92c4: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x1f92c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f92c8: 0x0  nop
    ctx->pc = 0x1f92c8u;
    // NOP
    // 0x1f92cc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x1f92ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x1f92d0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f92d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f92d4: 0x46000b03  div.s       $f12, $f1, $f0
    ctx->pc = 0x1f92d4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1f92d8: 0x0  nop
    ctx->pc = 0x1f92d8u;
    // NOP
    // 0x1f92dc: 0x0  nop
    ctx->pc = 0x1f92dcu;
    // NOP
    // 0x1f92e0: 0xc04739a  jal         func_11CE68
    ctx->pc = 0x1F92E0u;
    SET_GPR_U32(ctx, 31, 0x1F92E8u);
    ctx->pc = 0x11CE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE68u, 0x1F92E0u, 0x1F92E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F92E8u;
label_1f92e8:
    // 0x1f92e8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f92e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f92ec: 0xc4412a48  lwc1        $f1, 0x2A48($v0)
    ctx->pc = 0x1f92ecu;
    { uint32_t bits = FAST_READ32(0x512A48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f92f0: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F92F0u;
    SET_GPR_U32(ctx, 31, 0x1F92F8u);
    ctx->pc = 0x1F92F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F92F0u;
    // 0x1f92f4: 0x46000d02  mul.s       $f20, $f1, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F92F0u, 0x1F92F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F92F8u;
label_1f92f8:
    // 0x1f92f8: 0x46140380  add.s       $f14, $f0, $f20
    ctx->pc = 0x1f92f8u;
    ctx->f[14] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x1f92fc: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1f92fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1f9300: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1F9300u;
    SET_GPR_U32(ctx, 31, 0x1F9308u);
    ctx->pc = 0x1F9304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9300u;
    // 0x1f9304: 0x4600ab46  mov.s       $f13, $f21 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1F9300u, 0x1F9308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9308u;
label_1f9308:
    // 0x1f9308: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f930c: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f930cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f9310: 0xc4422a20  lwc1        $f2, 0x2A20($v0)
    ctx->pc = 0x1f9310u;
    { uint32_t bits = FAST_READ32(0x512A20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f9314: 0xc4632a40  lwc1        $f3, 0x2A40($v1)
    ctx->pc = 0x1f9314u;
    { uint32_t bits = FAST_READ32(0x512A40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f9318: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f931c: 0xc4412a48  lwc1        $f1, 0x2A48($v0)
    ctx->pc = 0x1f931cu;
    { uint32_t bits = FAST_READ32(0x512A48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f9320: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1f9320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1f9324: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x1f9324u;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x1f9328: 0xe4622a40  swc1        $f2, 0x2A40($v1)
    ctx->pc = 0x1f9328u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x512A40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x512A40u, _value); } while (0); }
    // 0x1f932c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f932cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f9330: 0xc4402a28  lwc1        $f0, 0x2A28($v0)
    ctx->pc = 0x1f9330u;
    { uint32_t bits = FAST_READ32(0x512A28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f9334: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1f9334u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1f9338: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f9338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f933c: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F933Cu;
    SET_GPR_U32(ctx, 31, 0x1F9344u);
    ctx->pc = 0x1F9340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F933Cu;
    // 0x1f9340: 0xe4402a48  swc1        $f0, 0x2A48($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 10824), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F933Cu, 0x1F9344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9344u;
label_1f9344:
    // 0x1f9344: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1f9344u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9348: 0x0  nop
    ctx->pc = 0x1f9348u;
    // NOP
    // 0x1f934c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f934cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9350: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1f9350u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f9354: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x1F9354u;
    {
        const bool branch_taken_0x1f9354 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f9354) {
            ctx->pc = 0x1F9380u;
            goto label_1f9380;
        }
    }
    ctx->pc = 0x1F935Cu;
    // 0x1f935c: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F935Cu;
    SET_GPR_U32(ctx, 31, 0x1F9364u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F935Cu, 0x1F9364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9364u;
label_1f9364:
    // 0x1f9364: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1F9364u;
    SET_GPR_U32(ctx, 31, 0x1F936Cu);
    ctx->pc = 0x1F9368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9364u;
    // 0x1f9368: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1F9364u, 0x1F936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F936Cu;
label_1f936c:
    // 0x1f936c: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x1f936cu;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f9370: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f9370u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f9374: 0x46800ba0  cvt.s.w     $f14, $f1
    ctx->pc = 0x1f9374u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1f9378: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1F9378u;
    SET_GPR_U32(ctx, 31, 0x1F9380u);
    ctx->pc = 0x1F937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F9378u;
    // 0x1f937c: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1F9378u, 0x1F9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9380u;
label_1f9380:
    // 0x1f9380: 0xc068210  jal         func_1A0840
    ctx->pc = 0x1F9380u;
    SET_GPR_U32(ctx, 31, 0x1F9388u);
    ctx->pc = 0x1A0840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0840u, 0x1F9380u, 0x1F9388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F9388u;
label_1f9388:
    // 0x1f9388: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1f9388u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f938c: 0x0  nop
    ctx->pc = 0x1f938cu;
    // NOP
    // 0x1f9390: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1f9390u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1f9394: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f9394u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f9398: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x1F9398u;
    {
        const bool branch_taken_0x1f9398 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f9398) {
            ctx->pc = 0x1F93CCu;
            goto label_1f93cc;
        }
    }
    ctx->pc = 0x1F93A0u;
    // 0x1f93a0: 0xc068218  jal         func_1A0860
    ctx->pc = 0x1F93A0u;
    SET_GPR_U32(ctx, 31, 0x1F93A8u);
    ctx->pc = 0x1A0860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0860u, 0x1F93A0u, 0x1F93A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F93A8u;
label_1f93a8:
    // 0x1f93a8: 0xc068214  jal         func_1A0850
    ctx->pc = 0x1F93A8u;
    SET_GPR_U32(ctx, 31, 0x1F93B0u);
    ctx->pc = 0x1F93ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F93A8u;
    // 0x1f93ac: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0850u, 0x1F93A8u, 0x1F93B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F93B0u;
label_1f93b0:
    // 0x1f93b0: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x1f93b0u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f93b4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1f93b4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1f93b8: 0x46800ba0  cvt.s.w     $f14, $f1
    ctx->pc = 0x1f93b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1f93bc: 0xc068228  jal         func_1A08A0
    ctx->pc = 0x1F93BCu;
    SET_GPR_U32(ctx, 31, 0x1F93C4u);
    ctx->pc = 0x1F93C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F93BCu;
    // 0x1f93c0: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A08A0u, 0x1F93BCu, 0x1F93C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F93C4u;
label_1f93c4:
    // 0x1f93c4: 0x1000ff49  b           . + 4 + (-0xB7 << 2)
    ctx->pc = 0x1F93C4u;
    {
        const bool branch_taken_0x1f93c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f93c4) {
            ctx->pc = 0x1F90ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f90ec;
        }
    }
    ctx->pc = 0x1F93CCu;
label_1f93cc:
    // 0x1f93cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f93ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1f93d0:
    // 0x1f93d0: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1f93d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f93d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f93d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f93d8: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1f93d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f93dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f93dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f93e0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1f93e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f93e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1F93E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F93E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F93E4u;
        // 0x1f93e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F93E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F93ECu;
    // 0x1f93ec: 0x0  nop
    ctx->pc = 0x1f93ecu;
    // NOP
    ctx->pc = 0x1f93f0u;
}
