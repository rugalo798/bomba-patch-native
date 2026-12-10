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

// Function: sub_001CE1E0
// Address: 0x1ce1e0 - 0x1ce2a0
void sub_001CE1E0_0x1ce1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CE1E0_0x1ce1e0");
#endif

    switch (ctx->pc) {
        case 0x1ce21cu: goto label_1ce21c;
        case 0x1ce22cu: goto label_1ce22c;
        case 0x1ce268u: goto label_1ce268;
        case 0x1ce270u: goto label_1ce270;
        case 0x1ce280u: goto label_1ce280;
        default: break;
    }

    ctx->pc = 0x1ce1e0u;

    // 0x1ce1e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1ce1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1ce1e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ce1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1ce1e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ce1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ce1ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ce1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ce1f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ce1f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce1f4: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1CE1F4u;
    {
        const bool branch_taken_0x1ce1f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE1F4u;
        // 0x1ce1f8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce1f4) {
            ctx->pc = 0x1CE280u;
            goto label_1ce280;
        }
    }
    ctx->pc = 0x1CE1FCu;
    // 0x1ce1fc: 0xa600004c  sh          $zero, 0x4C($s0)
    ctx->pc = 0x1ce1fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ce200: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x1ce200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1ce204: 0x8604004e  lh          $a0, 0x4E($s0)
    ctx->pc = 0x1ce204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x1ce208: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ce208u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1ce20c: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CE20Cu;
    {
        const bool branch_taken_0x1ce20c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x1ce20c) {
            ctx->pc = 0x1CE21Cu;
            goto label_1ce21c;
        }
    }
    ctx->pc = 0x1CE214u;
    // 0x1ce214: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1CE214u;
    {
        const bool branch_taken_0x1ce214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CE218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE214u;
        // 0x1ce218: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ce214) {
            ctx->pc = 0x1CE284u;
            goto label_1ce284;
        }
    }
    ctx->pc = 0x1CE21Cu;
label_1ce21c:
    // 0x1ce21c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x1ce21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1ce220: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x1ce220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1ce224: 0xc072cf4  jal         func_1CB3D0
    ctx->pc = 0x1CE224u;
    SET_GPR_U32(ctx, 31, 0x1CE22Cu);
    ctx->pc = 0x1CE228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE224u;
    // 0x1ce228: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB3D0u, 0x1CE224u, 0x1CE22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE22Cu;
label_1ce22c:
    // 0x1ce22c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1CE22Cu;
    {
        const bool branch_taken_0x1ce22c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ce22c) {
            ctx->pc = 0x1CE278u;
            goto label_1ce278;
        }
    }
    ctx->pc = 0x1CE234u;
    // 0x1ce234: 0xa611004e  sh          $s1, 0x4E($s0)
    ctx->pc = 0x1ce234u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 78), (uint16_t)GPR_U32(ctx, 17));
    // 0x1ce238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ce238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ce23c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x1ce23cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x1ce240: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1ce240u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce244: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x1ce244u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1ce248: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1ce248u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1ce24c: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x1ce24cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1ce250: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1ce250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1ce254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ce254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ce258: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ce258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ce25c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x1ce25cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x1ce260: 0xc07398c  jal         func_1CE630
    ctx->pc = 0x1CE260u;
    SET_GPR_U32(ctx, 31, 0x1CE268u);
    ctx->pc = 0x1CE264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE260u;
    // 0x1ce264: 0xa600004c  sh          $zero, 0x4C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE630u, 0x1CE260u, 0x1CE268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE268u;
label_1ce268:
    // 0x1ce268: 0xc073900  jal         func_1CE400
    ctx->pc = 0x1CE268u;
    SET_GPR_U32(ctx, 31, 0x1CE270u);
    ctx->pc = 0x1CE26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE268u;
    // 0x1ce26c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE400u, 0x1CE268u, 0x1CE270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE270u;
label_1ce270:
    // 0x1ce270: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x1ce270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1ce274: 0xa20200a6  sb          $v0, 0xA6($s0)
    ctx->pc = 0x1ce274u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 166), (uint8_t)GPR_U32(ctx, 2));
label_1ce278:
    // 0x1ce278: 0xc0731b4  jal         func_1CC6D0
    ctx->pc = 0x1CE278u;
    SET_GPR_U32(ctx, 31, 0x1CE280u);
    ctx->pc = 0x1CE27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CE278u;
    // 0x1ce27c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC6D0u, 0x1CE278u, 0x1CE280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CE280u;
label_1ce280:
    // 0x1ce280: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ce280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ce284:
    // 0x1ce284: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ce284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ce288: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ce288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ce28c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CE28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CE28Cu;
        // 0x1ce290: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CE28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CE294u;
    // 0x1ce294: 0x0  nop
    ctx->pc = 0x1ce294u;
    // NOP
    // 0x1ce298: 0x0  nop
    ctx->pc = 0x1ce298u;
    // NOP
    // 0x1ce29c: 0x0  nop
    ctx->pc = 0x1ce29cu;
    // NOP
    ctx->pc = 0x1ce2a0u;
}
