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

// Function: sub_001E5F40
// Address: 0x1e5f40 - 0x1e6130
void sub_001E5F40_0x1e5f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5F40_0x1e5f40");
#endif

    switch (ctx->pc) {
        case 0x1e5f58u: goto label_1e5f58;
        case 0x1e5f6cu: goto label_1e5f6c;
        case 0x1e5fb4u: goto label_1e5fb4;
        case 0x1e5fd4u: goto label_1e5fd4;
        case 0x1e5fecu: goto label_1e5fec;
        case 0x1e6008u: goto label_1e6008;
        case 0x1e6024u: goto label_1e6024;
        case 0x1e6044u: goto label_1e6044;
        case 0x1e6068u: goto label_1e6068;
        case 0x1e6070u: goto label_1e6070;
        case 0x1e6080u: goto label_1e6080;
        case 0x1e6088u: goto label_1e6088;
        case 0x1e60d8u: goto label_1e60d8;
        case 0x1e60e0u: goto label_1e60e0;
        case 0x1e6108u: goto label_1e6108;
        case 0x1e611cu: goto label_1e611c;
        default: break;
    }

    ctx->pc = 0x1e5f40u;

    // 0x1e5f40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e5f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e5f44: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e5f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5f48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e5f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e5f4c: 0x24050130  addiu       $a1, $zero, 0x130
    ctx->pc = 0x1e5f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x1e5f50: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E5F50u;
    SET_GPR_U32(ctx, 31, 0x1E5F58u);
    ctx->pc = 0x1E5F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E5F50u;
    // 0x1e5f54: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E5F50u, 0x1E5F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E5F58u;
label_1e5f58:
    // 0x1e5f58: 0x3c060038  lui         $a2, 0x38
    ctx->pc = 0x1e5f58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)56 << 16));
    // 0x1e5f5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e5f5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e5f60: 0x24c6bb50  addiu       $a2, $a2, -0x44B0
    ctx->pc = 0x1e5f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294949712));
    // 0x1e5f64: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1e5f64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1e5f68: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1e5f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1e5f6c:
    // 0x1e5f6c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x1e5f6cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e5f70: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1e5f70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1e5f74: 0x80c20001  lb          $v0, 0x1($a2)
    ctx->pc = 0x1e5f74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1e5f78: 0xa0a30000  sb          $v1, 0x0($a1)
    ctx->pc = 0x1e5f78u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e5f7c: 0xa0a20001  sb          $v0, 0x1($a1)
    ctx->pc = 0x1e5f7cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e5f80: 0x24c60002  addiu       $a2, $a2, 0x2
    ctx->pc = 0x1e5f80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    // 0x1e5f84: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1E5F84u;
    {
        const bool branch_taken_0x1e5f84 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1E5F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5F84u;
        // 0x1e5f88: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5f84) {
            ctx->pc = 0x1E5F6Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5f6c;
        }
    }
    ctx->pc = 0x1E5F8Cu;
    // 0x1e5f8c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E5F8Cu;
    {
        const bool branch_taken_0x1e5f8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5f8c) {
            ctx->pc = 0x1E5F98u;
            goto label_1e5f98;
        }
    }
    ctx->pc = 0x1E5F94u;
    // 0x1e5f94: 0xae0000f8  sw          $zero, 0xF8($s0)
    ctx->pc = 0x1e5f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 248), GPR_U32(ctx, 0));
label_1e5f98:
    // 0x1e5f98: 0x12000039  beqz        $s0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E5F98u;
    {
        const bool branch_taken_0x1e5f98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5f98) {
            ctx->pc = 0x1E6080u;
            goto label_1e6080;
        }
    }
    ctx->pc = 0x1E5FA0u;
    // 0x1e5fa0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e5fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e5fa4: 0x2442ac90  addiu       $v0, $v0, -0x5370
    ctx->pc = 0x1e5fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945936));
    // 0x1e5fa8: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1E5FA8u;
    {
        const bool branch_taken_0x1e5fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5fa8) {
            ctx->pc = 0x1E6080u;
            goto label_1e6080;
        }
    }
    ctx->pc = 0x1E5FB0u;
    // 0x1e5fb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5fb4:
    // 0x1e5fb4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E5FB4u;
    {
        const bool branch_taken_0x1e5fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5fb4) {
            ctx->pc = 0x1E5FECu;
            goto label_1e5fec;
        }
    }
    ctx->pc = 0x1E5FBCu;
    // 0x1e5fbc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e5fbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e5fc0: 0xc6010010  lwc1        $f1, 0x10($s0)
    ctx->pc = 0x1e5fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e5fc4: 0xc440ac90  lwc1        $f0, -0x5370($v0)
    ctx->pc = 0x1e5fc4u;
    { uint32_t bits = FAST_READ32(0x50AC90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e5fc8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e5fc8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e5fcc: 0x4501002e  bc1t        . + 4 + (0x2E << 2)
    ctx->pc = 0x1E5FCCu;
    {
        const bool branch_taken_0x1e5fcc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e5fcc) {
            ctx->pc = 0x1E6088u;
            goto label_1e6088;
        }
    }
    ctx->pc = 0x1E5FD4u;
label_1e5fd4:
    // 0x1e5fd4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e5fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e5fd8: 0x7842ac90  lq          $v0, -0x5370($v0)
    ctx->pc = 0x1e5fd8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x50AC90u));
    // 0x1e5fdc: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x1e5fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
    // 0x1e5fe0: 0x9202011e  lbu         $v0, 0x11E($s0)
    ctx->pc = 0x1e5fe0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 286)));
    // 0x1e5fe4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1e5fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1e5fe8: 0xa202011e  sb          $v0, 0x11E($s0)
    ctx->pc = 0x1e5fe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 286), (uint8_t)GPR_U32(ctx, 2));
