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

// Function: sub_00310E60
// Address: 0x310e60 - 0x310ff0
void sub_00310E60_0x310e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310E60_0x310e60");
#endif

    switch (ctx->pc) {
        case 0x310e60u: goto label_310e60;
        case 0x310e64u: goto label_310e64;
        case 0x310e68u: goto label_310e68;
        case 0x310e6cu: goto label_310e6c;
        case 0x310e70u: goto label_310e70;
        case 0x310e74u: goto label_310e74;
        case 0x310e78u: goto label_310e78;
        case 0x310e7cu: goto label_310e7c;
        case 0x310e80u: goto label_310e80;
        case 0x310e84u: goto label_310e84;
        case 0x310e88u: goto label_310e88;
        case 0x310e8cu: goto label_310e8c;
        case 0x310e90u: goto label_310e90;
        case 0x310e94u: goto label_310e94;
        case 0x310e98u: goto label_310e98;
        case 0x310e9cu: goto label_310e9c;
        case 0x310ea0u: goto label_310ea0;
        case 0x310ea4u: goto label_310ea4;
        case 0x310ea8u: goto label_310ea8;
        case 0x310eacu: goto label_310eac;
        case 0x310eb0u: goto label_310eb0;
        case 0x310eb4u: goto label_310eb4;
        case 0x310eb8u: goto label_310eb8;
        case 0x310ebcu: goto label_310ebc;
        case 0x310ec0u: goto label_310ec0;
        case 0x310ec4u: goto label_310ec4;
        case 0x310ec8u: goto label_310ec8;
        case 0x310eccu: goto label_310ecc;
        case 0x310ed0u: goto label_310ed0;
        case 0x310ed4u: goto label_310ed4;
        case 0x310ed8u: goto label_310ed8;
        case 0x310edcu: goto label_310edc;
        case 0x310ee0u: goto label_310ee0;
        case 0x310ee4u: goto label_310ee4;
        case 0x310ee8u: goto label_310ee8;
        case 0x310eecu: goto label_310eec;
        case 0x310ef0u: goto label_310ef0;
        case 0x310ef4u: goto label_310ef4;
        case 0x310ef8u: goto label_310ef8;
        case 0x310efcu: goto label_310efc;
        case 0x310f00u: goto label_310f00;
        case 0x310f04u: goto label_310f04;
        case 0x310f08u: goto label_310f08;
        case 0x310f0cu: goto label_310f0c;
        case 0x310f10u: goto label_310f10;
        case 0x310f14u: goto label_310f14;
        case 0x310f18u: goto label_310f18;
        case 0x310f1cu: goto label_310f1c;
        case 0x310f20u: goto label_310f20;
        case 0x310f24u: goto label_310f24;
        case 0x310f28u: goto label_310f28;
        case 0x310f2cu: goto label_310f2c;
        case 0x310f30u: goto label_310f30;
        case 0x310f34u: goto label_310f34;
        case 0x310f38u: goto label_310f38;
        case 0x310f3cu: goto label_310f3c;
        case 0x310f40u: goto label_310f40;
        case 0x310f44u: goto label_310f44;
        case 0x310f48u: goto label_310f48;
        case 0x310f4cu: goto label_310f4c;
        case 0x310f50u: goto label_310f50;
        case 0x310f54u: goto label_310f54;
        case 0x310f58u: goto label_310f58;
        case 0x310f5cu: goto label_310f5c;
        case 0x310f60u: goto label_310f60;
        case 0x310f64u: goto label_310f64;
        case 0x310f68u: goto label_310f68;
        case 0x310f6cu: goto label_310f6c;
        case 0x310f70u: goto label_310f70;
        case 0x310f74u: goto label_310f74;
        case 0x310f78u: goto label_310f78;
        case 0x310f7cu: goto label_310f7c;
        case 0x310f80u: goto label_310f80;
        case 0x310f84u: goto label_310f84;
        case 0x310f88u: goto label_310f88;
        case 0x310f8cu: goto label_310f8c;
        case 0x310f90u: goto label_310f90;
        case 0x310f94u: goto label_310f94;
        case 0x310f98u: goto label_310f98;
        case 0x310f9cu: goto label_310f9c;
        case 0x310fa0u: goto label_310fa0;
        case 0x310fa4u: goto label_310fa4;
        case 0x310fa8u: goto label_310fa8;
        case 0x310facu: goto label_310fac;
        case 0x310fb0u: goto label_310fb0;
        case 0x310fb4u: goto label_310fb4;
        case 0x310fb8u: goto label_310fb8;
        case 0x310fbcu: goto label_310fbc;
        case 0x310fc0u: goto label_310fc0;
        case 0x310fc4u: goto label_310fc4;
        case 0x310fc8u: goto label_310fc8;
        case 0x310fccu: goto label_310fcc;
        case 0x310fd0u: goto label_310fd0;
        case 0x310fd4u: goto label_310fd4;
        case 0x310fd8u: goto label_310fd8;
        case 0x310fdcu: goto label_310fdc;
        case 0x310fe0u: goto label_310fe0;
        case 0x310fe4u: goto label_310fe4;
        case 0x310fe8u: goto label_310fe8;
        case 0x310fecu: goto label_310fec;
        default: break;
    }

    ctx->pc = 0x310e60u;

