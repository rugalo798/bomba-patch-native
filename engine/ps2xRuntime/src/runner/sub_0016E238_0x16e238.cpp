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

// Function: sub_0016E238
// Address: 0x16e238 - 0x16e330
void sub_0016E238_0x16e238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016E238_0x16e238");
#endif

    switch (ctx->pc) {
        case 0x16e258u: goto label_16e258;
        case 0x16e280u: goto label_16e280;
        case 0x16e28cu: goto label_16e28c;
        case 0x16e2b4u: goto label_16e2b4;
        case 0x16e2c0u: goto label_16e2c0;
        case 0x16e2d4u: goto label_16e2d4;
        case 0x16e308u: goto label_16e308;
        default: break;
    }

    ctx->pc = 0x16e238u;

    // 0x16e238: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x16e238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x16e23c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x16e23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x16e240: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x16e240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x16e244: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x16e244u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e248: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x16e248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x16e24c: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x16e24cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x16e250: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16E250u;
    SET_GPR_U32(ctx, 31, 0x16E258u);
    ctx->pc = 0x16E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E250u;
    // 0x16e254: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16E250u, 0x16E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E258u;
label_16e258:
    // 0x16e258: 0x3c030037  lui         $v1, 0x37
    ctx->pc = 0x16e258u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55 << 16));
    // 0x16e25c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e25cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e260: 0x2470f1f8  addiu       $s0, $v1, -0xE08
    ctx->pc = 0x16e260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963704));
    // 0x16e264: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x16e264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x16e268: 0x24a5d470  addiu       $a1, $a1, -0x2B90
    ctx->pc = 0x16e268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956144));
    // 0x16e26c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x16e26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e270: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x16E270u;
    {
        const bool branch_taken_0x16e270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x16E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E270u;
        // 0x16e274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e270) {
            ctx->pc = 0x16E28Cu;
            goto label_16e28c;
        }
    }
    ctx->pc = 0x16E278u;
    // 0x16e278: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x16E278u;
    SET_GPR_U32(ctx, 31, 0x16E280u);
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x16E278u, 0x16E280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E280u;
label_16e280:
    // 0x16e280: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16e280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e284: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E284u;
    SET_GPR_U32(ctx, 31, 0x16E28Cu);
    ctx->pc = 0x16E288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E284u;
    // 0x16e288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E284u, 0x16E28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E28Cu;
label_16e28c:
    // 0x16e28c: 0x82230008  lb          $v1, 0x8($s1)
    ctx->pc = 0x16e28cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x16e290: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x16e290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x16e294: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x16E294u;
    {
        const bool branch_taken_0x16e294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E294u;
        // 0x16e298: 0x3c100037  lui         $s0, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)55 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e294) {
            ctx->pc = 0x16E2C0u;
            goto label_16e2c0;
        }
    }
    ctx->pc = 0x16E29Cu;
    // 0x16e29c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x16e29cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x16e2a0: 0x2610f1f8  addiu       $s0, $s0, -0xE08
    ctx->pc = 0x16e2a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963704));
    // 0x16e2a4: 0x24a5d4b0  addiu       $a1, $a1, -0x2B50
    ctx->pc = 0x16e2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956208));
    // 0x16e2a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16e2a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e2ac: 0xc070316  jal         func_1C0C58
    ctx->pc = 0x16E2ACu;
    SET_GPR_U32(ctx, 31, 0x16E2B4u);
    ctx->pc = 0x16E2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E2ACu;
    // 0x16e2b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C0C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C0C58u, 0x16E2ACu, 0x16E2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E2B4u;
label_16e2b4:
    // 0x16e2b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16e2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e2b8: 0xc05b87c  jal         func_16E1F0
    ctx->pc = 0x16E2B8u;
    SET_GPR_U32(ctx, 31, 0x16E2C0u);
    ctx->pc = 0x16E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E2B8u;
    // 0x16e2bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E1F0u, 0x16E2B8u, 0x16E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E2C0u;
label_16e2c0:
    // 0x16e2c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16e2c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e2c4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16e2c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16e2c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16e2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e2cc: 0xc05b888  jal         func_16E220
    ctx->pc = 0x16E2CCu;
    SET_GPR_U32(ctx, 31, 0x16E2D4u);
    ctx->pc = 0x16E2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E2CCu;
    // 0x16e2d0: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E220u, 0x16E2CCu, 0x16E2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E2D4u;
label_16e2d4:
    // 0x16e2d4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x16e2d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16e2d8: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x16e2d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16e2dc: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x16e2dcu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x16e2e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x16e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16e2e4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x16e2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16e2e8: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x16e2e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x16e2ec: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16E2ECu;
    {
        const bool branch_taken_0x16e2ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2ECu;
        // 0x16e2f0: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e2ec) {
            ctx->pc = 0x16E2F8u;
            goto label_16e2f8;
        }
    }
    ctx->pc = 0x16E2F4u;
    // 0x16e2f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x16e2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_16e2f8:
    // 0x16e2f8: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x16E2F8u;
    {
        const bool branch_taken_0x16e2f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x16E2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E2F8u;
        // 0x16e2fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16e2f8) {
            ctx->pc = 0x16E318u;
            goto label_16e318;
        }
    }
    ctx->pc = 0x16E300u;
    // 0x16e300: 0xc05b888  jal         func_16E220
    ctx->pc = 0x16E300u;
    SET_GPR_U32(ctx, 31, 0x16E308u);
    ctx->pc = 0x16E304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16E300u;
    // 0x16e304: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16E220u, 0x16E300u, 0x16E308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16E308u;
label_16e308:
    // 0x16e308: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x16e308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x16e30c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x16e30cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x16e310: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x16e310u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x16e314: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x16e314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_16e318:
    // 0x16e318: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x16e318u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16e31c: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x16e31cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16e320: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x16e320u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x16e324: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x16e324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x16e328: 0x3e00008  jr          $ra
    ctx->pc = 0x16E328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16E328u;
        // 0x16e32c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16E328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16E330u;
}
