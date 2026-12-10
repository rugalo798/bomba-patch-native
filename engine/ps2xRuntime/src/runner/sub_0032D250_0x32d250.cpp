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

// Function: sub_0032D250
// Address: 0x32d250 - 0x32d480
void sub_0032D250_0x32d250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032D250_0x32d250");
#endif

    switch (ctx->pc) {
        case 0x32d27cu: goto label_32d27c;
        case 0x32d288u: goto label_32d288;
        case 0x32d2a4u: goto label_32d2a4;
        case 0x32d2b0u: goto label_32d2b0;
        case 0x32d2e4u: goto label_32d2e4;
        case 0x32d2ecu: goto label_32d2ec;
        case 0x32d2f4u: goto label_32d2f4;
        case 0x32d330u: goto label_32d330;
        case 0x32d340u: goto label_32d340;
        case 0x32d364u: goto label_32d364;
        case 0x32d370u: goto label_32d370;
        case 0x32d390u: goto label_32d390;
        case 0x32d39cu: goto label_32d39c;
        case 0x32d3b4u: goto label_32d3b4;
        case 0x32d3c8u: goto label_32d3c8;
        case 0x32d3dcu: goto label_32d3dc;
        case 0x32d3e4u: goto label_32d3e4;
        case 0x32d3ecu: goto label_32d3ec;
        case 0x32d410u: goto label_32d410;
        case 0x32d430u: goto label_32d430;
        case 0x32d440u: goto label_32d440;
        case 0x32d448u: goto label_32d448;
        case 0x32d458u: goto label_32d458;
        case 0x32d460u: goto label_32d460;
        default: break;
    }

    ctx->pc = 0x32d250u;

    // 0x32d250: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32d250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32d254: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32d254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32d258: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32d258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32d25c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32d25cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32d260: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32d260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32d264: 0x24a5d090  addiu       $a1, $a1, -0x2F70
    ctx->pc = 0x32d264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955152));
    // 0x32d268: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32d268u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d26c: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x32d26cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32d270: 0x2404001d  addiu       $a0, $zero, 0x1D
    ctx->pc = 0x32d270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x32d274: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32D274u;
    SET_GPR_U32(ctx, 31, 0x32D27Cu);
    ctx->pc = 0x32D278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D274u;
    // 0x32d278: 0x24e76b18  addiu       $a3, $a3, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32D274u, 0x32D27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D27Cu;
label_32d27c:
    // 0x32d27c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32d27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d280: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x32D280u;
    SET_GPR_U32(ctx, 31, 0x32D288u);
    ctx->pc = 0x32D284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D280u;
    // 0x32d284: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x32D280u, 0x32D288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D288u;
label_32d288:
    // 0x32d288: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x32d288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x32d28c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x32d28cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x32d290: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x32d290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x32d294: 0x24a5c700  addiu       $a1, $a1, -0x3900
    ctx->pc = 0x32d294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952704));
    // 0x32d298: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x32d298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x32d29c: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x32D29Cu;
    SET_GPR_U32(ctx, 31, 0x32D2A4u);
    ctx->pc = 0x32D2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D29Cu;
    // 0x32d2a0: 0x24e76b18  addiu       $a3, $a3, 0x6B18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x32D29Cu, 0x32D2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D2A4u;
label_32d2a4:
    // 0x32d2a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32d2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d2a8: 0xc0c71b8  jal         func_31C6E0
    ctx->pc = 0x32D2A8u;
    SET_GPR_U32(ctx, 31, 0x32D2B0u);
    ctx->pc = 0x32D2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D2A8u;
    // 0x32d2ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6E0u, 0x32D2A8u, 0x32D2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D2B0u;
label_32d2b0:
    // 0x32d2b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32d2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d2b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x32d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32d2b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32d2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x32D2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D2BCu;
        // 0x32d2c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D2C4u;
    // 0x32d2c4: 0x0  nop
    ctx->pc = 0x32d2c4u;
    // NOP
    // 0x32d2c8: 0x0  nop
    ctx->pc = 0x32d2c8u;
    // NOP
    // 0x32d2cc: 0x0  nop
    ctx->pc = 0x32d2ccu;
    // NOP
    // 0x32d2d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32d2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32d2d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x32d2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x32d2d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32d2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32d2dc: 0xc06abe8  jal         func_1AAFA0
    ctx->pc = 0x32D2DCu;
    SET_GPR_U32(ctx, 31, 0x32D2E4u);
    ctx->pc = 0x32D2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D2DCu;
    // 0x32d2e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AAFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AAFA0u, 0x32D2DCu, 0x32D2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D2E4u;
label_32d2e4:
    // 0x32d2e4: 0xc06a574  jal         func_1A95D0
    ctx->pc = 0x32D2E4u;
    SET_GPR_U32(ctx, 31, 0x32D2ECu);
    ctx->pc = 0x32D2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D2E4u;
    // 0x32d2e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D0u, 0x32D2E4u, 0x32D2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D2ECu;
