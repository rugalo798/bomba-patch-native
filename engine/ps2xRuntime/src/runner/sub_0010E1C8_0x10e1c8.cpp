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

// Function: sub_0010E1C8
// Address: 0x10e1c8 - 0x10e2f8
void sub_0010E1C8_0x10e1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E1C8_0x10e1c8");
#endif

    switch (ctx->pc) {
        case 0x10e1dcu: goto label_10e1dc;
        case 0x10e1ecu: goto label_10e1ec;
        case 0x10e200u: goto label_10e200;
        case 0x10e214u: goto label_10e214;
        case 0x10e248u: goto label_10e248;
        case 0x10e268u: goto label_10e268;
        case 0x10e280u: goto label_10e280;
        case 0x10e290u: goto label_10e290;
        case 0x10e2a4u: goto label_10e2a4;
        case 0x10e2d4u: goto label_10e2d4;
        default: break;
    }

    ctx->pc = 0x10e1c8u;

    // 0x10e1c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x10e1c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x10e1cc: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x10e1ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x10e1d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x10e1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x10e1d4: 0xc0436d8  jal         func_10DB60
    ctx->pc = 0x10E1D4u;
    SET_GPR_U32(ctx, 31, 0x10E1DCu);
    ctx->pc = 0x10E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E1D4u;
    // 0x10e1d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DB60u, 0x10E1D4u, 0x10E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E1DCu;
label_10e1dc:
    // 0x10e1dc: 0x440001e  bltz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x10E1DCu;
    {
        const bool branch_taken_0x10e1dc = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1DCu;
        // 0x10e1e0: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e1dc) {
            ctx->pc = 0x10E258u;
            goto label_10e258;
        }
    }
    ctx->pc = 0x10E1E4u;
    // 0x10e1e4: 0xc043718  jal         func_10DC60
    ctx->pc = 0x10E1E4u;
    SET_GPR_U32(ctx, 31, 0x10E1ECu);
    ctx->pc = 0x10DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DC60u, 0x10E1E4u, 0x10E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E1ECu;
label_10e1ec:
    // 0x10e1ec: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E1ECu;
    {
        const bool branch_taken_0x10e1ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10e1ec) {
            ctx->pc = 0x10E1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E1ECu;
            // 0x10e1f0: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E200u;
            goto label_10e200;
        }
    }
    ctx->pc = 0x10E1F4u;
    // 0x10e1f4: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10e1f8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x10E1F8u;
    {
        const bool branch_taken_0x10e1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1F8u;
        // 0x10e1fc: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e1f8) {
            ctx->pc = 0x10E258u;
            goto label_10e258;
        }
    }
    ctx->pc = 0x10E200u;
label_10e200:
    // 0x10e200: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x10e200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e204: 0x2450f1c8  addiu       $s0, $v0, -0xE38
    ctx->pc = 0x10e204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963656));
    // 0x10e208: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x10e208u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x10e20c: 0xc0705f0  jal         func_1C17C0
    ctx->pc = 0x10E20Cu;
    SET_GPR_U32(ctx, 31, 0x10E214u);
    ctx->pc = 0x10E210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E20Cu;
    // 0x10e210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C17C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C17C0u, 0x10E20Cu, 0x10E214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E214u;
label_10e214:
    // 0x10e214: 0x2603fff8  addiu       $v1, $s0, -0x8
    ctx->pc = 0x10e214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x10e218: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10e218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10e21c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x10e21cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e220: 0xa0600103  sb          $zero, 0x103($v1)
    ctx->pc = 0x10e220u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 259), (uint8_t)GPR_U32(ctx, 0));
    // 0x10e224: 0x2484f3c0  addiu       $a0, $a0, -0xC40
    ctx->pc = 0x10e224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964160));
    // 0x10e228: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x10e228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x10e22c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10e22cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10e230: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e230u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e234: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x10e234u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x10e238: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x10e238u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e23c: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10e23cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10e240: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10E240u;
    SET_GPR_U32(ctx, 31, 0x10E248u);
    ctx->pc = 0x10E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E240u;
    // 0x10e244: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10E240u, 0x10E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E248u;
