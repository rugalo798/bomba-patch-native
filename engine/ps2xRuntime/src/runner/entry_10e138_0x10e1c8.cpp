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

// Function: entry_10e138
// Address: 0x10e138 - 0x10e1c8
void entry_10e138_0x10e1c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("entry_10e138_0x10e1c8");
#endif

    switch (ctx->pc) {
        case 0x10e150u: goto label_10e150;
        case 0x10e160u: goto label_10e160;
        case 0x10e174u: goto label_10e174;
        case 0x10e1a4u: goto label_10e1a4;
        default: break;
    }

    ctx->pc = 0x10e138u;

    // 0x10e138: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x10e138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x10e13c: 0xffb10020  sd          $s1, 0x20($sp)
    ctx->pc = 0x10e13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 17));
    // 0x10e140: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x10e140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x10e144: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x10e144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e148: 0xc0436d8  jal         func_10DB60
    ctx->pc = 0x10E148u;
    SET_GPR_U32(ctx, 31, 0x10E150u);
    ctx->pc = 0x10E14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E148u;
    // 0x10e14c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DB60u, 0x10E148u, 0x10E150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E150u;
label_10e150:
    // 0x10e150: 0x4400018  bltz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x10E150u;
    {
        const bool branch_taken_0x10e150 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x10E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E150u;
        // 0x10e154: 0x3c02ffff  lui         $v0, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e150) {
            ctx->pc = 0x10E1B4u;
            goto label_10e1b4;
        }
    }
    ctx->pc = 0x10E158u;
    // 0x10e158: 0xc043718  jal         func_10DC60
    ctx->pc = 0x10E158u;
    SET_GPR_U32(ctx, 31, 0x10E160u);
    ctx->pc = 0x10DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10DC60u, 0x10E158u, 0x10E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E160u;
label_10e160:
    // 0x10e160: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x10E160u;
    {
        const bool branch_taken_0x10e160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E160u;
        // 0x10e164: 0x3c10003d  lui         $s0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)61 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e160) {
            ctx->pc = 0x10E174u;
            goto label_10e174;
        }
    }
    ctx->pc = 0x10E168u;
    // 0x10e168: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10e168u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10e16c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x10E16Cu;
    {
        const bool branch_taken_0x10e16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E16Cu;
        // 0x10e170: 0x3442fffc  ori         $v0, $v0, 0xFFFC (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e16c) {
            ctx->pc = 0x10E1B4u;
            goto label_10e1b4;
        }
    }
    ctx->pc = 0x10E174u;
label_10e174:
    // 0x10e174: 0x3c04003d  lui         $a0, 0x3D
    ctx->pc = 0x10e174u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61 << 16));
    // 0x10e178: 0x2607f1c0  addiu       $a3, $s0, -0xE40
    ctx->pc = 0x10e178u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963648));
    // 0x10e17c: 0xae11f1c0  sw          $s1, -0xE40($s0)
    ctx->pc = 0x10e17cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963648), GPR_U32(ctx, 17));
    // 0x10e180: 0x2484f3c0  addiu       $a0, $a0, -0xC40
    ctx->pc = 0x10e180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964160));
    // 0x10e184: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x10e184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x10e188: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x10e188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x10e18c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x10e18cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e190: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x10e190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10e194: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x10e194u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e198: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x10e198u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x10e19c: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x10E19Cu;
    SET_GPR_U32(ctx, 31, 0x10E1A4u);
    ctx->pc = 0x10E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E19Cu;
    // 0x10e1a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x10E19Cu, 0x10E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E1A4u;
label_10e1a4:
    // 0x10e1a4: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E1A4u;
    {
        const bool branch_taken_0x10e1a4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x10e1a4) {
            ctx->pc = 0x10E1A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10E1A4u;
            // 0x10e1a8: 0x8e02f1c0  lw          $v0, -0xE40($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963648)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10E1B4u;
            goto label_10e1b4;
        }
    }
    ctx->pc = 0x10E1ACu;
    // 0x10e1ac: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x10e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x10e1b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x10e1b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_10e1b4:
    // 0x10e1b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x10e1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x10e1b8: 0xdfb10020  ld          $s1, 0x20($sp)
    ctx->pc = 0x10e1b8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x10e1bc: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x10e1bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e1c0: 0x3e00008  jr          $ra
    ctx->pc = 0x10E1C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E1C0u;
        // 0x10e1c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E1C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E1C8u;
}