label_310e60:
    // 0x310e60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x310e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_310e64:
    // 0x310e64: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x310e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_310e68:
    // 0x310e68: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x310e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_310e6c:
    // 0x310e6c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_310e70:
    // 0x310e70: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x310e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_310e74:
    // 0x310e74: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x310e74u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_310e78:
    // 0x310e78: 0x8c910004  lw          $s1, 0x4($a0)
    ctx->pc = 0x310e78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_310e7c:
    // 0x310e7c: 0xc0c7494  jal         func_31D250
label_310e80:
    if (ctx->pc == 0x310E80u) {
        ctx->pc = 0x310E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E7Cu;
        // 0x310e80: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E84u;
        goto label_310e84;
    }
    ctx->pc = 0x310E7Cu;
    SET_GPR_U32(ctx, 31, 0x310E84u);
    ctx->pc = 0x310E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310E7Cu;
    // 0x310e80: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D250u, 0x310E7Cu, 0x310E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310E84u;
label_310e84:
    // 0x310e84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x310e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_310e88:
    // 0x310e88: 0xc0bcdec  jal         func_2F37B0
label_310e8c:
    if (ctx->pc == 0x310E8Cu) {
        ctx->pc = 0x310E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E88u;
        // 0x310e8c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E90u;
        goto label_310e90;
    }
    ctx->pc = 0x310E88u;
    SET_GPR_U32(ctx, 31, 0x310E90u);
    ctx->pc = 0x310E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310E88u;
    // 0x310e8c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37B0u, 0x310E88u, 0x310E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310E90u;
label_310e90:
    // 0x310e90: 0xc0bcbc8  jal         func_2F2F20
label_310e94:
    if (ctx->pc == 0x310E94u) {
        ctx->pc = 0x310E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310E90u;
        // 0x310e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310E98u;
        goto label_310e98;
    }
    ctx->pc = 0x310E90u;
    SET_GPR_U32(ctx, 31, 0x310E98u);
    ctx->pc = 0x310E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310E90u;
    // 0x310e94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x310E90u, 0x310E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310E98u;
label_310e98:
    // 0x310e98: 0xc7a10040  lwc1        $f1, 0x40($sp)
    ctx->pc = 0x310e98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_310e9c:
    // 0x310e9c: 0x3c0344a0  lui         $v1, 0x44A0
    ctx->pc = 0x310e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17568 << 16));
label_310ea0:
    // 0x310ea0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x310ea0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_310ea4:
    // 0x310ea4: 0x0  nop
    ctx->pc = 0x310ea4u;
    // NOP
