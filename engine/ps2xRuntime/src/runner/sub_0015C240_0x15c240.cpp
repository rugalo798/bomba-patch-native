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

// Function: sub_0015C240
// Address: 0x15c240 - 0x15c340
void sub_0015C240_0x15c240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C240_0x15c240");
#endif

    switch (ctx->pc) {
        case 0x15c240u: goto label_15c240;
        case 0x15c244u: goto label_15c244;
        case 0x15c248u: goto label_15c248;
        case 0x15c24cu: goto label_15c24c;
        case 0x15c250u: goto label_15c250;
        case 0x15c254u: goto label_15c254;
        case 0x15c258u: goto label_15c258;
        case 0x15c25cu: goto label_15c25c;
        case 0x15c260u: goto label_15c260;
        case 0x15c264u: goto label_15c264;
        case 0x15c268u: goto label_15c268;
        case 0x15c26cu: goto label_15c26c;
        case 0x15c270u: goto label_15c270;
        case 0x15c274u: goto label_15c274;
        case 0x15c278u: goto label_15c278;
        case 0x15c27cu: goto label_15c27c;
        case 0x15c280u: goto label_15c280;
        case 0x15c284u: goto label_15c284;
        case 0x15c288u: goto label_15c288;
        case 0x15c28cu: goto label_15c28c;
        case 0x15c290u: goto label_15c290;
        case 0x15c294u: goto label_15c294;
        case 0x15c298u: goto label_15c298;
        case 0x15c29cu: goto label_15c29c;
        case 0x15c2a0u: goto label_15c2a0;
        case 0x15c2a4u: goto label_15c2a4;
        case 0x15c2a8u: goto label_15c2a8;
        case 0x15c2acu: goto label_15c2ac;
        case 0x15c2b0u: goto label_15c2b0;
        case 0x15c2b4u: goto label_15c2b4;
        case 0x15c2b8u: goto label_15c2b8;
        case 0x15c2bcu: goto label_15c2bc;
        case 0x15c2c0u: goto label_15c2c0;
        case 0x15c2c4u: goto label_15c2c4;
        case 0x15c2c8u: goto label_15c2c8;
        case 0x15c2ccu: goto label_15c2cc;
        case 0x15c2d0u: goto label_15c2d0;
        case 0x15c2d4u: goto label_15c2d4;
        case 0x15c2d8u: goto label_15c2d8;
        case 0x15c2dcu: goto label_15c2dc;
        case 0x15c2e0u: goto label_15c2e0;
        case 0x15c2e4u: goto label_15c2e4;
        case 0x15c2e8u: goto label_15c2e8;
        case 0x15c2ecu: goto label_15c2ec;
        case 0x15c2f0u: goto label_15c2f0;
        case 0x15c2f4u: goto label_15c2f4;
        case 0x15c2f8u: goto label_15c2f8;
        case 0x15c2fcu: goto label_15c2fc;
        case 0x15c300u: goto label_15c300;
        case 0x15c304u: goto label_15c304;
        case 0x15c308u: goto label_15c308;
        case 0x15c30cu: goto label_15c30c;
        case 0x15c310u: goto label_15c310;
        case 0x15c314u: goto label_15c314;
        case 0x15c318u: goto label_15c318;
        case 0x15c31cu: goto label_15c31c;
        case 0x15c320u: goto label_15c320;
        case 0x15c324u: goto label_15c324;
        case 0x15c328u: goto label_15c328;
        case 0x15c32cu: goto label_15c32c;
        case 0x15c330u: goto label_15c330;
        case 0x15c334u: goto label_15c334;
        case 0x15c338u: goto label_15c338;
        case 0x15c33cu: goto label_15c33c;
        default: break;
    }

    ctx->pc = 0x15c240u;

label_15c240:
    // 0x15c240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c244:
    // 0x15c244: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x15c244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
label_15c248:
    // 0x15c248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15c248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_15c24c:
    // 0x15c24c: 0x2442dd98  addiu       $v0, $v0, -0x2268
    ctx->pc = 0x15c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958488));
label_15c250:
    // 0x15c250: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x15c250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_15c254:
    // 0x15c254: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
label_15c258:
    if (ctx->pc == 0x15C258u) {
        ctx->pc = 0x15C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C254u;
        // 0x15c258: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C25Cu;
        goto label_15c25c;
    }
    ctx->pc = 0x15C254u;
    {
        const bool branch_taken_0x15c254 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c254) {
            ctx->pc = 0x15C258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15C254u;
            // 0x15c258: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15C268u;
            goto label_15c268;
        }
    }
    ctx->pc = 0x15C25Cu;
label_15c25c:
    // 0x15c25c: 0x60f809  jalr        $v1
label_15c260:
    if (ctx->pc == 0x15C260u) {
        ctx->pc = 0x15C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C25Cu;
        // 0x15c260: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C264u;
        goto label_15c264;
    }
    ctx->pc = 0x15C25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15C264u);
        ctx->pc = 0x15C260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C25Cu;
        // 0x15c260: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C25Cu, 0x15C264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x15C264u;
