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

// Function: sub_0030D240
// Address: 0x30d240 - 0x30d4f0
void sub_0030D240_0x30d240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030D240_0x30d240");
#endif

    switch (ctx->pc) {
        case 0x30d284u: goto label_30d284;
        case 0x30d290u: goto label_30d290;
        case 0x30d2a0u: goto label_30d2a0;
        case 0x30d2a8u: goto label_30d2a8;
        case 0x30d2b8u: goto label_30d2b8;
        case 0x30d2c4u: goto label_30d2c4;
        case 0x30d2ccu: goto label_30d2cc;
        case 0x30d2dcu: goto label_30d2dc;
        case 0x30d304u: goto label_30d304;
        case 0x30d310u: goto label_30d310;
        case 0x30d32cu: goto label_30d32c;
        case 0x30d348u: goto label_30d348;
        case 0x30d354u: goto label_30d354;
        case 0x30d368u: goto label_30d368;
        case 0x30d37cu: goto label_30d37c;
        case 0x30d390u: goto label_30d390;
        case 0x30d39cu: goto label_30d39c;
        case 0x30d3b8u: goto label_30d3b8;
        case 0x30d3ccu: goto label_30d3cc;
        case 0x30d3dcu: goto label_30d3dc;
        case 0x30d3f4u: goto label_30d3f4;
        case 0x30d41cu: goto label_30d41c;
        case 0x30d440u: goto label_30d440;
        case 0x30d470u: goto label_30d470;
        case 0x30d480u: goto label_30d480;
        case 0x30d498u: goto label_30d498;
        case 0x30d4a8u: goto label_30d4a8;
        case 0x30d4b0u: goto label_30d4b0;
        case 0x30d4b8u: goto label_30d4b8;
        case 0x30d4c0u: goto label_30d4c0;
        default: break;
    }

    ctx->pc = 0x30d240u;

    // 0x30d240: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x30d240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x30d244: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x30d244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x30d248: 0x27a500ac  addiu       $a1, $sp, 0xAC
    ctx->pc = 0x30d248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x30d24c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x30d24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x30d250: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x30d250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x30d254: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x30d254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x30d258: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x30d258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x30d25c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x30d25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x30d260: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30d260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x30d264: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x30d264u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x30d268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x30d268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d26c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x30d26cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x30d270: 0x8c91003c  lw          $s1, 0x3C($a0)
    ctx->pc = 0x30d270u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x30d274: 0x9624009a  lhu         $a0, 0x9A($s1)
    ctx->pc = 0x30d274u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 154)));
    // 0x30d278: 0x26330074  addiu       $s3, $s1, 0x74
    ctx->pc = 0x30d278u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x30d27c: 0xc0c38d8  jal         func_30E360
    ctx->pc = 0x30D27Cu;
    SET_GPR_U32(ctx, 31, 0x30D284u);
    ctx->pc = 0x30D280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D27Cu;
    // 0x30d280: 0x26750020  addiu       $s5, $s3, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E360u, 0x30D27Cu, 0x30D284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D284u;
label_30d284:
    // 0x30d284: 0x92740004  lbu         $s4, 0x4($s3)
    ctx->pc = 0x30d284u;
    SET_GPR_ZE32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x30d288: 0xc0bcc60  jal         func_2F3180
    ctx->pc = 0x30D288u;
    SET_GPR_U32(ctx, 31, 0x30D290u);
    ctx->pc = 0x30D28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D288u;
    // 0x30d28c: 0x92720020  lbu         $s2, 0x20($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3180u, 0x30D288u, 0x30D290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D290u;
label_30d290:
    // 0x30d290: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30d290u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d294: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30d294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30d298: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30D298u;
    SET_GPR_U32(ctx, 31, 0x30D2A0u);
    ctx->pc = 0x30D29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D298u;
    // 0x30d29c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30D298u, 0x30D2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D2A0u;
label_30d2a0:
    // 0x30d2a0: 0xc0bcc64  jal         func_2F3190
    ctx->pc = 0x30D2A0u;
    SET_GPR_U32(ctx, 31, 0x30D2A8u);
    ctx->pc = 0x30D2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D2A0u;
    // 0x30d2a4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3190u, 0x30D2A0u, 0x30D2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D2A8u;
label_30d2a8:
    // 0x30d2a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30d2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d2ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30d2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30d2b0: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30D2B0u;
    SET_GPR_U32(ctx, 31, 0x30D2B8u);
    ctx->pc = 0x30D2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D2B0u;
    // 0x30d2b4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30D2B0u, 0x30D2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D2B8u;
