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

// Function: sub_00258CE0
// Address: 0x258ce0 - 0x258df0
void sub_00258CE0_0x258ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258CE0_0x258ce0");
#endif

    switch (ctx->pc) {
        case 0x258d04u: goto label_258d04;
        case 0x258d18u: goto label_258d18;
        case 0x258d2cu: goto label_258d2c;
        case 0x258d8cu: goto label_258d8c;
        case 0x258dacu: goto label_258dac;
        case 0x258db4u: goto label_258db4;
        case 0x258dbcu: goto label_258dbc;
        case 0x258dc4u: goto label_258dc4;
        case 0x258dd8u: goto label_258dd8;
        case 0x258de0u: goto label_258de0;
        default: break;
    }

    ctx->pc = 0x258ce0u;

    // 0x258ce0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258ce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258ce4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x258ce4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x258ce8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x258ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x258cec: 0x90820020  lbu         $v0, 0x20($a0)
    ctx->pc = 0x258cecu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x258cf0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258cf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258cf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x258cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x258cf8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x258cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x258cfc: 0xc0962e0  jal         func_258B80
    ctx->pc = 0x258CFCu;
    SET_GPR_U32(ctx, 31, 0x258D04u);
    ctx->pc = 0x258D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258CFCu;
    // 0x258d00: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258B80u, 0x258CFCu, 0x258D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258D04u;
label_258d04:
    // 0x258d04: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x258d04u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x258d08: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x258d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x258d0c: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x258D0Cu;
    {
        const bool branch_taken_0x258d0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x258d0c) {
            ctx->pc = 0x258DACu;
            goto label_258dac;
        }
    }
    ctx->pc = 0x258D14u;
    // 0x258d14: 0x92030020  lbu         $v1, 0x20($s0)
    ctx->pc = 0x258d14u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
label_258d18:
    // 0x258d18: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x258D18u;
    {
        const bool branch_taken_0x258d18 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x258d18) {
            ctx->pc = 0x258D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258D18u;
            // 0x258d1c: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258D2Cu;
            goto label_258d2c;
        }
    }
    ctx->pc = 0x258D20u;
    // 0x258d20: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x258d20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x258d24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x258D24u;
    {
        const bool branch_taken_0x258d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D24u;
        // 0x258d28: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d24) {
            ctx->pc = 0x258D44u;
            goto label_258d44;
        }
    }
    ctx->pc = 0x258D2Cu;
label_258d2c:
    // 0x258d2c: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x258d2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x258d30: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x258d30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x258d34: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x258d34u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x258d38: 0x0  nop
    ctx->pc = 0x258d38u;
    // NOP
    // 0x258d3c: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x258d3cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x258d40: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x258d40u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_258d44:
    // 0x258d44: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x258d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x258d48: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x258d48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x258d4c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x258d4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x258d50: 0x0  nop
    ctx->pc = 0x258d50u;
    // NOP
    // 0x258d54: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x258d54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x258d58: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x258d58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x258d5c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x258D5Cu;
    {
        const bool branch_taken_0x258d5c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x258d5c) {
            ctx->pc = 0x258D60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258D5Cu;
            // 0x258d60: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x258D64u;
            goto label_258d64;
        }
    }
    ctx->pc = 0x258D64u;
label_258d64:
    // 0x258d64: 0x3c034f00  lui         $v1, 0x4F00
    ctx->pc = 0x258d64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20224 << 16));
    // 0x258d68: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x258d68u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x258d6c: 0x0  nop
    ctx->pc = 0x258d6cu;
    // NOP
    // 0x258d70: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x258d70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x258d74: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x258D74u;
    {
        const bool branch_taken_0x258d74 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x258d74) {
            ctx->pc = 0x258D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258D74u;
            // 0x258d78: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x258D8Cu;
            goto label_258d8c;
        }
    }
    ctx->pc = 0x258D7Cu;
    // 0x258d7c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x258d7cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x258d80: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x258d80u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x258d84: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x258D84u;
    {
        const bool branch_taken_0x258d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D84u;
        // 0x258d88: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d84) {
            ctx->pc = 0x258DA4u;
            goto label_258da4;
        }
    }
    ctx->pc = 0x258D8Cu;
label_258d8c:
    // 0x258d8c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x258d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x258d90: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x258d90u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x258d94: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x258d94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x258d98: 0x0  nop
    ctx->pc = 0x258d98u;
    // NOP
    // 0x258d9c: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x258d9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x258da0: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x258da0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_258da4:
    // 0x258da4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x258DA4u;
    {
        const bool branch_taken_0x258da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258DA4u;
        // 0x258da8: 0xa2040020  sb          $a0, 0x20($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 32), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258da4) {
            ctx->pc = 0x258DE0u;
            goto label_258de0;
        }
    }
    ctx->pc = 0x258DACu;
label_258dac:
    // 0x258dac: 0xc0b1cdc  jal         func_2C7370
    ctx->pc = 0x258DACu;
    SET_GPR_U32(ctx, 31, 0x258DB4u);
    ctx->pc = 0x2C7370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7370u, 0x258DACu, 0x258DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DB4u;
label_258db4:
    // 0x258db4: 0xc0b1cc8  jal         func_2C7320
    ctx->pc = 0x258DB4u;
    SET_GPR_U32(ctx, 31, 0x258DBCu);
    ctx->pc = 0x258DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258DB4u;
    // 0x258db8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7320u, 0x258DB4u, 0x258DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DBCu;
label_258dbc:
    // 0x258dbc: 0xc0b1ce0  jal         func_2C7380
    ctx->pc = 0x258DBCu;
    SET_GPR_U32(ctx, 31, 0x258DC4u);
    ctx->pc = 0x258DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258DBCu;
    // 0x258dc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7380u, 0x258DBCu, 0x258DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DC4u;
label_258dc4:
    // 0x258dc4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x258dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x258dc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x258dc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258dcc: 0x2484cdc0  addiu       $a0, $a0, -0x3240
    ctx->pc = 0x258dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954432));
    // 0x258dd0: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x258DD0u;
    SET_GPR_U32(ctx, 31, 0x258DD8u);
    ctx->pc = 0x258DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258DD0u;
    // 0x258dd4: 0x24060050  addiu       $a2, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x258DD0u, 0x258DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258DD8u;
label_258dd8:
    // 0x258dd8: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x258DD8u;
    {
        const bool branch_taken_0x258dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258DD8u;
        // 0x258ddc: 0x92030020  lbu         $v1, 0x20($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258dd8) {
            ctx->pc = 0x258D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_258d18;
        }
    }
    ctx->pc = 0x258DE0u;
label_258de0:
    // 0x258de0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x258de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258de4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x258de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258de8: 0x3e00008  jr          $ra
    ctx->pc = 0x258DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258DE8u;
        // 0x258dec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258DF0u;
}