label_310ea8:
    // 0x310ea8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x310ea8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_310eac:
    // 0x310eac: 0x45000031  bc1f        . + 4 + (0x31 << 2)
label_310eb0:
    if (ctx->pc == 0x310EB0u) {
        ctx->pc = 0x310EB4u;
        goto label_310eb4;
    }
    ctx->pc = 0x310EACu;
    {
        const bool branch_taken_0x310eac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x310eac) {
            ctx->pc = 0x310F74u;
            goto label_310f74;
        }
    }
    ctx->pc = 0x310EB4u;
label_310eb4:
    // 0x310eb4: 0x2843000c  slti        $v1, $v0, 0xC
    ctx->pc = 0x310eb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
label_310eb8:
    // 0x310eb8: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
label_310ebc:
    if (ctx->pc == 0x310EBCu) {
        ctx->pc = 0x310EC0u;
        goto label_310ec0;
    }
    ctx->pc = 0x310EB8u;
    {
        const bool branch_taken_0x310eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x310eb8) {
            ctx->pc = 0x310ECCu;
            goto label_310ecc;
        }
    }
    ctx->pc = 0x310EC0u;
label_310ec0:
    // 0x310ec0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x310ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_310ec4:
    // 0x310ec4: 0x1443002b  bne         $v0, $v1, . + 4 + (0x2B << 2)
label_310ec8:
    if (ctx->pc == 0x310EC8u) {
        ctx->pc = 0x310ECCu;
        goto label_310ecc;
    }
    ctx->pc = 0x310EC4u;
    {
        const bool branch_taken_0x310ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x310ec4) {
            ctx->pc = 0x310F74u;
            goto label_310f74;
        }
    }
    ctx->pc = 0x310ECCu;
label_310ecc:
    // 0x310ecc: 0x8e42003c  lw          $v0, 0x3C($s2)
    ctx->pc = 0x310eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 60)));
label_310ed0:
    // 0x310ed0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_310ed4:
    if (ctx->pc == 0x310ED4u) {
        ctx->pc = 0x310ED8u;
        goto label_310ed8;
    }
    ctx->pc = 0x310ED0u;
    {
        const bool branch_taken_0x310ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310ed0) {
            ctx->pc = 0x310EE4u;
            goto label_310ee4;
        }
    }
    ctx->pc = 0x310ED8u;
label_310ed8:
    // 0x310ed8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x310ed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_310edc:
    // 0x310edc: 0x40f809  jalr        $v0
label_310ee0:
    if (ctx->pc == 0x310EE0u) {
        ctx->pc = 0x310EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310EDCu;
        // 0x310ee0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310EE4u;
        goto label_310ee4;
    }
    ctx->pc = 0x310EDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310EE4u);
        ctx->pc = 0x310EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310EDCu;
        // 0x310ee0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310EDCu, 0x310EE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310EE4u;
label_310ee4:
    // 0x310ee4: 0x8e42004c  lw          $v0, 0x4C($s2)
    ctx->pc = 0x310ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_310ee8:
    // 0x310ee8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_310eec:
    if (ctx->pc == 0x310EECu) {
        ctx->pc = 0x310EF0u;
        goto label_310ef0;
    }
    ctx->pc = 0x310EE8u;
    {
        const bool branch_taken_0x310ee8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310ee8) {
            ctx->pc = 0x310F00u;
            goto label_310f00;
        }
    }
    ctx->pc = 0x310EF0u;
label_310ef0:
    // 0x310ef0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x310ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_310ef4:
    // 0x310ef4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x310ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_310ef8:
    // 0x310ef8: 0x40f809  jalr        $v0
label_310efc:
    if (ctx->pc == 0x310EFCu) {
        ctx->pc = 0x310EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310EF8u;
        // 0x310efc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F00u;
        goto label_310f00;
    }
    ctx->pc = 0x310EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310F00u);
        ctx->pc = 0x310EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310EF8u;
        // 0x310efc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310EF8u, 0x310F00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310F00u;
