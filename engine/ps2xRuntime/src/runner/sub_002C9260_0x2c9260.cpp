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

// Function: sub_002C9260
// Address: 0x2c9260 - 0x2c9360
void sub_002C9260_0x2c9260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C9260_0x2c9260");
#endif

    switch (ctx->pc) {
        case 0x2c929cu: goto label_2c929c;
        case 0x2c9310u: goto label_2c9310;
        case 0x2c9318u: goto label_2c9318;
        case 0x2c9320u: goto label_2c9320;
        case 0x2c932cu: goto label_2c932c;
        case 0x2c9334u: goto label_2c9334;
        case 0x2c933cu: goto label_2c933c;
        case 0x2c9344u: goto label_2c9344;
        case 0x2c934cu: goto label_2c934c;
        default: break;
    }

    ctx->pc = 0x2c9260u;

    // 0x2c9260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c9260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c9264: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2c9264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9268: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2C9268u;
    {
        const bool branch_taken_0x2c9268 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9268u;
        // 0x2c926c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9268) {
            ctx->pc = 0x2C934Cu;
            goto label_2c934c;
        }
    }
    ctx->pc = 0x2C9270u;
    // 0x2c9270: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x2c9270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2c9274: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2c9274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c9278: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9278u;
    {
        const bool branch_taken_0x2c9278 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c9278) {
            ctx->pc = 0x2C927Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9278u;
            // 0x2c927c: 0xa080000a  sb          $zero, 0xA($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9288u;
            goto label_2c9288;
        }
    }
    ctx->pc = 0x2C9280u;
    // 0x2c9280: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2c9280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c9284: 0xa083000a  sb          $v1, 0xA($a0)
    ctx->pc = 0x2c9284u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 10), (uint8_t)GPR_U32(ctx, 3));
label_2c9288:
    // 0x2c9288: 0x4c20004  bltzl       $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C9288u;
    {
        const bool branch_taken_0x2c9288 = (GPR_S64(ctx, 6) < 0);
        if (branch_taken_0x2c9288) {
            ctx->pc = 0x2C928Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9288u;
            // 0x2c928c: 0x62842  srl         $a1, $a2, 1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C929Cu;
            goto label_2c929c;
        }
    }
    ctx->pc = 0x2C9290u;
    // 0x2c9290: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x2c9290u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c9294: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C9294u;
    {
        const bool branch_taken_0x2c9294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C9298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9294u;
        // 0x2c9298: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c9294) {
            ctx->pc = 0x2C92B4u;
            goto label_2c92b4;
        }
    }
    ctx->pc = 0x2C929Cu;
