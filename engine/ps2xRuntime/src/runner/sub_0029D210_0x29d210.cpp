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

// Function: sub_0029D210
// Address: 0x29d210 - 0x29d360
void sub_0029D210_0x29d210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D210_0x29d210");
#endif

    switch (ctx->pc) {
        case 0x29d244u: goto label_29d244;
        case 0x29d330u: goto label_29d330;
        case 0x29d348u: goto label_29d348;
        default: break;
    }

    ctx->pc = 0x29d210u;

    // 0x29d210: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d214: 0x3c08005c  lui         $t0, 0x5C
    ctx->pc = 0x29d214u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)92 << 16));
    // 0x29d218: 0x90421732  lbu         $v0, 0x1732($v0)
    ctx->pc = 0x29d218u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x5C1732u));
    // 0x29d21c: 0x25081730  addiu       $t0, $t0, 0x1730
    ctx->pc = 0x29d21cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 5936));
    // 0x29d220: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x29d220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x29d224: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x29d224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x29d228: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x29d228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x29d22c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x29d22cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29d230: 0x10200047  beqz        $at, . + 4 + (0x47 << 2)
    ctx->pc = 0x29D230u;
    {
        const bool branch_taken_0x29d230 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D230u;
        // 0x29d234: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d230) {
            ctx->pc = 0x29D350u;
            goto label_29d350;
        }
    }
    ctx->pc = 0x29D238u;
    // 0x29d238: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29d238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29d23c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29d23cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29d240: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29d240u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_29d244:
    // 0x29d244: 0x312700ff  andi        $a3, $t1, 0xFF
    ctx->pc = 0x29d244u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x29d248: 0x73080  sll         $a2, $a3, 2
    ctx->pc = 0x29d248u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x29d24c: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x29d24cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x29d250: 0xc46100a0  lwc1        $f1, 0xA0($v1)
    ctx->pc = 0x29d250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d254: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29d254u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d258: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x29D258u;
    {
        const bool branch_taken_0x29d258 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29D25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D258u;
        // 0x29d25c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d258) {
            ctx->pc = 0x29D264u;
            goto label_29d264;
        }
    }
    ctx->pc = 0x29D260u;
    // 0x29d260: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29d260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_29d264:
    // 0x29d264: 0x38a30001  xori        $v1, $a1, 0x1
    ctx->pc = 0x29d264u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x29d268: 0x54600031  bnel        $v1, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x29D268u;
    {
        const bool branch_taken_0x29d268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29d268) {
            ctx->pc = 0x29D26Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D268u;
            // 0x29d26c: 0x25230001  addiu       $v1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D330u;
            goto label_29d330;
        }
    }
    ctx->pc = 0x29D270u;
    // 0x29d270: 0x312200ff  andi        $v0, $t1, 0xFF
    ctx->pc = 0x29d270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x29d274: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x29d274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29d278: 0x14430033  bne         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x29D278u;
    {
        const bool branch_taken_0x29d278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x29d278) {
            ctx->pc = 0x29D348u;
            goto label_29d348;
        }
    }
    ctx->pc = 0x29D280u;
    // 0x29d280: 0x71900  sll         $v1, $a3, 4
    ctx->pc = 0x29d280u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x29d284: 0x22900  sll         $a1, $v0, 4
    ctx->pc = 0x29d284u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x29d288: 0x682021  addu        $a0, $v1, $t0
    ctx->pc = 0x29d288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x29d28c: 0xa81821  addu        $v1, $a1, $t0
    ctx->pc = 0x29d28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x29d290: 0xc4810050  lwc1        $f1, 0x50($a0)
    ctx->pc = 0x29d290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d294: 0xc4600040  lwc1        $f0, 0x40($v1)
    ctx->pc = 0x29d294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d298: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29d298u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d29c: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x29D29Cu;
    {
        const bool branch_taken_0x29d29c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d29c) {
            ctx->pc = 0x29D348u;
            goto label_29d348;
        }
    }
    ctx->pc = 0x29D2A4u;
    // 0x29d2a4: 0xc4810054  lwc1        $f1, 0x54($a0)
    ctx->pc = 0x29d2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d2a8: 0xc4600044  lwc1        $f0, 0x44($v1)
    ctx->pc = 0x29d2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d2ac: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29d2acu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d2b0: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x29D2B0u;
    {
        const bool branch_taken_0x29d2b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d2b0) {
            ctx->pc = 0x29D348u;
            goto label_29d348;
        }
    }
    ctx->pc = 0x29D2B8u;
    // 0x29d2b8: 0xc4810058  lwc1        $f1, 0x58($a0)
    ctx->pc = 0x29d2b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d2bc: 0xc4600048  lwc1        $f0, 0x48($v1)
    ctx->pc = 0x29d2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d2c0: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29d2c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d2c4: 0x45000020  bc1f        . + 4 + (0x20 << 2)
    ctx->pc = 0x29D2C4u;
    {
        const bool branch_taken_0x29d2c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d2c4) {
            ctx->pc = 0x29D348u;
            goto label_29d348;
        }
    }
    ctx->pc = 0x29D2CCu;
    // 0x29d2cc: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x29d2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d2d0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x29d2d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d2d4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29d2d4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d2d8: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x29D2D8u;
    {
        const bool branch_taken_0x29d2d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d2d8) {
            ctx->pc = 0x29D348u;
            goto label_29d348;
        }
    }
    ctx->pc = 0x29D2E0u;
    // 0x29d2e0: 0xc4810014  lwc1        $f1, 0x14($a0)
    ctx->pc = 0x29d2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d2e4: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x29d2e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d2e8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29d2e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d2ec: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x29D2ECu;
    {
        const bool branch_taken_0x29d2ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d2ec) {
            ctx->pc = 0x29D348u;
            goto label_29d348;
        }
    }
    ctx->pc = 0x29D2F4u;
    // 0x29d2f4: 0xc4810018  lwc1        $f1, 0x18($a0)
    ctx->pc = 0x29d2f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d2f8: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x29d2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d2fc: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29d2fcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d300: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x29D300u;
    {
        const bool branch_taken_0x29d300 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d300) {
            ctx->pc = 0x29D348u;
            goto label_29d348;
        }
    }
    ctx->pc = 0x29D308u;
    // 0x29d308: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x29d308u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29d30c: 0xc82021  addu        $a0, $a2, $t0
    ctx->pc = 0x29d30cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x29d310: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x29d310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x29d314: 0xc4810090  lwc1        $f1, 0x90($a0)
    ctx->pc = 0x29d314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d318: 0xc460008c  lwc1        $f0, 0x8C($v1)
    ctx->pc = 0x29d318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d31c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x29d31cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d320: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x29D320u;
    {
        const bool branch_taken_0x29d320 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d320) {
            ctx->pc = 0x29D348u;
            goto label_29d348;
        }
    }
    ctx->pc = 0x29D328u;
    // 0x29d328: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29D328u;
    {
        const bool branch_taken_0x29d328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d328) {
            ctx->pc = 0x29D350u;
            goto label_29d350;
        }
    }
    ctx->pc = 0x29D330u;
label_29d330:
    // 0x29d330: 0x306900ff  andi        $t1, $v1, 0xFF
    ctx->pc = 0x29d330u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x29d334: 0x122182a  slt         $v1, $t1, $v0
    ctx->pc = 0x29d334u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x29d338: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x29D338u;
    {
        const bool branch_taken_0x29d338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x29d338) {
            ctx->pc = 0x29D244u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29d244;
        }
    }
    ctx->pc = 0x29D340u;
    // 0x29d340: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29D340u;
    {
        const bool branch_taken_0x29d340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d340) {
            ctx->pc = 0x29D350u;
            goto label_29d350;
        }
    }
    ctx->pc = 0x29D348u;
label_29d348:
    // 0x29d348: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x29d348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x29d34c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x29d34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_29d350:
    // 0x29d350: 0x3e00008  jr          $ra
    ctx->pc = 0x29D350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D358u;
    // 0x29d358: 0x0  nop
    ctx->pc = 0x29d358u;
    // NOP
    // 0x29d35c: 0x0  nop
    ctx->pc = 0x29d35cu;
    // NOP
    ctx->pc = 0x29d360u;
}