label_1e5fec:
    // 0x1e5fec: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E5FECu;
    {
        const bool branch_taken_0x1e5fec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5fec) {
            ctx->pc = 0x1E5FFCu;
            goto label_1e5ffc;
        }
    }
    ctx->pc = 0x1E5FF4u;
    // 0x1e5ff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e5ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e5ff8: 0xa202011c  sb          $v0, 0x11C($s0)
    ctx->pc = 0x1e5ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 284), (uint8_t)GPR_U32(ctx, 2));
label_1e5ffc:
    // 0x1e5ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e5ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6000: 0xc079550  jal         func_1E5540
    ctx->pc = 0x1E6000u;
    SET_GPR_U32(ctx, 31, 0x1E6008u);
    ctx->pc = 0x1E6004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6000u;
    // 0x1e6004: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5540u, 0x1E6000u, 0x1E6008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6008u;
label_1e6008:
    // 0x1e6008: 0x12000033  beqz        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1E6008u;
    {
        const bool branch_taken_0x1e6008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6008) {
            ctx->pc = 0x1E60D8u;
            goto label_1e60d8;
        }
    }
    ctx->pc = 0x1E6010u;
    // 0x1e6010: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e6010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e6014: 0x2442bb60  addiu       $v0, $v0, -0x44A0
    ctx->pc = 0x1e6014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949728));
    // 0x1e6018: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1E6018u;
    {
        const bool branch_taken_0x1e6018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6018) {
            ctx->pc = 0x1E60D8u;
            goto label_1e60d8;
        }
    }
    ctx->pc = 0x1E6020u;
    // 0x1e6020: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6024:
    // 0x1e6024: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1E6024u;
    {
        const bool branch_taken_0x1e6024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6024) {
            ctx->pc = 0x1E60F8u;
            goto label_1e60f8;
        }
    }
    ctx->pc = 0x1E602Cu;
    // 0x1e602c: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e602cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e6030: 0xc6010100  lwc1        $f1, 0x100($s0)
    ctx->pc = 0x1e6030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6034: 0xc440bb60  lwc1        $f0, -0x44A0($v0)
    ctx->pc = 0x1e6034u;
    { uint32_t bits = FAST_READ32(0x37BB60u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6038: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e6038u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e603c: 0x45010028  bc1t        . + 4 + (0x28 << 2)
    ctx->pc = 0x1E603Cu;
    {
        const bool branch_taken_0x1e603c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e603c) {
            ctx->pc = 0x1E60E0u;
            goto label_1e60e0;
        }
    }
    ctx->pc = 0x1E6044u;
label_1e6044:
    // 0x1e6044: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e6044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e6048: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1e6048u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1e604c: 0x7842bb60  lq          $v0, -0x44A0($v0)
    ctx->pc = 0x1e604cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x37BB60u));
    // 0x1e6050: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1e6050u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e6054: 0x7e020100  sq          $v0, 0x100($s0)
    ctx->pc = 0x1e6054u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 256), GPR_VEC(ctx, 2));
    // 0x1e6058: 0xc6000100  lwc1        $f0, 0x100($s0)
    ctx->pc = 0x1e6058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e605c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e605cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e6060: 0x45030029  bc1tl       . + 4 + (0x29 << 2)
    ctx->pc = 0x1E6060u;
    {
        const bool branch_taken_0x1e6060 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e6060) {
            ctx->pc = 0x1E6064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6060u;
            // 0x1e6064: 0xc6000104  lwc1        $f0, 0x104($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6108u;
            goto label_1e6108;
        }
    }
    ctx->pc = 0x1E6068u;
label_1e6068:
    // 0x1e6068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e606c: 0xa202011f  sb          $v0, 0x11F($s0)
    ctx->pc = 0x1e606cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 287), (uint8_t)GPR_U32(ctx, 2));
label_1e6070:
    // 0x1e6070: 0x9202011e  lbu         $v0, 0x11E($s0)
    ctx->pc = 0x1e6070u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 286)));
    // 0x1e6074: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x1e6074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1e6078: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1E6078u;
    {
        const bool branch_taken_0x1e6078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6078u;
        // 0x1e607c: 0xa202011e  sb          $v0, 0x11E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 286), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6078) {
            ctx->pc = 0x1E60F8u;
            goto label_1e60f8;
        }
    }
    ctx->pc = 0x1E6080u;