label_310f00:
    // 0x310f00: 0x8e420058  lw          $v0, 0x58($s2)
    ctx->pc = 0x310f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_310f04:
    // 0x310f04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_310f08:
    if (ctx->pc == 0x310F08u) {
        ctx->pc = 0x310F0Cu;
        goto label_310f0c;
    }
    ctx->pc = 0x310F04u;
    {
        const bool branch_taken_0x310f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310f04) {
            ctx->pc = 0x310F18u;
            goto label_310f18;
        }
    }
    ctx->pc = 0x310F0Cu;
label_310f0c:
    // 0x310f0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x310f0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_310f10:
    // 0x310f10: 0x40f809  jalr        $v0
label_310f14:
    if (ctx->pc == 0x310F14u) {
        ctx->pc = 0x310F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F10u;
        // 0x310f14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F18u;
        goto label_310f18;
    }
    ctx->pc = 0x310F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x310F18u);
        ctx->pc = 0x310F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F10u;
        // 0x310f14: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310F10u, 0x310F18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310F18u;
label_310f18:
    // 0x310f18: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x310f18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_310f1c:
    // 0x310f1c: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
label_310f20:
    if (ctx->pc == 0x310F20u) {
        ctx->pc = 0x310F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F1Cu;
        // 0x310f20: 0x3c0241c8  lui         $v0, 0x41C8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F24u;
        goto label_310f24;
    }
    ctx->pc = 0x310F1Cu;
    {
        const bool branch_taken_0x310f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310f1c) {
            ctx->pc = 0x310F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310F1Cu;
            // 0x310f20: 0x3c0241c8  lui         $v0, 0x41C8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16840 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310F7Cu;
            goto label_310f7c;
        }
    }
    ctx->pc = 0x310F24u;
label_310f24:
    // 0x310f24: 0x8e420048  lw          $v0, 0x48($s2)
    ctx->pc = 0x310f24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
label_310f28:
    // 0x310f28: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_310f2c:
    if (ctx->pc == 0x310F2Cu) {
        ctx->pc = 0x310F30u;
        goto label_310f30;
    }
    ctx->pc = 0x310F28u;
    {
        const bool branch_taken_0x310f28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x310f28) {
            ctx->pc = 0x310F50u;
            goto label_310f50;
        }
    }
    ctx->pc = 0x310F30u;
label_310f30:
    // 0x310f30: 0xc0bcbc8  jal         func_2F2F20
label_310f34:
    if (ctx->pc == 0x310F34u) {
        ctx->pc = 0x310F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F30u;
        // 0x310f34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F38u;
        goto label_310f38;
    }
    ctx->pc = 0x310F30u;
    SET_GPR_U32(ctx, 31, 0x310F38u);
    ctx->pc = 0x310F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310F30u;
    // 0x310f34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2F20u, 0x310F30u, 0x310F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310F38u;
label_310f38:
    // 0x310f38: 0xc0bcc28  jal         func_2F30A0
label_310f3c:
    if (ctx->pc == 0x310F3Cu) {
        ctx->pc = 0x310F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F38u;
        // 0x310f3c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F40u;
        goto label_310f40;
    }
    ctx->pc = 0x310F38u;
    SET_GPR_U32(ctx, 31, 0x310F40u);
    ctx->pc = 0x310F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x310F38u;
    // 0x310f3c: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x310F38u, 0x310F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310F40u;
label_310f40:
    // 0x310f40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x310f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_310f44:
    // 0x310f44: 0x54430015  bnel        $v0, $v1, . + 4 + (0x15 << 2)
