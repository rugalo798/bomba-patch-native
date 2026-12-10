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

// Function: sub_002F5F10
// Address: 0x2f5f10 - 0x2f6090
void sub_002F5F10_0x2f5f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F5F10_0x2f5f10");
#endif

    switch (ctx->pc) {
        case 0x2f5f60u: goto label_2f5f60;
        case 0x2f5f84u: goto label_2f5f84;
        case 0x2f5f90u: goto label_2f5f90;
        case 0x2f5fd0u: goto label_2f5fd0;
        case 0x2f5fe8u: goto label_2f5fe8;
        case 0x2f5ff0u: goto label_2f5ff0;
        case 0x2f6000u: goto label_2f6000;
        case 0x2f6028u: goto label_2f6028;
        case 0x2f6038u: goto label_2f6038;
        case 0x2f6058u: goto label_2f6058;
        default: break;
    }

    ctx->pc = 0x2f5f10u;

    // 0x2f5f10: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2f5f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2f5f14: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2f5f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f5f18: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x2f5f18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x2f5f1c: 0x27a300b0  addiu       $v1, $sp, 0xB0
    ctx->pc = 0x2f5f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2f5f20: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2f5f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2f5f24: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2f5f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2f5f28: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x2f5f28u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5f2c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2f5f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2f5f30: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x2f5f30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5f34: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f5f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2f5f38: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2f5f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2f5f3c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x2f5f3cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5f40: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2f5f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2f5f44: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2f5f44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5f48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2f5f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2f5f4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f5f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2f5f50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f5f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f5f54: 0xafa400ac  sw          $a0, 0xAC($sp)
    ctx->pc = 0x2f5f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 4));
    // 0x2f5f58: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2F5F58u;
    {
        const bool branch_taken_0x2f5f58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F58u;
        // 0x2f5f5c: 0xafa500a8  sw          $a1, 0xA8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5f58) {
            ctx->pc = 0x2F5F7Cu;
            goto label_2f5f7c;
        }
    }
    ctx->pc = 0x2F5F60u;
label_2f5f60:
    // 0x2f5f60: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x2f5f60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2f5f64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f5f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2f5f68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2f5f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2f5f6c: 0x0  nop
    ctx->pc = 0x2f5f6cu;
    // NOP
    // 0x2f5f70: 0x0  nop
    ctx->pc = 0x2f5f70u;
    // NOP
    // 0x2f5f74: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2F5F74u;
    {
        const bool branch_taken_0x2f5f74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f5f74) {
            ctx->pc = 0x2F5F60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5f60;
        }
    }
    ctx->pc = 0x2F5F7Cu;
label_2f5f7c:
    // 0x2f5f7c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2f5f7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5f80: 0x27b000b0  addiu       $s0, $sp, 0xB0
    ctx->pc = 0x2f5f80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
label_2f5f84:
    // 0x2f5f84: 0x2fe082a  slt         $at, $s7, $fp
    ctx->pc = 0x2f5f84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x2f5f88: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x2F5F88u;
    {
        const bool branch_taken_0x2f5f88 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F88u;
        // 0x2f5f8c: 0x3c0982d  daddu       $s3, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5f88) {
            ctx->pc = 0x2F5FD0u;
            goto label_2f5fd0;
        }
    }
    ctx->pc = 0x2F5F90u;
label_2f5f90:
    // 0x2f5f90: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x2f5f90u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x2f5f94: 0x2ac20002  slti        $v0, $s6, 0x2
    ctx->pc = 0x2f5f94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f5f98: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2F5F98u;
    {
        const bool branch_taken_0x2f5f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5F98u;
        // 0x2f5f9c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5f98) {
            ctx->pc = 0x2F5F84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5f84;
        }
    }
    ctx->pc = 0x2F5FA0u;
    // 0x2f5fa0: 0xc7a100b0  lwc1        $f1, 0xB0($sp)
    ctx->pc = 0x2f5fa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f5fa4: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x2f5fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2f5fa8: 0xc7a000b4  lwc1        $f0, 0xB4($sp)
    ctx->pc = 0x2f5fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f5fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f5facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f5fb0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2f5fb0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x2f5fb4: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x2f5fb4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2f5fb8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2f5fb8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2f5fbc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x2f5fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x2f5fc0: 0x8fa300a8  lw          $v1, 0xA8($sp)
    ctx->pc = 0x2f5fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2f5fc4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2f5fc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2f5fc8: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2F5FC8u;
    {
        const bool branch_taken_0x2f5fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FC8u;
        // 0x2f5fcc: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5fc8) {
            ctx->pc = 0x2F6058u;
            goto label_2f6058;
        }
    }
    ctx->pc = 0x2F5FD0u;
