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

// Function: sub_00231F50
// Address: 0x231f50 - 0x2321d0
void sub_00231F50_0x231f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231F50_0x231f50");
#endif

    switch (ctx->pc) {
        case 0x231f6cu: goto label_231f6c;
        case 0x231f74u: goto label_231f74;
        case 0x231fdcu: goto label_231fdc;
        case 0x231ff0u: goto label_231ff0;
        case 0x232000u: goto label_232000;
        case 0x232010u: goto label_232010;
        case 0x23202cu: goto label_23202c;
        case 0x23205cu: goto label_23205c;
        case 0x232078u: goto label_232078;
        case 0x2320a8u: goto label_2320a8;
        case 0x232108u: goto label_232108;
        case 0x232114u: goto label_232114;
        case 0x23214cu: goto label_23214c;
        case 0x2321a4u: goto label_2321a4;
        default: break;
    }

    ctx->pc = 0x231f50u;

    // 0x231f50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x231f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x231f54: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x231f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x231f58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x231f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x231f5c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x231f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x231f60: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x231f60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231f64: 0x3c100052  lui         $s0, 0x52
    ctx->pc = 0x231f64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)82 << 16));
    // 0x231f68: 0x2610bd20  addiu       $s0, $s0, -0x42E0
    ctx->pc = 0x231f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950176));
label_231f6c:
    // 0x231f6c: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x231F6Cu;
    SET_GPR_U32(ctx, 31, 0x231F74u);
    ctx->pc = 0x231F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231F6Cu;
    // 0x231f70: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x231F6Cu, 0x231F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231F74u;
label_231f74:
    // 0x231f74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x231f74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x231f78: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x231f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x231f7c: 0x2a230010  slti        $v1, $s1, 0x10
    ctx->pc = 0x231f7cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x231f80: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x231F80u;
    {
        const bool branch_taken_0x231f80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x231F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F80u;
        // 0x231f84: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231f80) {
            ctx->pc = 0x231F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_231f6c;
        }
    }
    ctx->pc = 0x231F88u;
    // 0x231f88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x231f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x231f8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x231f8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231f90: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x231f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231f94: 0x3e00008  jr          $ra
    ctx->pc = 0x231F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231F94u;
        // 0x231f98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231F9Cu;
    // 0x231f9c: 0x0  nop
    ctx->pc = 0x231f9cu;
    // NOP
    // 0x231fa0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x231fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x231fa4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x231fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x231fa8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x231fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x231fac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x231facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x231fb0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x231fb0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231fb4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x231fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x231fb8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x231fb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231fbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x231fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x231fc0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x231fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231fc4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x231fc4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x231fc8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x231fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231fcc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x231fccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x231fd0: 0x8d04000c  lw          $a0, 0xC($t0)
    ctx->pc = 0x231fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x231fd4: 0xc076cc4  jal         func_1DB310
    ctx->pc = 0x231FD4u;
    SET_GPR_U32(ctx, 31, 0x231FDCu);
    ctx->pc = 0x231FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231FD4u;
    // 0x231fd8: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB310u, 0x231FD4u, 0x231FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231FDCu;
label_231fdc:
    // 0x231fdc: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x231fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x231fe0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x231fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x231fe4: 0x8c44bd20  lw          $a0, -0x42E0($v0)
    ctx->pc = 0x231fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BD20u));
    // 0x231fe8: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x231FE8u;
    SET_GPR_U32(ctx, 31, 0x231FF0u);
    ctx->pc = 0x231FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231FE8u;
    // 0x231fec: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x231FE8u, 0x231FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231FF0u;
label_231ff0:
    // 0x231ff0: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x231ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x231ff4: 0x8c44bd24  lw          $a0, -0x42DC($v0)
    ctx->pc = 0x231ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x51BD24u));
    // 0x231ff8: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x231FF8u;
    SET_GPR_U32(ctx, 31, 0x232000u);
    ctx->pc = 0x231FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231FF8u;
    // 0x231ffc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x231FF8u, 0x232000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232000u;
label_232000:
    // 0x232000: 0x3226ffff  andi        $a2, $s1, 0xFFFF
    ctx->pc = 0x232000u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x232004: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x232004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232008: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x232008u;
    SET_GPR_U32(ctx, 31, 0x232010u);
    ctx->pc = 0x23200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232008u;
    // 0x23200c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x232008u, 0x232010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232010u;
label_232010:
    // 0x232010: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x232010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x232014: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x232014u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x232018: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x232018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x23201c: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x23201cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232020: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x232020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x232024: 0xc2228a4  jal         func_88A290
    ctx->pc = 0x232024u;
    SET_GPR_U32(ctx, 31, 0x23202Cu);
    ctx->pc = 0x232028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232024u;
    // 0x232028: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A290u, 0x232024u, 0x23202Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23202Cu;
label_23202c:
    // 0x23202c: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x23202cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x232030: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x232030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x232034: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x232034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x232038: 0x27b20074  addiu       $s2, $sp, 0x74
    ctx->pc = 0x232038u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x23203c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x23203cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x232040: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x232040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x232044: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x232044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x232048: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x232048u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x23204c: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x23204cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x232050: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x232050u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x232054: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x232054u;
    SET_GPR_U32(ctx, 31, 0x23205Cu);
    ctx->pc = 0x232058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232054u;
    // 0x232058: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x232054u, 0x23205Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23205Cu;