label_30d2b8:
    // 0x30d2b8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x30d2b8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x30d2bc: 0xc0bcc3c  jal         func_2F30F0
    ctx->pc = 0x30D2BCu;
    SET_GPR_U32(ctx, 31, 0x30D2C4u);
    ctx->pc = 0x30D2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D2BCu;
    // 0x30d2c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30F0u, 0x30D2BCu, 0x30D2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D2C4u;
label_30d2c4:
    // 0x30d2c4: 0xc0bcc7c  jal         func_2F31F0
    ctx->pc = 0x30D2C4u;
    SET_GPR_U32(ctx, 31, 0x30D2CCu);
    ctx->pc = 0x30D2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D2C4u;
    // 0x30d2c8: 0x38440001  xori        $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F31F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F31F0u, 0x30D2C4u, 0x30D2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D2CCu;
label_30d2cc:
    // 0x30d2cc: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30d2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d2d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30d2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30d2d4: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x30D2D4u;
    SET_GPR_U32(ctx, 31, 0x30D2DCu);
    ctx->pc = 0x30D2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D2D4u;
    // 0x30d2d8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x30D2D4u, 0x30D2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D2DCu;
label_30d2dc:
    // 0x30d2dc: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x30d2dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30d2e0: 0x45010075  bc1t        . + 4 + (0x75 << 2)
    ctx->pc = 0x30D2E0u;
    {
        const bool branch_taken_0x30d2e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30d2e0) {
            ctx->pc = 0x30D4B8u;
            goto label_30d4b8;
        }
    }
    ctx->pc = 0x30D2E8u;
    // 0x30d2e8: 0x3c024570  lui         $v0, 0x4570
    ctx->pc = 0x30d2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17776 << 16));
    // 0x30d2ec: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x30d2ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x30d2f0: 0x0  nop
    ctx->pc = 0x30d2f0u;
    // NOP
    // 0x30d2f4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x30d2f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x30d2f8: 0x4501006f  bc1t        . + 4 + (0x6F << 2)
    ctx->pc = 0x30D2F8u;
    {
        const bool branch_taken_0x30d2f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x30d2f8) {
            ctx->pc = 0x30D4B8u;
            goto label_30d4b8;
        }
    }
    ctx->pc = 0x30D300u;
    // 0x30d300: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x30d300u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30d304:
    // 0x30d304: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x30d304u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x30d308: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30D308u;
    SET_GPR_U32(ctx, 31, 0x30D310u);
    ctx->pc = 0x30D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D308u;
    // 0x30d30c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30D308u, 0x30D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D310u;
label_30d310:
    // 0x30d310: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30D310u;
    {
        const bool branch_taken_0x30d310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d310) {
            ctx->pc = 0x30D338u;
            goto label_30d338;
        }
    }
    ctx->pc = 0x30D318u;
    // 0x30d318: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30d318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d31c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30d31cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d320: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x30d320u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x30d324: 0xc0bd548  jal         func_2F5520
    ctx->pc = 0x30D324u;
    SET_GPR_U32(ctx, 31, 0x30D32Cu);
    ctx->pc = 0x30D328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D324u;
    // 0x30d328: 0x3c070031  lui         $a3, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)49 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F5520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F5520u, 0x30D324u, 0x30D32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D32Cu;
label_30d32c:
    // 0x30d32c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x30D32Cu;
    {
        const bool branch_taken_0x30d32c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d32c) {
            ctx->pc = 0x30D330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30D32Cu;
            // 0x30d330: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30D338u;
            goto label_30d338;
        }
    }
    ctx->pc = 0x30D334u;
    // 0x30d334: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x30d334u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30d338:
    // 0x30d338: 0x92660004  lbu         $a2, 0x4($s3)
    ctx->pc = 0x30d338u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x30d33c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x30d33cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x30d340: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x30D340u;
    SET_GPR_U32(ctx, 31, 0x30D348u);
    ctx->pc = 0x30D344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D340u;
    // 0x30d344: 0x27a500a4  addiu       $a1, $sp, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x30D340u, 0x30D348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D348u;
label_30d348:
    // 0x30d348: 0xc7ac00a4  lwc1        $f12, 0xA4($sp)
    ctx->pc = 0x30d348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x30d34c: 0xc0c4794  jal         func_311E50
    ctx->pc = 0x30D34Cu;
    SET_GPR_U32(ctx, 31, 0x30D354u);
    ctx->pc = 0x30D350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D34Cu;
    // 0x30d350: 0x27a4009c  addiu       $a0, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311E50u, 0x30D34Cu, 0x30D354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D354u;