label_2c929c:
    // 0x2c929c: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x2c929cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x2c92a0: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x2c92a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x2c92a4: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2c92a4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c92a8: 0x0  nop
    ctx->pc = 0x2c92a8u;
    // NOP
    // 0x2c92ac: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x2c92acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2c92b0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x2c92b0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_2c92b4:
    // 0x2c92b4: 0x3c05437f  lui         $a1, 0x437F
    ctx->pc = 0x2c92b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17279 << 16));
    // 0x2c92b8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2c92b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c92bc: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x2c92bcu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2c92c0: 0x0  nop
    ctx->pc = 0x2c92c0u;
    // NOP
    // 0x2c92c4: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2c92c4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2c92c8: 0x0  nop
    ctx->pc = 0x2c92c8u;
    // NOP
    // 0x2c92cc: 0xe4800014  swc1        $f0, 0x14($a0)
    ctx->pc = 0x2c92ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 20), bits); }
    // 0x2c92d0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x2c92d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c92d4: 0x50e3001b  beql        $a3, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2C92D4u;
    {
        const bool branch_taken_0x2c92d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c92d4) {
            ctx->pc = 0x2C92D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C92D4u;
            // 0x2c92d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9344u;
            goto label_2c9344;
        }
    }
    ctx->pc = 0x2C92DCu;
    // 0x2c92dc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2c92dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2c92e0: 0x50e30014  beql        $a3, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2C92E0u;
    {
        const bool branch_taken_0x2c92e0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c92e0) {
            ctx->pc = 0x2C92E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C92E0u;
            // 0x2c92e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9334u;
            goto label_2c9334;
        }
    }
    ctx->pc = 0x2C92E8u;
    // 0x2c92e8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2c92e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2c92ec: 0x10e3000c  beq         $a3, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2C92ECu;
    {
        const bool branch_taken_0x2c92ec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        if (branch_taken_0x2c92ec) {
            ctx->pc = 0x2C9320u;
            goto label_2c9320;
        }
    }
    ctx->pc = 0x2C92F4u;
    // 0x2c92f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2c92f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c92f8: 0x10e50009  beq         $a3, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C92F8u;
    {
        const bool branch_taken_0x2c92f8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 5));
        if (branch_taken_0x2c92f8) {
            ctx->pc = 0x2C9320u;
            goto label_2c9320;
        }
    }
    ctx->pc = 0x2C9300u;
    // 0x2c9300: 0x50e00003  beql        $a3, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2C9300u;
    {
        const bool branch_taken_0x2c9300 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9300) {
            ctx->pc = 0x2C9304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C9300u;
            // 0x2c9304: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C9310u;
            goto label_2c9310;
        }
    }
    ctx->pc = 0x2C9308u;
    // 0x2c9308: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C9308u;
    {
        const bool branch_taken_0x2c9308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9308) {
            ctx->pc = 0x2C934Cu;
            goto label_2c934c;
        }
    }
    ctx->pc = 0x2C9310u;
label_2c9310:
    // 0x2c9310: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2C9310u;
    SET_GPR_U32(ctx, 31, 0x2C9318u);
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2C9310u, 0x2C9318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C9318u;
label_2c9318:
    // 0x2c9318: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2C9318u;
    {
        const bool branch_taken_0x2c9318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c9318) {
            ctx->pc = 0x2C934Cu;
            goto label_2c934c;
        }
    }
    ctx->pc = 0x2C9320u;
label_2c9320:
    // 0x2c9320: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c9320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c9324: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2C9324u;
    SET_GPR_U32(ctx, 31, 0x2C932Cu);
    ctx->pc = 0x2C9328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9324u;
    // 0x2c9328: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2C9324u, 0x2C932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C932Cu;
label_2c932c:
    // 0x2c932c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2C932Cu;
    {
        const bool branch_taken_0x2c932c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c932c) {
            ctx->pc = 0x2C934Cu;
            goto label_2c934c;
        }
    }
    ctx->pc = 0x2C9334u;
label_2c9334:
    // 0x2c9334: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2C9334u;
    SET_GPR_U32(ctx, 31, 0x2C933Cu);
    ctx->pc = 0x2C9338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C9334u;
    // 0x2c9338: 0x2406004c  addiu       $a2, $zero, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2C9334u, 0x2C933Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C933Cu;
label_2c933c:
    // 0x2c933c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C933Cu;
    {
        const bool branch_taken_0x2c933c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c933c) {
            ctx->pc = 0x2C934Cu;
            goto label_2c934c;
        }
    }
    ctx->pc = 0x2C9344u;
label_2c9344:
    // 0x2c9344: 0xc0b2c90  jal         func_2CB240
    ctx->pc = 0x2C9344u;
    SET_GPR_U32(ctx, 31, 0x2C934Cu);
    ctx->pc = 0x2CB240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CB240u, 0x2C9344u, 0x2C934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C934Cu;
label_2c934c:
    // 0x2c934c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c934cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c9350: 0x3e00008  jr          $ra
    ctx->pc = 0x2C9350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C9354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C9350u;
        // 0x2c9354: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C9350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C9358u;
    // 0x2c9358: 0x0  nop
    ctx->pc = 0x2c9358u;
    // NOP
    // 0x2c935c: 0x0  nop
    ctx->pc = 0x2c935cu;
    // NOP
    ctx->pc = 0x2c9360u;
}
