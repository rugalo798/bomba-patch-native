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

// Function: sub_00214280
// Address: 0x214280 - 0x214350
void sub_00214280_0x214280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214280_0x214280");
#endif

    switch (ctx->pc) {
        case 0x2142d4u: goto label_2142d4;
        case 0x2142dcu: goto label_2142dc;
        case 0x21431cu: goto label_21431c;
        case 0x21433cu: goto label_21433c;
        default: break;
    }

    ctx->pc = 0x214280u;

    // 0x214280: 0x3c050039  lui         $a1, 0x39
    ctx->pc = 0x214280u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)57 << 16));
    // 0x214284: 0x8085280  j           func_214A00
    ctx->pc = 0x214284u;
    ctx->pc = 0x214288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214284u;
    // 0x214288: 0x24a5b930  addiu       $a1, $a1, -0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214A00u, 0x214284u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x21428Cu;
    // 0x21428c: 0x0  nop
    ctx->pc = 0x21428cu;
    // NOP
    // 0x214290: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x214290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x214294: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x214294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x214298: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x214298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x21429c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x21429cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x2142a0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2142a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2142a4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2142a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2142a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2142a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2142ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2142acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2142b0: 0x3c110051  lui         $s1, 0x51
    ctx->pc = 0x2142b0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)81 << 16));
    // 0x2142b4: 0x8c727c04  lw          $s2, 0x7C04($v1)
    ctx->pc = 0x2142b4u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x517C04u));
    // 0x2142b8: 0x26317c50  addiu       $s1, $s1, 0x7C50
    ctx->pc = 0x2142b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 31824));
    // 0x2142bc: 0x8c507c00  lw          $s0, 0x7C00($v0)
    ctx->pc = 0x2142bcu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x517C00u));
    // 0x2142c0: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x2142c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x2142c4: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x2142c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x2142c8: 0x8c637c50  lw          $v1, 0x7C50($v1)
    ctx->pc = 0x2142c8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x517C50u));
    // 0x2142cc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2142CCu;
    {
        const bool branch_taken_0x2142cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2142D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142CCu;
        // 0x2142d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2142cc) {
            ctx->pc = 0x2142DCu;
            goto label_2142dc;
        }
    }
    ctx->pc = 0x2142D4u;
label_2142d4:
    // 0x2142d4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2142D4u;
    {
        const bool branch_taken_0x2142d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2142D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2142D4u;
        // 0x2142d8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2142d4) {
            ctx->pc = 0x21433Cu;
            goto label_21433c;
        }
    }
    ctx->pc = 0x2142DCu;
label_2142dc:
    // 0x2142dc: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2142DCu;
    {
        const bool branch_taken_0x2142dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2142dc) {
            ctx->pc = 0x2142F0u;
            goto label_2142f0;
        }
    }
    ctx->pc = 0x2142E4u;
    // 0x2142e4: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x2142e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x2142e8: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x2142e8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x2142ec: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x2142ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
label_2142f0:
    // 0x2142f0: 0xc78080e0  lwc1        $f0, -0x7F20($gp)
    ctx->pc = 0x2142f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2142f4: 0x3c050021  lui         $a1, 0x21
    ctx->pc = 0x2142f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)33 << 16));
    // 0x2142f8: 0x3c0a0039  lui         $t2, 0x39
    ctx->pc = 0x2142f8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)57 << 16));
    // 0x2142fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2142fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214300: 0x24a54280  addiu       $a1, $a1, 0x4280
    ctx->pc = 0x214300u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17024));
    // 0x214304: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x214304u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x214308: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x214308u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21430c: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x21430cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x214310: 0x8fa7004c  lw          $a3, 0x4C($sp)
    ctx->pc = 0x214310u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x214314: 0xc085264  jal         func_214990
    ctx->pc = 0x214314u;
    SET_GPR_U32(ctx, 31, 0x21431Cu);
    ctx->pc = 0x214318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x214314u;
    // 0x214318: 0x254ab930  addiu       $t2, $t2, -0x46D0 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294949168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214990u, 0x214314u, 0x21431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21431Cu;
label_21431c:
    // 0x21431c: 0x87a40048  lh          $a0, 0x48($sp)
    ctx->pc = 0x21431cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x214320: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x214320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x214324: 0x87a3004a  lh          $v1, 0x4A($sp)
    ctx->pc = 0x214324u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 74)));
    // 0x214328: 0xae3000c4  sw          $s0, 0xC4($s1)
    ctx->pc = 0x214328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 16));
    // 0x21432c: 0xae3200bc  sw          $s2, 0xBC($s1)
    ctx->pc = 0x21432cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 18));
    // 0x214330: 0xa62400b4  sh          $a0, 0xB4($s1)
    ctx->pc = 0x214330u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 180), (uint16_t)GPR_U32(ctx, 4));
    // 0x214334: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x214334u;
    {
        const bool branch_taken_0x214334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x214338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214334u;
        // 0x214338: 0xa62300b6  sh          $v1, 0xB6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 182), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x214334) {
            ctx->pc = 0x2142D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2142d4;
        }
    }
    ctx->pc = 0x21433Cu;
label_21433c:
    // 0x21433c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x21433cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x214340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x214340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x214344: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x214344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x214348: 0x3e00008  jr          $ra
    ctx->pc = 0x214348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x214348u;
        // 0x21434c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x214348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x214350u;
}