label_30d354:
    // 0x30d354: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x30d354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d358: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30d35c: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x30d35cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x30d360: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x30D360u;
    SET_GPR_U32(ctx, 31, 0x30D368u);
    ctx->pc = 0x30D364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D360u;
    // 0x30d364: 0xa234000c  sb          $s4, 0xC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x30D360u, 0x30D368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D368u;
label_30d368:
    // 0x30d368: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x30D368u;
    {
        const bool branch_taken_0x30d368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d368) {
            ctx->pc = 0x30D37Cu;
            goto label_30d37c;
        }
    }
    ctx->pc = 0x30D370u;
    // 0x30d370: 0xc7ad00a4  lwc1        $f13, 0xA4($sp)
    ctx->pc = 0x30d370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x30d374: 0xc0c9060  jal         func_324180
    ctx->pc = 0x30D374u;
    SET_GPR_U32(ctx, 31, 0x30D37Cu);
    ctx->pc = 0x30D378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D374u;
    // 0x30d378: 0xc7ac00a0  lwc1        $f12, 0xA0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x30D374u, 0x30D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D37Cu;
label_30d37c:
    // 0x30d37c: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x30d37cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x30d380: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x30d380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x30d384: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d388: 0xc0be0e0  jal         func_2F8380
    ctx->pc = 0x30D388u;
    SET_GPR_U32(ctx, 31, 0x30D390u);
    ctx->pc = 0x30D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D388u;
    // 0x30d38c: 0x27a600a8  addiu       $a2, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8380u, 0x30D388u, 0x30D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D390u;
label_30d390:
    // 0x30d390: 0x92650004  lbu         $a1, 0x4($s3)
    ctx->pc = 0x30d390u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x30d394: 0xc0be0b4  jal         func_2F82D0
    ctx->pc = 0x30D394u;
    SET_GPR_U32(ctx, 31, 0x30D39Cu);
    ctx->pc = 0x30D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D394u;
    // 0x30d398: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F82D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F82D0u, 0x30D394u, 0x30D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D39Cu;
label_30d39c:
    // 0x30d39c: 0x92a2000c  lbu         $v0, 0xC($s5)
    ctx->pc = 0x30d39cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x30d3a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d3a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30d3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d3a8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x30d3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x30d3ac: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x30d3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x30d3b0: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D3B0u;
    SET_GPR_U32(ctx, 31, 0x30D3B8u);
    ctx->pc = 0x30D3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D3B0u;
    // 0x30d3b4: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D3B0u, 0x30D3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D3B8u;
label_30d3b8:
    // 0x30d3b8: 0x92620006  lbu         $v0, 0x6($s3)
    ctx->pc = 0x30d3b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x30d3bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d3c0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30d3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30d3c4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D3C4u;
    SET_GPR_U32(ctx, 31, 0x30D3CCu);
    ctx->pc = 0x30D3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D3C4u;
    // 0x30d3c8: 0x30460001  andi        $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D3C4u, 0x30D3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D3CCu;
label_30d3cc:
    // 0x30d3cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x30d3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d3d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d3d4: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D3D4u;
    SET_GPR_U32(ctx, 31, 0x30D3DCu);
    ctx->pc = 0x30D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D3D4u;
    // 0x30d3d8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D3D4u, 0x30D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D3DCu;
label_30d3dc:
    // 0x30d3dc: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x30d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x30d3e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d3e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x30d3e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30d3e8: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x30d3e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x30d3ec: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D3ECu;
    SET_GPR_U32(ctx, 31, 0x30D3F4u);
    ctx->pc = 0x30D3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D3ECu;
    // 0x30d3f0: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D3ECu, 0x30D3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D3F4u;
label_30d3f4:
    // 0x30d3f4: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x30d3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x30d3f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d3fc: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x30d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x30d400: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30d400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30d404: 0x38630005  xori        $v1, $v1, 0x5
    ctx->pc = 0x30d404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)5);
    // 0x30d408: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x30d408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x30d40c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30d40cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30d410: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x30d410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x30d414: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D414u;
    SET_GPR_U32(ctx, 31, 0x30D41Cu);
    ctx->pc = 0x30D418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D414u;
    // 0x30d418: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D414u, 0x30D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D41Cu;
label_30d41c:
    // 0x30d41c: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x30d41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x30d420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d424: 0x8fa2009c  lw          $v0, 0x9C($sp)
    ctx->pc = 0x30d424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x30d428: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30d428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30d42c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x30d42cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x30d430: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x30d430u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x30d434: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x30d434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x30d438: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D438u;
    SET_GPR_U32(ctx, 31, 0x30D440u);
    ctx->pc = 0x30D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D438u;
    // 0x30d43c: 0x623024  and         $a2, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D438u, 0x30D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D440u;
