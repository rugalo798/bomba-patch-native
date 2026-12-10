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

// Function: sub_002A1D80
// Address: 0x2a1d80 - 0x2a1f60
void sub_002A1D80_0x2a1d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A1D80_0x2a1d80");
#endif

    switch (ctx->pc) {
        case 0x2a1dc8u: goto label_2a1dc8;
        case 0x2a1dd8u: goto label_2a1dd8;
        case 0x2a1de4u: goto label_2a1de4;
        case 0x2a1e08u: goto label_2a1e08;
        case 0x2a1e38u: goto label_2a1e38;
        case 0x2a1e58u: goto label_2a1e58;
        case 0x2a1f0cu: goto label_2a1f0c;
        case 0x2a1f18u: goto label_2a1f18;
        case 0x2a1f3cu: goto label_2a1f3c;
        default: break;
    }

    ctx->pc = 0x2a1d80u;

    // 0x2a1d80: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2a1d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2a1d84: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2a1d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2a1d88: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2a1d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2a1d8c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2a1d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2a1d90: 0x27b700a8  addiu       $s7, $sp, 0xA8
    ctx->pc = 0x2a1d90u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x2a1d94: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2a1d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2a1d98: 0x27b60098  addiu       $s6, $sp, 0x98
    ctx->pc = 0x2a1d98u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x2a1d9c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2a1d9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2a1da0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2a1da0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1da4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2a1da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2a1da8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2a1da8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1dac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2a1dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2a1db0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2a1db0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1db4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2a1db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2a1db8: 0x27b200b0  addiu       $s2, $sp, 0xB0
    ctx->pc = 0x2a1db8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x2a1dbc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a1dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a1dc0: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x2a1dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1dc4: 0x32b000ff  andi        $s0, $s5, 0xFF
    ctx->pc = 0x2a1dc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_2a1dc8:
    // 0x2a1dc8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2a1dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2a1dcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a1dccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1dd0: 0xc0a7880  jal         func_29E200
    ctx->pc = 0x2A1DD0u;
    SET_GPR_U32(ctx, 31, 0x2A1DD8u);
    ctx->pc = 0x2A1DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1DD0u;
    // 0x2a1dd4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E200u, 0x2A1DD0u, 0x2A1DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1DD8u;
label_2a1dd8:
    // 0x2a1dd8: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x2a1dd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a1ddc: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A1DDCu;
    SET_GPR_U32(ctx, 31, 0x2A1DE4u);
    ctx->pc = 0x2A1DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1DDCu;
    // 0x2a1de0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A1DDCu, 0x2A1DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1DE4u;
label_2a1de4:
    // 0x2a1de4: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x2a1de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1de8: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x2a1de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a1dec: 0xc7a300a0  lwc1        $f3, 0xA0($sp)
    ctx->pc = 0x2a1decu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a1df0: 0xc7a20090  lwc1        $f2, 0x90($sp)
    ctx->pc = 0x2a1df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a1df4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a1df4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a1df8: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2a1df8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2a1dfc: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x2a1dfcu;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x2a1e00: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2A1E00u;
    SET_GPR_U32(ctx, 31, 0x2A1E08u);
    ctx->pc = 0x2A1E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1E00u;
    // 0x2a1e04: 0x4602131c  madd.s      $f12, $f2, $f2 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2A1E00u, 0x2A1E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1E08u;
label_2a1e08:
    // 0x2a1e08: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a1e08u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a1e0c: 0xae330000  sw          $s3, 0x0($s1)
    ctx->pc = 0x2a1e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 19));
    // 0x2a1e10: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2a1e10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2a1e14: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x2a1e14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x2a1e18: 0x2a63002b  slti        $v1, $s3, 0x2B
    ctx->pc = 0x2a1e18u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x2a1e1c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x2a1e1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x2a1e20: 0x0  nop
    ctx->pc = 0x2a1e20u;
    // NOP
    // 0x2a1e24: 0xa6440000  sh          $a0, 0x0($s2)
    ctx->pc = 0x2a1e24u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2a1e28: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x2A1E28u;
    {
        const bool branch_taken_0x2a1e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1E28u;
        // 0x2a1e2c: 0x26520002  addiu       $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1e28) {
            ctx->pc = 0x2A1DC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1dc8;
        }
    }
    ctx->pc = 0x2A1E30u;
    // 0x2a1e30: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2a1e30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a1e34: 0x27a800b2  addiu       $t0, $sp, 0xB2
    ctx->pc = 0x2a1e34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 178));
label_2a1e38:
    // 0x2a1e38: 0x95050000  lhu         $a1, 0x0($t0)
    ctx->pc = 0x2a1e38u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2a1e3c: 0x24c9ffff  addiu       $t1, $a2, -0x1
    ctx->pc = 0x2a1e3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2a1e40: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x2a1e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2a1e44: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x2a1e44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2a1e48: 0x9d2021  addu        $a0, $a0, $sp
    ctx->pc = 0x2a1e48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 29)));
    // 0x2a1e4c: 0x2833821  addu        $a3, $s4, $v1
    ctx->pc = 0x2a1e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2a1e50: 0x248400b0  addiu       $a0, $a0, 0xB0
    ctx->pc = 0x2a1e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 176));
    // 0x2a1e54: 0x0  nop
    ctx->pc = 0x2a1e54u;
    // NOP
