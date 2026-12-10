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

// Function: sub_0030CDA0
// Address: 0x30cda0 - 0x30cf00
void sub_0030CDA0_0x30cda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030CDA0_0x30cda0");
#endif

    switch (ctx->pc) {
        case 0x30cdb8u: goto label_30cdb8;
        case 0x30cdd0u: goto label_30cdd0;
        case 0x30cddcu: goto label_30cddc;
        case 0x30cdecu: goto label_30cdec;
        case 0x30cdf8u: goto label_30cdf8;
        case 0x30ce04u: goto label_30ce04;
        case 0x30ce10u: goto label_30ce10;
        case 0x30ce20u: goto label_30ce20;
        case 0x30ce50u: goto label_30ce50;
        case 0x30ce80u: goto label_30ce80;
        case 0x30ceb4u: goto label_30ceb4;
        case 0x30cec4u: goto label_30cec4;
        case 0x30ced8u: goto label_30ced8;
        case 0x30cee0u: goto label_30cee0;
        default: break;
    }

    ctx->pc = 0x30cda0u;

    // 0x30cda0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x30cda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x30cda4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x30cda4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x30cda8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x30cda8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x30cdac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30cdacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30cdb0: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x30CDB0u;
    SET_GPR_U32(ctx, 31, 0x30CDB8u);
    ctx->pc = 0x30CDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CDB0u;
    // 0x30cdb4: 0x27a4004f  addiu       $a0, $sp, 0x4F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 79));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x30CDB0u, 0x30CDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CDB8u;
label_30cdb8:
    // 0x30cdb8: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x30CDB8u;
    {
        const bool branch_taken_0x30cdb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cdb8) {
            ctx->pc = 0x30CED8u;
            goto label_30ced8;
        }
    }
    ctx->pc = 0x30CDC0u;
    // 0x30cdc0: 0x93a6004f  lbu         $a2, 0x4F($sp)
    ctx->pc = 0x30cdc0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30cdc4: 0x27a40048  addiu       $a0, $sp, 0x48
    ctx->pc = 0x30cdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x30cdc8: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30CDC8u;
    SET_GPR_U32(ctx, 31, 0x30CDD0u);
    ctx->pc = 0x30CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CDC8u;
    // 0x30cdcc: 0x27a50044  addiu       $a1, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30CDC8u, 0x30CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CDD0u;
label_30cdd0:
    // 0x30cdd0: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x30cdd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30cdd4: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30CDD4u;
    SET_GPR_U32(ctx, 31, 0x30CDDCu);
    ctx->pc = 0x30CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CDD4u;
    // 0x30cdd8: 0xc7ac0048  lwc1        $f12, 0x48($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30CDD4u, 0x30CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CDDCu;
label_30cddc:
    // 0x30cddc: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x30CDDCu;
    {
        const bool branch_taken_0x30cddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30cddc) {
            ctx->pc = 0x30CDE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30CDDCu;
            // 0x30cde0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30CDECu;
            goto label_30cdec;
        }
    }
    ctx->pc = 0x30CDE4u;
    // 0x30cde4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x30CDE4u;
    {
        const bool branch_taken_0x30cde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CDE4u;
        // 0x30cde8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30cde4) {
            ctx->pc = 0x30CEE4u;
            goto label_30cee4;
        }
    }
    ctx->pc = 0x30CDECu;
label_30cdec:
    // 0x30cdec: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30cdecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30cdf0: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30CDF0u;
    SET_GPR_U32(ctx, 31, 0x30CDF8u);
    ctx->pc = 0x30CDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CDF0u;
    // 0x30cdf4: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30CDF0u, 0x30CDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CDF8u;
label_30cdf8:
    // 0x30cdf8: 0x93a5004f  lbu         $a1, 0x4F($sp)
    ctx->pc = 0x30cdf8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 79)));
    // 0x30cdfc: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30CDFCu;
    SET_GPR_U32(ctx, 31, 0x30CE04u);
    ctx->pc = 0x30CE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CDFCu;
    // 0x30ce00: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30CDFCu, 0x30CE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CE04u;
label_30ce04:
    // 0x30ce04: 0xc7ad0044  lwc1        $f13, 0x44($sp)
    ctx->pc = 0x30ce04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30ce08: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x30CE08u;
    SET_GPR_U32(ctx, 31, 0x30CE10u);
    ctx->pc = 0x30CE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CE08u;
    // 0x30ce0c: 0xc7ac0048  lwc1        $f12, 0x48($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x30CE08u, 0x30CE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CE10u;
label_30ce10:
    // 0x30ce10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x30ce10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30ce14: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30ce14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30ce18: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CE18u;
    SET_GPR_U32(ctx, 31, 0x30CE20u);
    ctx->pc = 0x30CE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CE18u;
    // 0x30ce1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CE18u, 0x30CE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CE20u;