label_2f5fd0:
    // 0x2f5fd0: 0x32c600ff  andi        $a2, $s6, 0xFF
    ctx->pc = 0x2f5fd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x2f5fd4: 0x326800ff  andi        $t0, $s3, 0xFF
    ctx->pc = 0x2f5fd4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x2f5fd8: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x2f5fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2f5fdc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2f5fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2f5fe0: 0xc0ac760  jal         func_2B1D80
    ctx->pc = 0x2F5FE0u;
    SET_GPR_U32(ctx, 31, 0x2F5FE8u);
    ctx->pc = 0x2F5FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F5FE0u;
    // 0x2f5fe4: 0x240700ff  addiu       $a3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D80u, 0x2F5FE0u, 0x2F5FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F5FE8u;
label_2f5fe8:
    // 0x2f5fe8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f5fe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f5fec: 0x0  nop
    ctx->pc = 0x2f5fecu;
    // NOP
label_2f5ff0:
    // 0x2f5ff0: 0x295082a  slt         $at, $s4, $s5
    ctx->pc = 0x2f5ff0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2f5ff4: 0x1020000c  beqz        $at, . + 4 + (0xC << 2)
    ctx->pc = 0x2F5FF4u;
    {
        const bool branch_taken_0x2f5ff4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F5FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F5FF4u;
        // 0x2f5ff8: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f5ff4) {
            ctx->pc = 0x2F6028u;
            goto label_2f6028;
        }
    }
    ctx->pc = 0x2F5FFCu;
    // 0x2f5ffc: 0x0  nop
    ctx->pc = 0x2f5ffcu;
    // NOP
label_2f6000:
    // 0x2f6000: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2f6000u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2f6004: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x2f6004u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2f6008: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2F6008u;
    {
        const bool branch_taken_0x2f6008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f6008) {
            ctx->pc = 0x2F5FF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5ff0;
        }
    }
    ctx->pc = 0x2F6010u;
    // 0x2f6010: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2f6010u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2f6014: 0x2f3082a  slt         $at, $s7, $s3
    ctx->pc = 0x2f6014u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x2f6018: 0x1020ffed  beqz        $at, . + 4 + (-0x13 << 2)
    ctx->pc = 0x2F6018u;
    {
        const bool branch_taken_0x2f6018 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6018) {
            ctx->pc = 0x2F5FD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5fd0;
        }
    }
    ctx->pc = 0x2F6020u;
    // 0x2f6020: 0x1000ffdb  b           . + 4 + (-0x25 << 2)
    ctx->pc = 0x2F6020u;
    {
        const bool branch_taken_0x2f6020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6020) {
            ctx->pc = 0x2F5F90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f5f90;
        }
    }
    ctx->pc = 0x2F6028u;
label_2f6028:
    // 0x2f6028: 0x27a400b8  addiu       $a0, $sp, 0xB8
    ctx->pc = 0x2f6028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2f602c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2f602cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6030: 0xc0ac758  jal         func_2B1D60
    ctx->pc = 0x2F6030u;
    SET_GPR_U32(ctx, 31, 0x2F6038u);
    ctx->pc = 0x2F6034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6030u;
    // 0x2f6034: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1D60u, 0x2F6030u, 0x2F6038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6038u;
label_2f6038:
    // 0x2f6038: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x2f6038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f603c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2f603cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2f6040: 0x291082a  slt         $at, $s4, $s1
    ctx->pc = 0x2f6040u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2f6044: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2f6044u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2f6048: 0x1020fff7  beqz        $at, . + 4 + (-0x9 << 2)
    ctx->pc = 0x2F6048u;
    {
        const bool branch_taken_0x2f6048 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F604Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6048u;
        // 0x2f604c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6048) {
            ctx->pc = 0x2F6028u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6028;
        }
    }
    ctx->pc = 0x2F6050u;
    // 0x2f6050: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x2F6050u;
    {
        const bool branch_taken_0x2f6050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6050) {
            ctx->pc = 0x2F6000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6000;
        }
    }
    ctx->pc = 0x2F6058u;
label_2f6058:
    // 0x2f6058: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2f6058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2f605c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2f605cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f6060: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2f6060u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f6064: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2f6064u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f6068: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f6068u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f606c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2f606cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f6070: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2f6070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f6074: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2f6074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f6078: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f6078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f607c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f607cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6080: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6080u;
        // 0x2f6084: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6088u;
    // 0x2f6088: 0x0  nop
    ctx->pc = 0x2f6088u;
    // NOP
    // 0x2f608c: 0x0  nop
    ctx->pc = 0x2f608cu;
    // NOP
    ctx->pc = 0x2f6090u;
}