label_310f48:
    if (ctx->pc == 0x310F48u) {
        ctx->pc = 0x310F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F44u;
        // 0x310f48: 0x3c024120  lui         $v0, 0x4120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F4Cu;
        goto label_310f4c;
    }
    ctx->pc = 0x310F44u;
    {
        const bool branch_taken_0x310f44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x310f44) {
            ctx->pc = 0x310F48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310F44u;
            // 0x310f48: 0x3c024120  lui         $v0, 0x4120 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310F9Cu;
            goto label_310f9c;
        }
    }
    ctx->pc = 0x310F4Cu;
label_310f4c:
    // 0x310f4c: 0xae400048  sw          $zero, 0x48($s2)
    ctx->pc = 0x310f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
label_310f50:
    // 0x310f50: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x310f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
label_310f54:
    // 0x310f54: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x310f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_310f58:
    // 0x310f58: 0xc0c9160  jal         func_324580
label_310f5c:
    if (ctx->pc == 0x310F5Cu) {
        ctx->pc = 0x310F60u;
        goto label_310f60;
    }
    ctx->pc = 0x310F58u;
    SET_GPR_U32(ctx, 31, 0x310F60u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310F58u, 0x310F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310F60u;
label_310f60:
    // 0x310f60: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x310f60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310f64:
    // 0x310f64: 0x50200019  beql        $at, $zero, . + 4 + (0x19 << 2)
label_310f68:
    if (ctx->pc == 0x310F68u) {
        ctx->pc = 0x310F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F64u;
        // 0x310f68: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F6Cu;
        goto label_310f6c;
    }
    ctx->pc = 0x310F64u;
    {
        const bool branch_taken_0x310f64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x310f64) {
            ctx->pc = 0x310F68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x310F64u;
            // 0x310f68: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x310FCCu;
            goto label_310fcc;
        }
    }
    ctx->pc = 0x310F6Cu;
label_310f6c:
    // 0x310f6c: 0x10000018  b           . + 4 + (0x18 << 2)
label_310f70:
    if (ctx->pc == 0x310F70u) {
        ctx->pc = 0x310F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F6Cu;
        // 0x310f70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F74u;
        goto label_310f74;
    }
    ctx->pc = 0x310F6Cu;
    {
        const bool branch_taken_0x310f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F6Cu;
        // 0x310f70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310f6c) {
            ctx->pc = 0x310FD0u;
            goto label_310fd0;
        }
    }
    ctx->pc = 0x310F74u;
label_310f74:
    // 0x310f74: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
label_310f78:
    if (ctx->pc == 0x310F78u) {
        ctx->pc = 0x310F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F74u;
        // 0x310f78: 0xae400034  sw          $zero, 0x34($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F7Cu;
        goto label_310f7c;
    }
    ctx->pc = 0x310F74u;
    {
        const bool branch_taken_0x310f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F74u;
        // 0x310f78: 0xae400034  sw          $zero, 0x34($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310f74) {
            ctx->pc = 0x310ECCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310ecc;
        }
    }
    ctx->pc = 0x310F7Cu;
label_310f7c:
    // 0x310f7c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x310f7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_310f80:
    // 0x310f80: 0xc0c9160  jal         func_324580
label_310f84:
    if (ctx->pc == 0x310F84u) {
        ctx->pc = 0x310F88u;
        goto label_310f88;
    }
    ctx->pc = 0x310F80u;
    SET_GPR_U32(ctx, 31, 0x310F88u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310F80u, 0x310F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310F88u;
label_310f88:
    // 0x310f88: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x310f88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310f8c:
    // 0x310f8c: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_310f90:
    if (ctx->pc == 0x310F90u) {
        ctx->pc = 0x310F94u;
        goto label_310f94;
    }
    ctx->pc = 0x310F8Cu;
    {
        const bool branch_taken_0x310f8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310f8c) {
            ctx->pc = 0x310F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310f24;
        }
    }
    ctx->pc = 0x310F94u;
label_310f94:
    // 0x310f94: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