label_15c264:
    // 0x15c264: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15c264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c268:
    // 0x15c268: 0x3e00008  jr          $ra
label_15c26c:
    if (ctx->pc == 0x15C26Cu) {
        ctx->pc = 0x15C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C268u;
        // 0x15c26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C270u;
        goto label_15c270;
    }
    ctx->pc = 0x15C268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C268u;
        // 0x15c26c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C270u;
label_15c270:
    // 0x15c270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_15c274:
    // 0x15c274: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15c274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15c278:
    // 0x15c278: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15c278u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_15c27c:
    // 0x15c27c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15c27cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
label_15c280:
    // 0x15c280: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x15c280u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15c284:
    // 0x15c284: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15c284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
label_15c288:
    // 0x15c288: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x15c288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
label_15c28c:
    // 0x15c28c: 0xc0570d0  jal         func_15C340
label_15c290:
    if (ctx->pc == 0x15C290u) {
        ctx->pc = 0x15C290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C28Cu;
        // 0x15c290: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C294u;
        goto label_15c294;
    }
    ctx->pc = 0x15C28Cu;
    SET_GPR_U32(ctx, 31, 0x15C294u);
    ctx->pc = 0x15C290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C28Cu;
    // 0x15c290: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15C340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C340u, 0x15C28Cu, 0x15C294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C294u;
label_15c294:
    // 0x15c294: 0xc0568d8  jal         func_15A360
label_15c298:
    if (ctx->pc == 0x15C298u) {
        ctx->pc = 0x15C298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C294u;
        // 0x15c298: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C29Cu;
        goto label_15c29c;
    }
    ctx->pc = 0x15C294u;
    SET_GPR_U32(ctx, 31, 0x15C29Cu);
    ctx->pc = 0x15C298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C294u;
    // 0x15c298: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A360u, 0x15C294u, 0x15C29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C29Cu;
label_15c29c:
    // 0x15c29c: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15c2a0:
    // 0x15c2a0: 0x1211000b  beq         $s0, $s1, . + 4 + (0xB << 2)
label_15c2a4:
    if (ctx->pc == 0x15C2A4u) {
        ctx->pc = 0x15C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2A0u;
        // 0x15c2a4: 0xac5059ac  sw          $s0, 0x59AC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 22956), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C2A8u;
        goto label_15c2a8;
    }
    ctx->pc = 0x15C2A0u;
    {
        const bool branch_taken_0x15c2a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x15C2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2A0u;
        // 0x15c2a4: 0xac5059ac  sw          $s0, 0x59AC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 22956), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c2a0) {
            ctx->pc = 0x15C2D0u;
            goto label_15c2d0;
        }
    }
    ctx->pc = 0x15C2A8u;
label_15c2a8:
    // 0x15c2a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_15c2ac:
    if (ctx->pc == 0x15C2ACu) {
        ctx->pc = 0x15C2B0u;
        goto label_15c2b0;
    }
    ctx->pc = 0x15C2A8u;
    {
        const bool branch_taken_0x15c2a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c2a8) {
            ctx->pc = 0x15C2BCu;
            goto label_15c2bc;
        }
    }
    ctx->pc = 0x15C2B0u;
label_15c2b0:
    // 0x15c2b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15c2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_15c2b4:
    // 0x15c2b4: 0x56020006  bnel        $s0, $v0, . + 4 + (0x6 << 2)
label_15c2b8:
    if (ctx->pc == 0x15C2B8u) {
        ctx->pc = 0x15C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2B4u;
        // 0x15c2b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C2BCu;
        goto label_15c2bc;
    }
    ctx->pc = 0x15C2B4u;
    {
        const bool branch_taken_0x15c2b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x15c2b4) {
            ctx->pc = 0x15C2B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15C2B4u;
            // 0x15c2b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15C2D0u;
            goto label_15c2d0;
        }
    }
    ctx->pc = 0x15C2BCu;
label_15c2bc:
    // 0x15c2bc: 0xc056cae  jal         func_15B2B8
label_15c2c0:
    if (ctx->pc == 0x15C2C0u) {
        ctx->pc = 0x15C2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2BCu;
        // 0x15c2c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C2C4u;
        goto label_15c2c4;
    }
    ctx->pc = 0x15C2BCu;
    SET_GPR_U32(ctx, 31, 0x15C2C4u);
    ctx->pc = 0x15C2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C2BCu;
    // 0x15c2c0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B2B8u, 0x15C2BCu, 0x15C2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C2C4u;
label_15c2c4:
    // 0x15c2c4: 0x10000003  b           . + 4 + (0x3 << 2)