label_2a1e58:
    // 0x2a1e58: 0x520000d  bltz        $t1, . + 4 + (0xD << 2)
    ctx->pc = 0x2A1E58u;
    {
        const bool branch_taken_0x2a1e58 = (GPR_S64(ctx, 9) < 0);
        if (branch_taken_0x2a1e58) {
            ctx->pc = 0x2A1E90u;
            goto label_2a1e90;
        }
    }
    ctx->pc = 0x2A1E60u;
    // 0x2a1e60: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x2a1e60u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a1e64: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x2a1e64u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2a1e68: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A1E68u;
    {
        const bool branch_taken_0x2a1e68 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1e68) {
            ctx->pc = 0x2A1E90u;
            goto label_2a1e90;
        }
    }
    ctx->pc = 0x2A1E70u;
    // 0x2a1e70: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x2a1e70u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x2a1e74: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x2a1e74u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x2a1e78: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x2a1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2a1e7c: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x2a1e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
    // 0x2a1e80: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x2a1e80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x2a1e84: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x2A1E84u;
    {
        const bool branch_taken_0x2a1e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1E84u;
        // 0x2a1e88: 0x24e7fffc  addiu       $a3, $a3, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1e84) {
            ctx->pc = 0x2A1E58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1e58;
        }
    }
    ctx->pc = 0x2A1E8Cu;
    // 0x2a1e8c: 0x0  nop
    ctx->pc = 0x2a1e8cu;
    // NOP
label_2a1e90:
    // 0x2a1e90: 0x91840  sll         $v1, $t1, 1
    ctx->pc = 0x2a1e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x2a1e94: 0x7d2021  addu        $a0, $v1, $sp
    ctx->pc = 0x2a1e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x2a1e98: 0x25080002  addiu       $t0, $t0, 0x2
    ctx->pc = 0x2a1e98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 2));
    // 0x2a1e9c: 0x91880  sll         $v1, $t1, 2
    ctx->pc = 0x2a1e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x2a1ea0: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2a1ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2a1ea4: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x2a1ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
    // 0x2a1ea8: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2a1ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2a1eac: 0x28c3002b  slti        $v1, $a2, 0x2B
    ctx->pc = 0x2a1eacu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)43) ? 1 : 0);
    // 0x2a1eb0: 0x1460ffe1  bnez        $v1, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2A1EB0u;
    {
        const bool branch_taken_0x2a1eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A1EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1EB0u;
        // 0x2a1eb4: 0xa48500b2  sh          $a1, 0xB2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 178), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1eb0) {
            ctx->pc = 0x2A1E38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1e38;
        }
    }
    ctx->pc = 0x2A1EB8u;
    // 0x2a1eb8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x2a1eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a1ebc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2a1ebcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a1ec0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2a1ec0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a1ec4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2a1ec4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a1ec8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2a1ec8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a1ecc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2a1eccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a1ed0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2a1ed0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a1ed4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2a1ed4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a1ed8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a1ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a1edc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1EDCu;
        // 0x2a1ee0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1EDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1EE4u;
    // 0x2a1ee4: 0x0  nop
    ctx->pc = 0x2a1ee4u;
    // NOP
    // 0x2a1ee8: 0x0  nop
    ctx->pc = 0x2a1ee8u;
    // NOP
    // 0x2a1eec: 0x0  nop
    ctx->pc = 0x2a1eecu;
    // NOP
    // 0x2a1ef0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a1ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a1ef4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a1ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a1ef8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2a1ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2a1efc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a1efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f00: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x2a1f00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x2a1f04: 0xc0a7880  jal         func_29E200
    ctx->pc = 0x2A1F04u;
    SET_GPR_U32(ctx, 31, 0x2A1F0Cu);
    ctx->pc = 0x2A1F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F04u;
    // 0x2a1f08: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E200u, 0x2A1F04u, 0x2A1F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F0Cu;
label_2a1f0c:
    // 0x2a1f0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a1f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a1f10: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x2A1F10u;
    SET_GPR_U32(ctx, 31, 0x2A1F18u);
    ctx->pc = 0x2A1F14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F10u;
    // 0x2a1f14: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x2A1F10u, 0x2A1F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F18u;
label_2a1f18:
    // 0x2a1f18: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x2a1f18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1f1c: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x2a1f1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a1f20: 0xc7a30030  lwc1        $f3, 0x30($sp)
    ctx->pc = 0x2a1f20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2a1f24: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x2a1f24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2a1f28: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x2a1f28u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2a1f2c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x2a1f2cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x2a1f30: 0x4600001a  mula.s      $f0, $f0
    ctx->pc = 0x2a1f30u;
    FPU_SET_ACC(ctx, FPU_MUL_S(ctx->f[0], ctx->f[0]));
    // 0x2a1f34: 0xc070f90  jal         func_1C3E40
    ctx->pc = 0x2A1F34u;
    SET_GPR_U32(ctx, 31, 0x2A1F3Cu);
    ctx->pc = 0x2A1F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1F34u;
    // 0x2a1f38: 0x4602131c  madd.s      $f12, $f2, $f2 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3E40u, 0x2A1F34u, 0x2A1F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1F3Cu;
label_2a1f3c:
    // 0x2a1f3c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2a1f3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2a1f40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a1f40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a1f44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2a1f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a1f48: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x2a1f48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2a1f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1F4Cu;
        // 0x2a1f50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A1F54u;
    // 0x2a1f54: 0x0  nop
    ctx->pc = 0x2a1f54u;
    // NOP
    // 0x2a1f58: 0x0  nop
    ctx->pc = 0x2a1f58u;
    // NOP
    // 0x2a1f5c: 0x0  nop
    ctx->pc = 0x2a1f5cu;
    // NOP
    ctx->pc = 0x2a1f60u;
}