label_310f98:
    if (ctx->pc == 0x310F98u) {
        ctx->pc = 0x310F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F94u;
        // 0x310f98: 0xae400034  sw          $zero, 0x34($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310F9Cu;
        goto label_310f9c;
    }
    ctx->pc = 0x310F94u;
    {
        const bool branch_taken_0x310f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310F94u;
        // 0x310f98: 0xae400034  sw          $zero, 0x34($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310f94) {
            ctx->pc = 0x310F24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310f24;
        }
    }
    ctx->pc = 0x310F9Cu;
label_310f9c:
    // 0x310f9c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x310f9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_310fa0:
    // 0x310fa0: 0xc0c9160  jal         func_324580
label_310fa4:
    if (ctx->pc == 0x310FA4u) {
        ctx->pc = 0x310FA8u;
        goto label_310fa8;
    }
    ctx->pc = 0x310FA0u;
    SET_GPR_U32(ctx, 31, 0x310FA8u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x310FA0u, 0x310FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310FA8u;
label_310fa8:
    // 0x310fa8: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x310fa8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_310fac:
    // 0x310fac: 0x1020ffe7  beqz        $at, . + 4 + (-0x19 << 2)
label_310fb0:
    if (ctx->pc == 0x310FB0u) {
        ctx->pc = 0x310FB4u;
        goto label_310fb4;
    }
    ctx->pc = 0x310FACu;
    {
        const bool branch_taken_0x310fac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x310fac) {
            ctx->pc = 0x310F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310f4c;
        }
    }
    ctx->pc = 0x310FB4u;
label_310fb4:
    // 0x310fb4: 0xc0bc978  jal         func_2F25E0
label_310fb8:
    if (ctx->pc == 0x310FB8u) {
        ctx->pc = 0x310FBCu;
        goto label_310fbc;
    }
    ctx->pc = 0x310FB4u;
    SET_GPR_U32(ctx, 31, 0x310FBCu);
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x310FB4u, 0x310FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x310FBCu;
label_310fbc:
    // 0x310fbc: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_310fc0:
    if (ctx->pc == 0x310FC0u) {
        ctx->pc = 0x310FC4u;
        goto label_310fc4;
    }
    ctx->pc = 0x310FBCu;
    {
        const bool branch_taken_0x310fbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x310fbc) {
            ctx->pc = 0x310F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310f50;
        }
    }
    ctx->pc = 0x310FC4u;
label_310fc4:
    // 0x310fc4: 0x1000ffe2  b           . + 4 + (-0x1E << 2)
label_310fc8:
    if (ctx->pc == 0x310FC8u) {
        ctx->pc = 0x310FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310FC4u;
        // 0x310fc8: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310FCCu;
        goto label_310fcc;
    }
    ctx->pc = 0x310FC4u;
    {
        const bool branch_taken_0x310fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x310FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310FC4u;
        // 0x310fc8: 0xae400048  sw          $zero, 0x48($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310fc4) {
            ctx->pc = 0x310F50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_310f50;
        }
    }
    ctx->pc = 0x310FCCu;
label_310fcc:
    // 0x310fcc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x310fccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_310fd0:
    // 0x310fd0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x310fd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_310fd4:
    // 0x310fd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x310fd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_310fd8:
    // 0x310fd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x310fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_310fdc:
    // 0x310fdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x310fdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_310fe0:
    // 0x310fe0: 0x3e00008  jr          $ra
label_310fe4:
    if (ctx->pc == 0x310FE4u) {
        ctx->pc = 0x310FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310FE0u;
        // 0x310fe4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310FE8u;
        goto label_310fe8;
    }
    ctx->pc = 0x310FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x310FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310FE0u;
        // 0x310fe4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x310FE8u;
label_310fe8:
    // 0x310fe8: 0x0  nop
    ctx->pc = 0x310fe8u;
    // NOP
label_310fec:
    // 0x310fec: 0x0  nop
    ctx->pc = 0x310fecu;
    // NOP
    ctx->pc = 0x310ff0u;
}