label_1e6080:
    // 0x1e6080: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    ctx->pc = 0x1E6080u;
    {
        const bool branch_taken_0x1e6080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6080u;
        // 0x1e6084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6080) {
            ctx->pc = 0x1E5FB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5fb4;
        }
    }
    ctx->pc = 0x1E6088u;
label_1e6088:
    // 0x1e6088: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e6088u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e608c: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x1e608cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e6090: 0xc440ac94  lwc1        $f0, -0x536C($v0)
    ctx->pc = 0x1e6090u;
    { uint32_t bits = FAST_READ32(0x50AC94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e6094: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e6094u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e6098: 0x4500ffce  bc1f        . + 4 + (-0x32 << 2)
    ctx->pc = 0x1E6098u;
    {
        const bool branch_taken_0x1e6098 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e6098) {
            ctx->pc = 0x1E5FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5fd4;
        }
    }
    ctx->pc = 0x1E60A0u;
    // 0x1e60a0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e60a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e60a4: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x1e60a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e60a8: 0xc440ac98  lwc1        $f0, -0x5368($v0)
    ctx->pc = 0x1e60a8u;
    { uint32_t bits = FAST_READ32(0x50AC98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e60ac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e60acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e60b0: 0x4500ffc8  bc1f        . + 4 + (-0x38 << 2)
    ctx->pc = 0x1E60B0u;
    {
        const bool branch_taken_0x1e60b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e60b0) {
            ctx->pc = 0x1E5FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5fd4;
        }
    }
    ctx->pc = 0x1E60B8u;
    // 0x1e60b8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1e60b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1e60bc: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x1e60bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e60c0: 0xc440ac9c  lwc1        $f0, -0x5364($v0)
    ctx->pc = 0x1e60c0u;
    { uint32_t bits = FAST_READ32(0x50AC9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e60c4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e60c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e60c8: 0x4501ffc8  bc1t        . + 4 + (-0x38 << 2)
    ctx->pc = 0x1E60C8u;
    {
        const bool branch_taken_0x1e60c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e60c8) {
            ctx->pc = 0x1E5FECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5fec;
        }
    }
    ctx->pc = 0x1E60D0u;
    // 0x1e60d0: 0x1000ffc0  b           . + 4 + (-0x40 << 2)
    ctx->pc = 0x1E60D0u;
    {
        const bool branch_taken_0x1e60d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e60d0) {
            ctx->pc = 0x1E5FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5fd4;
        }
    }
    ctx->pc = 0x1E60D8u;
label_1e60d8:
    // 0x1e60d8: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    ctx->pc = 0x1E60D8u;
    {
        const bool branch_taken_0x1e60d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E60DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E60D8u;
        // 0x1e60dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e60d8) {
            ctx->pc = 0x1E6024u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6024;
        }
    }
    ctx->pc = 0x1E60E0u;
label_1e60e0:
    // 0x1e60e0: 0x3c020038  lui         $v0, 0x38
    ctx->pc = 0x1e60e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)56 << 16));
    // 0x1e60e4: 0xc6010104  lwc1        $f1, 0x104($s0)
    ctx->pc = 0x1e60e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 260)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e60e8: 0xc440bb64  lwc1        $f0, -0x449C($v0)
    ctx->pc = 0x1e60e8u;
    { uint32_t bits = FAST_READ32(0x37BB64u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e60ec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e60ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e60f0: 0x4500ffd4  bc1f        . + 4 + (-0x2C << 2)
    ctx->pc = 0x1E60F0u;
    {
        const bool branch_taken_0x1e60f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e60f0) {
            ctx->pc = 0x1E6044u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6044;
        }
    }
    ctx->pc = 0x1E60F8u;
label_1e60f8:
    // 0x1e60f8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1e60f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1e60fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e60fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6100: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6100u;
    {
        const bool branch_taken_0x1e6100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6100u;
        // 0x1e6104: 0xa203011e  sb          $v1, 0x11E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 286), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6100) {
            ctx->pc = 0x1E611Cu;
            goto label_1e611c;
        }
    }
    ctx->pc = 0x1E6108u;
label_1e6108:
    // 0x1e6108: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x1e6108u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e610c: 0x4500ffd6  bc1f        . + 4 + (-0x2A << 2)
    ctx->pc = 0x1E610Cu;
    {
        const bool branch_taken_0x1e610c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1e610c) {
            ctx->pc = 0x1E6068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6068;
        }
    }
    ctx->pc = 0x1E6114u;
    // 0x1e6114: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1E6114u;
    {
        const bool branch_taken_0x1e6114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6114u;
        // 0x1e6118: 0xa200011f  sb          $zero, 0x11F($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 287), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6114) {
            ctx->pc = 0x1E6070u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e6070;
        }
    }
    ctx->pc = 0x1E611Cu;
label_1e611c:
    // 0x1e611c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e611cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6120: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e6120u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6124: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6124u;
        // 0x1e6128: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E612Cu;
    // 0x1e612c: 0x0  nop
    ctx->pc = 0x1e612cu;
    // NOP
    ctx->pc = 0x1e6130u;
}