label_30ce20:
    // 0x30ce20: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x30ce20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30ce24: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x30ce24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x30ce28: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30ce28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30ce2c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30ce2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30ce30: 0x0  nop
    ctx->pc = 0x30ce30u;
    // NOP
    // 0x30ce34: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x30ce34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30ce38: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x30CE38u;
    {
        const bool branch_taken_0x30ce38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x30CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE38u;
        // 0x30ce3c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ce38) {
            ctx->pc = 0x30CE44u;
            goto label_30ce44;
        }
    }
    ctx->pc = 0x30CE40u;
    // 0x30ce40: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30ce40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ce44:
    // 0x30ce44: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30ce44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30ce48: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CE48u;
    SET_GPR_U32(ctx, 31, 0x30CE50u);
    ctx->pc = 0x30CE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CE48u;
    // 0x30ce4c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CE48u, 0x30CE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CE50u;
label_30ce50:
    // 0x30ce50: 0xc7a10044  lwc1        $f1, 0x44($sp)
    ctx->pc = 0x30ce50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x30ce54: 0x3c02c5a1  lui         $v0, 0xC5A1
    ctx->pc = 0x30ce54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50593 << 16));
    // 0x30ce58: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30ce58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30ce5c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30ce5cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30ce60: 0x0  nop
    ctx->pc = 0x30ce60u;
    // NOP
    // 0x30ce64: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30ce64u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30ce68: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30CE68u;
    {
        const bool branch_taken_0x30ce68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE68u;
        // 0x30ce6c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ce68) {
            ctx->pc = 0x30CE74u;
            goto label_30ce74;
        }
    }
    ctx->pc = 0x30CE70u;
    // 0x30ce70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30ce70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30ce74:
    // 0x30ce74: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30ce74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30ce78: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CE78u;
    SET_GPR_U32(ctx, 31, 0x30CE80u);
    ctx->pc = 0x30CE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CE78u;
    // 0x30ce7c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CE78u, 0x30CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CE80u;
label_30ce80:
    // 0x30ce80: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x30ce80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x30ce84: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x30ce84u;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x30ce88: 0x3c0245a1  lui         $v0, 0x45A1
    ctx->pc = 0x30ce88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17825 << 16));
    // 0x30ce8c: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x30ce8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x30ce90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x30ce90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30ce94: 0x0  nop
    ctx->pc = 0x30ce94u;
    // NOP
    // 0x30ce98: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x30ce98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30ce9c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x30CE9Cu;
    {
        const bool branch_taken_0x30ce9c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x30CEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CE9Cu;
        // 0x30cea0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30ce9c) {
            ctx->pc = 0x30CEA8u;
            goto label_30cea8;
        }
    }
    ctx->pc = 0x30CEA4u;
    // 0x30cea4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x30cea4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30cea8:
    // 0x30cea8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30cea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30ceac: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30CEACu;
    SET_GPR_U32(ctx, 31, 0x30CEB4u);
    ctx->pc = 0x30CEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CEACu;
    // 0x30ceb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30CEACu, 0x30CEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CEB4u;
label_30ceb4:
    // 0x30ceb4: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x30ceb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x30ceb8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x30ceb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x30cebc: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30CEBCu;
    SET_GPR_U32(ctx, 31, 0x30CEC4u);
    ctx->pc = 0x30CEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CEBCu;
    // 0x30cec0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30CEBCu, 0x30CEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CEC4u;
label_30cec4:
    // 0x30cec4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30CEC4u;
    {
        const bool branch_taken_0x30cec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30cec4) {
            ctx->pc = 0x30CED8u;
            goto label_30ced8;
        }
    }
    ctx->pc = 0x30CECCu;
    // 0x30cecc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30ceccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30ced0: 0xc0c7168  jal         func_31C5A0
    ctx->pc = 0x30CED0u;
    SET_GPR_U32(ctx, 31, 0x30CED8u);
    ctx->pc = 0x30CED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CED0u;
    // 0x30ced4: 0x34440016  ori         $a0, $v0, 0x16 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C5A0u, 0x30CED0u, 0x30CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CED8u;
label_30ced8:
    // 0x30ced8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30CED8u;
    SET_GPR_U32(ctx, 31, 0x30CEE0u);
    ctx->pc = 0x30CEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30CED8u;
    // 0x30cedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30CED8u, 0x30CEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30CEE0u;
label_30cee0:
    // 0x30cee0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x30cee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30cee4:
    // 0x30cee4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x30cee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30cee8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30cee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30ceec: 0x3e00008  jr          $ra
    ctx->pc = 0x30CEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30CEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30CEECu;
        // 0x30cef0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30CEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30CEF4u;
    // 0x30cef4: 0x0  nop
    ctx->pc = 0x30cef4u;
    // NOP
    // 0x30cef8: 0x0  nop
    ctx->pc = 0x30cef8u;
    // NOP
    // 0x30cefc: 0x0  nop
    ctx->pc = 0x30cefcu;
    // NOP
    ctx->pc = 0x30cf00u;
}