label_23205c:
    // 0x23205c: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x23205cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x232060: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x232060u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x232064: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x232064u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x232068: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x232068u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23206c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x23206cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232070: 0xc2228a4  jal         func_88A290
    ctx->pc = 0x232070u;
    SET_GPR_U32(ctx, 31, 0x232078u);
    ctx->pc = 0x232074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232070u;
    // 0x232074: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A290u, 0x232070u, 0x232078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232078u;
label_232078:
    // 0x232078: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x232078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x23207c: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x23207cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x232080: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x232080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x232084: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x232088: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x232088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x23208c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x23208cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x232090: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x232090u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x232094: 0x46141000  add.s       $f0, $f2, $f20
    ctx->pc = 0x232094u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[20]);
    // 0x232098: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x232098u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x23209c: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x23209cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x2320a0: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x2320A0u;
    SET_GPR_U32(ctx, 31, 0x2320A8u);
    ctx->pc = 0x2320A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2320A0u;
    // 0x2320a4: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x2320A0u, 0x2320A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2320A8u;
label_2320a8:
    // 0x2320a8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2320a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2320ac: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2320acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2320b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2320b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2320b4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2320b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2320b8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2320b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2320bc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2320bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2320c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2320c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2320c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2320C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2320C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2320C4u;
        // 0x2320c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2320C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2320CCu;
    // 0x2320cc: 0x0  nop
    ctx->pc = 0x2320ccu;
    // NOP
    // 0x2320d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2320d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2320d4: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x2320d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x2320d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2320d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2320dc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2320dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2320e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2320e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2320e4: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x2320e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x2320e8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2320e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2320ec: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x2320ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2320f0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2320f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2320f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2320f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2320f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2320f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2320fc: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x2320fcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x232100: 0xc22286c  jal         func_88A1B0
    ctx->pc = 0x232100u;
    SET_GPR_U32(ctx, 31, 0x232108u);
    ctx->pc = 0x232104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232100u;
    // 0x232104: 0x46006d06  mov.s       $f20, $f13 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A1B0u, 0x232100u, 0x232108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232108u;
label_232108:
    // 0x232108: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232108u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23210c: 0xc2228a4  jal         func_88A290
    ctx->pc = 0x23210Cu;
    SET_GPR_U32(ctx, 31, 0x232114u);
    ctx->pc = 0x232110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23210Cu;
    // 0x232110: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A290u, 0x23210Cu, 0x232114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x232114u;
label_232114:
    // 0x232114: 0x27a30038  addiu       $v1, $sp, 0x38
    ctx->pc = 0x232114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x232118: 0x3c0244bb  lui         $v0, 0x44BB
    ctx->pc = 0x232118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17595 << 16));
    // 0x23211c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x23211cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x232120: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x232120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x232124: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x232124u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x232128: 0x0  nop
    ctx->pc = 0x232128u;
    // NOP
    // 0x23212c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x23212cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x232130: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x232130u;
    {
        const bool branch_taken_0x232130 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x232130) {
            ctx->pc = 0x232134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x232130u;
            // 0x232134: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x232138u;
            goto label_232138;
        }
    }
    ctx->pc = 0x232138u;
label_232138:
    // 0x232138: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x232138u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x23213c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x23213cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x232140: 0xe7b50030  swc1        $f21, 0x30($sp)
    ctx->pc = 0x232140u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x232144: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x232144u;
    SET_GPR_U32(ctx, 31, 0x23214Cu);
    ctx->pc = 0x232148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x232144u;
    // 0x232148: 0xe7b40034  swc1        $f20, 0x34($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x232144u, 0x23214Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23214Cu;
label_23214c:
    // 0x23214c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23214cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x232150: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x232150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x232154: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x232154u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x232158: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x232158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x23215c: 0x3e00008  jr          $ra
    ctx->pc = 0x23215Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x232160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23215Cu;
        // 0x232160: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23215Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x232164u;
    // 0x232164: 0x0  nop
    ctx->pc = 0x232164u;
    // NOP
    // 0x232168: 0x0  nop
    ctx->pc = 0x232168u;
    // NOP
    // 0x23216c: 0x0  nop
    ctx->pc = 0x23216cu;
    // NOP
    // 0x232170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x232170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x232174: 0x3c020052  lui         $v0, 0x52
    ctx->pc = 0x232174u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)82 << 16));
    // 0x232178: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x232178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x23217c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23217cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x232180: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x232184: 0x2442bd20  addiu       $v0, $v0, -0x42E0
    ctx->pc = 0x232184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950176));
    // 0x232188: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x232188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x23218c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x232190: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x232190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x232194: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x232194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x232198: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x232198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23219c: 0xc2228a4  jal         func_88A290
    ctx->pc = 0x23219Cu;
    SET_GPR_U32(ctx, 31, 0x2321A4u);
    ctx->pc = 0x2321A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23219Cu;
    // 0x2321a0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A290u, 0x23219Cu, 0x2321A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2321A4u;
label_2321a4:
    // 0x2321a4: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x2321a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2321a8: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2321a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2321ac: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x2321acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2321b0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x2321b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x2321b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2321b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2321b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2321b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2321bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2321bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2321c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2321C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2321C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2321C0u;
        // 0x2321c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2321C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2321C8u;
    // 0x2321c8: 0x0  nop
    ctx->pc = 0x2321c8u;
    // NOP
    // 0x2321cc: 0x0  nop
    ctx->pc = 0x2321ccu;
    // NOP
    ctx->pc = 0x2321d0u;
}