label_30d440:
    // 0x30d440: 0x92630006  lbu         $v1, 0x6($s3)
    ctx->pc = 0x30d440u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 6)));
    // 0x30d444: 0x317bc  dsll32      $v0, $v1, 30
    ctx->pc = 0x30d444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 30));
    // 0x30d448: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x30d448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x30d44c: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30d44cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x30d450: 0x14c00004  bnez        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x30D450u;
    {
        const bool branch_taken_0x30d450 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x30d450) {
            ctx->pc = 0x30D464u;
            goto label_30d464;
        }
    }
    ctx->pc = 0x30D458u;
    // 0x30d458: 0x3177c  dsll32      $v0, $v1, 29
    ctx->pc = 0x30d458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 29));
    // 0x30d45c: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x30d45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x30d460: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x30d460u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_30d464:
    // 0x30d464: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30d464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30d468: 0xc0be10c  jal         func_2F8430
    ctx->pc = 0x30D468u;
    SET_GPR_U32(ctx, 31, 0x30D470u);
    ctx->pc = 0x30D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D468u;
    // 0x30d46c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F8430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F8430u, 0x30D468u, 0x30D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D470u;
label_30d470:
    // 0x30d470: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x30d470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x30d474: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x30d474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x30d478: 0xc0c5c28  jal         func_3170A0
    ctx->pc = 0x30D478u;
    SET_GPR_U32(ctx, 31, 0x30D480u);
    ctx->pc = 0x30D47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D478u;
    // 0x30d47c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3170A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3170A0u, 0x30D478u, 0x30D480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D480u;
label_30d480:
    // 0x30d480: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x30D480u;
    {
        const bool branch_taken_0x30d480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30d480) {
            ctx->pc = 0x30D4A8u;
            goto label_30d4a8;
        }
    }
    ctx->pc = 0x30D488u;
    // 0x30d488: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d48c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30d48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30d490: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30D490u;
    SET_GPR_U32(ctx, 31, 0x30D498u);
    ctx->pc = 0x30D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D490u;
    // 0x30d494: 0x34440002  ori         $a0, $v0, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30D490u, 0x30D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D498u;
label_30d498:
    // 0x30d498: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x30d498u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x30d49c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x30d49cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30d4a0: 0xc0c70b0  jal         func_31C2C0
    ctx->pc = 0x30D4A0u;
    SET_GPR_U32(ctx, 31, 0x30D4A8u);
    ctx->pc = 0x30D4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D4A0u;
    // 0x30d4a4: 0x34440012  ori         $a0, $v0, 0x12 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18);
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C2C0u, 0x30D4A0u, 0x30D4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D4A8u;
label_30d4a8:
    // 0x30d4a8: 0xc0c7164  jal         func_31C590
    ctx->pc = 0x30D4A8u;
    SET_GPR_U32(ctx, 31, 0x30D4B0u);
    ctx->pc = 0x30D4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30D4A8u;
    // 0x30d4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C590u, 0x30D4A8u, 0x30D4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30D4B0u;
label_30d4b0:
    // 0x30d4b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x30D4B0u;
    {
        const bool branch_taken_0x30d4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D4B0u;
        // 0x30d4b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d4b0) {
            ctx->pc = 0x30D4C0u;
            goto label_30d4c0;
        }
    }
    ctx->pc = 0x30D4B8u;
label_30d4b8:
    // 0x30d4b8: 0x1000ff92  b           . + 4 + (-0x6E << 2)
    ctx->pc = 0x30D4B8u;
    {
        const bool branch_taken_0x30d4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D4B8u;
        // 0x30d4bc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30d4b8) {
            ctx->pc = 0x30D304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30d304;
        }
    }
    ctx->pc = 0x30D4C0u;
label_30d4c0:
    // 0x30d4c0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x30d4c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30d4c4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x30d4c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x30d4c8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x30d4c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30d4cc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x30d4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x30d4d0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x30d4d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30d4d4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x30d4d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30d4d8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x30d4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30d4dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x30d4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30d4e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30d4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30d4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x30D4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30D4E4u;
        // 0x30d4e8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30D4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30D4ECu;
    // 0x30d4ec: 0x0  nop
    ctx->pc = 0x30d4ecu;
    // NOP
    ctx->pc = 0x30d4f0u;
}