label_10e248:
    // 0x10e248: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E248u;
    {
        const bool branch_taken_0x10e248 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10e248) {
            ctx->pc = 0x10E24Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E248u;
            // 0x10e24c: 0x8e02fff8  lw          $v0, -0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E258u;
            goto label_10e258;
        }
    }
    ctx->pc = 0x10E250u;
    // 0x10e250: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10e250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10e254: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10e254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10e258:
    // 0x10e258: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x10e258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e25c: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10e25cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e260: 0x3e00008  jr          $ra
    ctx->pc = 0x10E260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E260u;
        // 0x10e264: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E268u;
label_10e268:
    // 0x10e268: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10e268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10e26c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10e26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10e270: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10e270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10e274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10e274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e278: 0xc0436d8  jal         func_10DB60
    ctx->pc = 0x10E278u;
    SET_GPR_U32(ctx, 31, 0x10E280u);
    ctx->pc = 0x10E27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E278u;
    // 0x10e27c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DB60u, 0x10E278u, 0x10E280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E280u;
label_10e280:
    // 0x10e280: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x10E280u;
    {
        const bool branch_taken_0x10e280 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E280u;
        // 0x10e284: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e280) {
            ctx->pc = 0x10E2E4u;
            goto label_10e2e4;
        }
    }
    ctx->pc = 0x10E288u;
    // 0x10e288: 0xc043718  jal         func_10DC60
    ctx->pc = 0x10E288u;
    SET_GPR_U32(ctx, 31, 0x10E290u);
    ctx->pc = 0x10DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DC60u, 0x10E288u, 0x10E290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E290u;
label_10e290:
    // 0x10e290: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E290u;
    {
        const bool branch_taken_0x10e290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E290u;
        // 0x10e294: 0x3c10003d  lui         $s0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e290) {
            ctx->pc = 0x10E2A4u;
            goto label_10e2a4;
        }
    }
    ctx->pc = 0x10E298u;
    // 0x10e298: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10e298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10e29c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x10E29Cu;
    {
        const bool branch_taken_0x10e29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E29Cu;
        // 0x10e2a0: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e29c) {
            ctx->pc = 0x10E2E4u;
            goto label_10e2e4;
        }
    }
    ctx->pc = 0x10E2A4u;
label_10e2a4:
    // 0x10e2a4: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10e2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10e2a8: 0x2607f1c0  addiu       $a3, $s0, -0xE40
    ctx->pc = 0x10e2a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963648));
    // 0x10e2ac: 0xae11f1c0  sw          $s1, -0xE40($s0)
    ctx->pc = 0x10e2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963648), GPR_U32(ctx, 17));
    // 0x10e2b0: 0x2484f3c0  addiu       $a0, $a0, -0xC40
    ctx->pc = 0x10e2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964160));
    // 0x10e2b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10e2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10e2b8: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x10e2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x10e2bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e2bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e2c0: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x10e2c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10e2c4: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x10e2c4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e2c8: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10e2c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10e2cc: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10E2CCu;
    SET_GPR_U32(ctx, 31, 0x10E2D4u);
    ctx->pc = 0x10E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E2CCu;
    // 0x10e2d0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10E2CCu, 0x10E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E2D4u;
label_10e2d4:
    // 0x10e2d4: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E2D4u;
    {
        const bool branch_taken_0x10e2d4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10e2d4) {
            ctx->pc = 0x10E2D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E2D4u;
            // 0x10e2d8: 0x8e02f1c0  lw          $v0, -0xE40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963648)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E2E4u;
            goto label_10e2e4;
        }
    }
    ctx->pc = 0x10E2DCu;
    // 0x10e2dc: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10e2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10e2e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10e2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10e2e4:
    // 0x10e2e4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10e2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10e2e8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10e2e8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e2ec: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10e2ecu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x10E2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E2F0u;
        // 0x10e2f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E2F8u;
}