label_32d2ec:
    // 0x32d2ec: 0xc06a594  jal         func_1A9650
    ctx->pc = 0x32D2ECu;
    SET_GPR_U32(ctx, 31, 0x32D2F4u);
    ctx->pc = 0x32D2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D2ECu;
    // 0x32d2f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9650u, 0x32D2ECu, 0x32D2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D2F4u;
label_32d2f4:
    // 0x32d2f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x32d2f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d2f8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32d2f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d2fc: 0x3e00008  jr          $ra
    ctx->pc = 0x32D2FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D2FCu;
        // 0x32d300: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D2FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D304u;
    // 0x32d304: 0x0  nop
    ctx->pc = 0x32d304u;
    // NOP
    // 0x32d308: 0x0  nop
    ctx->pc = 0x32d308u;
    // NOP
    // 0x32d30c: 0x0  nop
    ctx->pc = 0x32d30cu;
    // NOP
    // 0x32d310: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x32d310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x32d314: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x32d314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x32d318: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x32d318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x32d31c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32d31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32d320: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32d320u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d324: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x32d324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x32d328: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32d328u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d32c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x32d32cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_32d330:
    // 0x32d330: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d334: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x32d334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d338: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x32D338u;
    SET_GPR_U32(ctx, 31, 0x32D340u);
    ctx->pc = 0x32D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D338u;
    // 0x32d33c: 0x3c062000  lui         $a2, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)8192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x32D338u, 0x32D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D340u;
label_32d340:
    // 0x32d340: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x32d340u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x32d344: 0x2a420010  slti        $v0, $s2, 0x10
    ctx->pc = 0x32d344u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x32d348: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x32D348u;
    {
        const bool branch_taken_0x32d348 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d348) {
            ctx->pc = 0x32D330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32d330;
        }
    }
    ctx->pc = 0x32D350u;
    // 0x32d350: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x32d350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x32d354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d358: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x32d358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d35c: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x32D35Cu;
    SET_GPR_U32(ctx, 31, 0x32D364u);
    ctx->pc = 0x32D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D35Cu;
    // 0x32d360: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x32D35Cu, 0x32D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D364u;
label_32d364:
    // 0x32d364: 0x9224003e  lbu         $a0, 0x3E($s1)
    ctx->pc = 0x32d364u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x32d368: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x32D368u;
    SET_GPR_U32(ctx, 31, 0x32D370u);
    ctx->pc = 0x32D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D368u;
    // 0x32d36c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x32D368u, 0x32D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D370u;
label_32d370:
    // 0x32d370: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x32d370u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x32d374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d378: 0x2463a5f0  addiu       $v1, $v1, -0x5A10
    ctx->pc = 0x32d378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944240));
    // 0x32d37c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32d37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32d380: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x32d380u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32d384: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x32d384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x32d388: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x32D388u;
    SET_GPR_U32(ctx, 31, 0x32D390u);
    ctx->pc = 0x32D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D388u;
    // 0x32d38c: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x32D388u, 0x32D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D390u;
label_32d390:
    // 0x32d390: 0x9224003e  lbu         $a0, 0x3E($s1)
    ctx->pc = 0x32d390u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x32d394: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x32D394u;
    SET_GPR_U32(ctx, 31, 0x32D39Cu);
    ctx->pc = 0x32D398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D394u;
    // 0x32d398: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x32D394u, 0x32D39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D39Cu;
label_32d39c:
    // 0x32d39c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x32d39cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x32d3a0: 0x50200010  beql        $at, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x32D3A0u;
    {
        const bool branch_taken_0x32d3a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d3a0) {
            ctx->pc = 0x32D3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D3A0u;
            // 0x32d3a4: 0x9224003e  lbu         $a0, 0x3E($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D3E4u;
            goto label_32d3e4;
        }
    }
    ctx->pc = 0x32D3A8u;
    // 0x32d3a8: 0x9224003e  lbu         $a0, 0x3E($s1)
    ctx->pc = 0x32d3a8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x32d3ac: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x32D3ACu;
    SET_GPR_U32(ctx, 31, 0x32D3B4u);
    ctx->pc = 0x32D3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D3ACu;
    // 0x32d3b0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x32D3ACu, 0x32D3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D3B4u;
label_32d3b4:
    // 0x32d3b4: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x32D3B4u;
    {
        const bool branch_taken_0x32d3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d3b4) {
            ctx->pc = 0x32D430u;
            goto label_32d430;
        }
    }
    ctx->pc = 0x32D3BCu;
    // 0x32d3bc: 0x9224003e  lbu         $a0, 0x3E($s1)
    ctx->pc = 0x32d3bcu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x32d3c0: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x32D3C0u;
    SET_GPR_U32(ctx, 31, 0x32D3C8u);
    ctx->pc = 0x32D3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D3C0u;
    // 0x32d3c4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x32D3C0u, 0x32D3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D3C8u;