label_15c2c8:
    if (ctx->pc == 0x15C2C8u) {
        ctx->pc = 0x15C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2C4u;
        // 0x15c2c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C2CCu;
        goto label_15c2cc;
    }
    ctx->pc = 0x15C2C4u;
    {
        const bool branch_taken_0x15c2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2C4u;
        // 0x15c2c8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c2c4) {
            ctx->pc = 0x15C2D4u;
            goto label_15c2d4;
        }
    }
    ctx->pc = 0x15C2CCu;
label_15c2cc:
    // 0x15c2cc: 0x0  nop
    ctx->pc = 0x15c2ccu;
    // NOP
label_15c2d0:
    // 0x15c2d0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x15c2d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_15c2d4:
    // 0x15c2d4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15c2d4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c2d8:
    // 0x15c2d8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15c2d8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15c2dc:
    // 0x15c2dc: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15c2dcu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15c2e0:
    // 0x15c2e0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x15c2e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
label_15c2e4:
    // 0x15c2e4: 0x3e00008  jr          $ra
label_15c2e8:
    if (ctx->pc == 0x15C2E8u) {
        ctx->pc = 0x15C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2E4u;
        // 0x15c2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C2ECu;
        goto label_15c2ec;
    }
    ctx->pc = 0x15C2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C2E4u;
        // 0x15c2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C2ECu;
label_15c2ec:
    // 0x15c2ec: 0x0  nop
    ctx->pc = 0x15c2ecu;
    // NOP
label_15c2f0:
    // 0x15c2f0: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15c2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
label_15c2f4:
    // 0x15c2f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15c2f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_15c2f8:
    // 0x15c2f8: 0x8c4359ac  lw          $v1, 0x59AC($v0)
    ctx->pc = 0x15c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22956)));
label_15c2fc:
    // 0x15c2fc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15c2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
label_15c300:
    // 0x15c300: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x15c300u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15c304:
    // 0x15c304: 0x10700007  beq         $v1, $s0, . + 4 + (0x7 << 2)
label_15c308:
    if (ctx->pc == 0x15C308u) {
        ctx->pc = 0x15C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C304u;
        // 0x15c308: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C30Cu;
        goto label_15c30c;
    }
    ctx->pc = 0x15C304u;
    {
        const bool branch_taken_0x15c304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x15C308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C304u;
        // 0x15c308: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c304) {
            ctx->pc = 0x15C324u;
            goto label_15c324;
        }
    }
    ctx->pc = 0x15C30Cu;
label_15c30c:
    // 0x15c30c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_15c310:
    if (ctx->pc == 0x15C310u) {
        ctx->pc = 0x15C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C30Cu;
        // 0x15c310: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C314u;
        goto label_15c314;
    }
    ctx->pc = 0x15C30Cu;
    {
        const bool branch_taken_0x15c30c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C30Cu;
        // 0x15c310: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c30c) {
            ctx->pc = 0x15C31Cu;
            goto label_15c31c;
        }
    }
    ctx->pc = 0x15C314u;
label_15c314:
    // 0x15c314: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
label_15c318:
    if (ctx->pc == 0x15C318u) {
        ctx->pc = 0x15C318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C314u;
        // 0x15c318: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C31Cu;
        goto label_15c31c;
    }
    ctx->pc = 0x15C314u;
    {
        const bool branch_taken_0x15c314 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15c314) {
            ctx->pc = 0x15C318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x15C314u;
            // 0x15c318: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x15C324u;
            goto label_15c324;
        }
    }
    ctx->pc = 0x15C31Cu;
label_15c31c:
    // 0x15c31c: 0xc056d26  jal         func_15B498
label_15c320:
    if (ctx->pc == 0x15C320u) {
        ctx->pc = 0x15C324u;
        goto label_15c324;
    }
    ctx->pc = 0x15C31Cu;
    SET_GPR_U32(ctx, 31, 0x15C324u);
    ctx->pc = 0x15B498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B498u, 0x15C31Cu, 0x15C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C324u;
label_15c324:
    // 0x15c324: 0xc0568d8  jal         func_15A360
label_15c328:
    if (ctx->pc == 0x15C328u) {
        ctx->pc = 0x15C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C324u;
        // 0x15c328: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C32Cu;
        goto label_15c32c;
    }
    ctx->pc = 0x15C324u;
    SET_GPR_U32(ctx, 31, 0x15C32Cu);
    ctx->pc = 0x15C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C324u;
    // 0x15c328: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A360u, 0x15C324u, 0x15C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C32Cu;
label_15c32c:
    // 0x15c32c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x15c32cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_15c330:
    // 0x15c330: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x15c330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
label_15c334:
    // 0x15c334: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15c334u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_15c338:
    // 0x15c338: 0x3e00008  jr          $ra
label_15c33c:
    if (ctx->pc == 0x15C33Cu) {
        ctx->pc = 0x15C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C338u;
        // 0x15c33c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x15C340u;
        goto label_fallthrough_0x15c338;
    }
    ctx->pc = 0x15C338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C338u;
        // 0x15c33c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x15c338:
    ctx->pc = 0x15C340u;
}