label_32d3c8:
    // 0x32d3c8: 0x402821  addu        $a1, $v0, $zero
    ctx->pc = 0x32d3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 0)));
    // 0x32d3cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d3d0: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x32d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x32d3d4: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x32D3D4u;
    SET_GPR_U32(ctx, 31, 0x32D3DCu);
    ctx->pc = 0x32D3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D3D4u;
    // 0x32d3d8: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x32D3D4u, 0x32D3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D3DCu;
label_32d3dc:
    // 0x32d3dc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x32D3DCu;
    {
        const bool branch_taken_0x32d3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D3DCu;
        // 0x32d3e0: 0x9223020a  lbu         $v1, 0x20A($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 522)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d3dc) {
            ctx->pc = 0x32D434u;
            goto label_32d434;
        }
    }
    ctx->pc = 0x32D3E4u;
label_32d3e4:
    // 0x32d3e4: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x32D3E4u;
    SET_GPR_U32(ctx, 31, 0x32D3ECu);
    ctx->pc = 0x32D3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D3E4u;
    // 0x32d3e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x32D3E4u, 0x32D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D3ECu;
label_32d3ec:
    // 0x32d3ec: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x32d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x32d3f0: 0x2463a605  addiu       $v1, $v1, -0x59FB
    ctx->pc = 0x32d3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944261));
    // 0x32d3f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32d3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32d3f8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x32d3f8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32d3fc: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x32D3FCu;
    {
        const bool branch_taken_0x32d3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d3fc) {
            ctx->pc = 0x32D430u;
            goto label_32d430;
        }
    }
    ctx->pc = 0x32D404u;
    // 0x32d404: 0x9224003e  lbu         $a0, 0x3E($s1)
    ctx->pc = 0x32d404u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 62)));
    // 0x32d408: 0xc06bd90  jal         func_1AF640
    ctx->pc = 0x32D408u;
    SET_GPR_U32(ctx, 31, 0x32D410u);
    ctx->pc = 0x32D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D408u;
    // 0x32d40c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF640u, 0x32D408u, 0x32D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D410u;
label_32d410:
    // 0x32d410: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x32d410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x32d414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d418: 0x2463a605  addiu       $v1, $v1, -0x59FB
    ctx->pc = 0x32d418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294944261));
    // 0x32d41c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32d41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32d420: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x32d420u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32d424: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x32d424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x32d428: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x32D428u;
    SET_GPR_U32(ctx, 31, 0x32D430u);
    ctx->pc = 0x32D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D428u;
    // 0x32d42c: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x32D428u, 0x32D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D430u;
label_32d430:
    // 0x32d430: 0x9223020a  lbu         $v1, 0x20A($s1)
    ctx->pc = 0x32d430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 522)));
label_32d434:
    // 0x32d434: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x32d434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x32d438: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x32D438u;
    {
        const bool branch_taken_0x32d438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d438) {
            ctx->pc = 0x32D43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D438u;
            // 0x32d43c: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D448u;
            goto label_32d448;
        }
    }
    ctx->pc = 0x32D440u;
label_32d440:
    // 0x32d440: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x32D440u;
    {
        const bool branch_taken_0x32d440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D440u;
        // 0x32d444: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d440) {
            ctx->pc = 0x32D460u;
            goto label_32d460;
        }
    }
    ctx->pc = 0x32D448u;
label_32d448:
    // 0x32d448: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x32d448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d44c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x32d44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32d450: 0xc05dc68  jal         func_1771A0
    ctx->pc = 0x32D450u;
    SET_GPR_U32(ctx, 31, 0x32D458u);
    ctx->pc = 0x32D454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D450u;
    // 0x32d454: 0x34460001  ori         $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1771A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1771A0u, 0x32D450u, 0x32D458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D458u;
label_32d458:
    // 0x32d458: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x32D458u;
    {
        const bool branch_taken_0x32d458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d458) {
            ctx->pc = 0x32D440u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_32d440;
        }
    }
    ctx->pc = 0x32D460u;
label_32d460:
    // 0x32d460: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x32d460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d464: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32d464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d468: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x32d468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d46c: 0x3e00008  jr          $ra
    ctx->pc = 0x32D46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D46Cu;
        // 0x32d470: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D474u;
    // 0x32d474: 0x0  nop
    ctx->pc = 0x32d474u;
    // NOP
    // 0x32d478: 0x0  nop
    ctx->pc = 0x32d478u;
    // NOP
    // 0x32d47c: 0x0  nop
    ctx->pc = 0x32d47cu;
    // NOP
    ctx->pc = 0x32d480u;
}
