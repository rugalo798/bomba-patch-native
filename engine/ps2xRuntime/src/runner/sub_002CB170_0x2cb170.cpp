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

// Function: sub_002CB170
// Address: 0x2cb170 - 0x2cb240
void sub_002CB170_0x2cb170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CB170_0x2cb170");
#endif

    switch (ctx->pc) {
        case 0x2cb1c4u: goto label_2cb1c4;
        case 0x2cb1ccu: goto label_2cb1cc;
        case 0x2cb1d8u: goto label_2cb1d8;
        case 0x2cb1e4u: goto label_2cb1e4;
        case 0x2cb1ecu: goto label_2cb1ec;
        case 0x2cb1f4u: goto label_2cb1f4;
        case 0x2cb200u: goto label_2cb200;
        case 0x2cb208u: goto label_2cb208;
        case 0x2cb210u: goto label_2cb210;
        case 0x2cb218u: goto label_2cb218;
        case 0x2cb220u: goto label_2cb220;
        case 0x2cb228u: goto label_2cb228;
        case 0x2cb230u: goto label_2cb230;
        default: break;
    }

    ctx->pc = 0x2cb170u;

    // 0x2cb170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2cb170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2cb174: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x2cb174u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2cb178: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2cb178u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2cb17c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2cb17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2cb180: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2cb180u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cb184: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x2cb184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2cb188: 0x50850027  beql        $a0, $a1, . + 4 + (0x27 << 2)
    ctx->pc = 0x2CB188u;
    {
        const bool branch_taken_0x2cb188 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2cb188) {
            ctx->pc = 0x2CB18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB188u;
            // 0x2cb18c: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB228u;
            goto label_2cb228;
        }
    }
    ctx->pc = 0x2CB190u;
    // 0x2cb190: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2cb190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2cb194: 0x50830020  beql        $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x2CB194u;
    {
        const bool branch_taken_0x2cb194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cb194) {
            ctx->pc = 0x2CB198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB194u;
            // 0x2cb198: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB218u;
            goto label_2cb218;
        }
    }
    ctx->pc = 0x2CB19Cu;
    // 0x2cb19c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2cb19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2cb1a0: 0x50830019  beql        $a0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x2CB1A0u;
    {
        const bool branch_taken_0x2cb1a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2cb1a0) {
            ctx->pc = 0x2CB1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB1A0u;
            // 0x2cb1a4: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB208u;
            goto label_2cb208;
        }
    }
    ctx->pc = 0x2CB1A8u;
    // 0x2cb1a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2cb1a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2cb1ac: 0x5085000f  beql        $a0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x2CB1ACu;
    {
        const bool branch_taken_0x2cb1ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x2cb1ac) {
            ctx->pc = 0x2CB1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB1ACu;
            // 0x2cb1b0: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB1ECu;
            goto label_2cb1ec;
        }
    }
    ctx->pc = 0x2CB1B4u;
    // 0x2cb1b4: 0x50800003  beql        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB1B4u;
    {
        const bool branch_taken_0x2cb1b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb1b4) {
            ctx->pc = 0x2CB1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2CB1B4u;
            // 0x2cb1b8: 0x26040028  addiu       $a0, $s0, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2CB1C4u;
            goto label_2cb1c4;
        }
    }
    ctx->pc = 0x2CB1BCu;
    // 0x2cb1bc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2CB1BCu;
    {
        const bool branch_taken_0x2cb1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB1BCu;
        // 0x2cb1c0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cb1bc) {
            ctx->pc = 0x2CB234u;
            goto label_2cb234;
        }
    }
    ctx->pc = 0x2CB1C4u;
label_2cb1c4:
    // 0x2cb1c4: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB1C4u;
    SET_GPR_U32(ctx, 31, 0x2CB1CCu);
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB1C4u, 0x2CB1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB1CCu;
label_2cb1cc:
    // 0x2cb1cc: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2cb1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2cb1d0: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB1D0u;
    SET_GPR_U32(ctx, 31, 0x2CB1D8u);
    ctx->pc = 0x2CB1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB1D0u;
    // 0x2cb1d4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB1D0u, 0x2CB1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB1D8u;
label_2cb1d8:
    // 0x2cb1d8: 0x9205000b  lbu         $a1, 0xB($s0)
    ctx->pc = 0x2cb1d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 11)));
    // 0x2cb1dc: 0xc0b3018  jal         func_2CC060
    ctx->pc = 0x2CB1DCu;
    SET_GPR_U32(ctx, 31, 0x2CB1E4u);
    ctx->pc = 0x2CB1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB1DCu;
    // 0x2cb1e0: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CC060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CC060u, 0x2CB1DCu, 0x2CB1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB1E4u;
label_2cb1e4:
    // 0x2cb1e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2CB1E4u;
    {
        const bool branch_taken_0x2cb1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb1e4) {
            ctx->pc = 0x2CB230u;
            goto label_2cb230;
        }
    }
    ctx->pc = 0x2CB1ECu;
label_2cb1ec:
    // 0x2cb1ec: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB1ECu;
    SET_GPR_U32(ctx, 31, 0x2CB1F4u);
    ctx->pc = 0x2CB1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB1ECu;
    // 0x2cb1f0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB1ECu, 0x2CB1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB1F4u;
label_2cb1f4:
    // 0x2cb1f4: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x2cb1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x2cb1f8: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB1F8u;
    SET_GPR_U32(ctx, 31, 0x2CB200u);
    ctx->pc = 0x2CB1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB1F8u;
    // 0x2cb1fc: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB1F8u, 0x2CB200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB200u;
label_2cb200:
    // 0x2cb200: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2CB200u;
    {
        const bool branch_taken_0x2cb200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb200) {
            ctx->pc = 0x2CB230u;
            goto label_2cb230;
        }
    }
    ctx->pc = 0x2CB208u;
label_2cb208:
    // 0x2cb208: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB208u;
    SET_GPR_U32(ctx, 31, 0x2CB210u);
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB208u, 0x2CB210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB210u;
label_2cb210:
    // 0x2cb210: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2CB210u;
    {
        const bool branch_taken_0x2cb210 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb210) {
            ctx->pc = 0x2CB230u;
            goto label_2cb230;
        }
    }
    ctx->pc = 0x2CB218u;
label_2cb218:
    // 0x2cb218: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB218u;
    SET_GPR_U32(ctx, 31, 0x2CB220u);
    ctx->pc = 0x2CB21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CB218u;
    // 0x2cb21c: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB218u, 0x2CB220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB220u;
label_2cb220:
    // 0x2cb220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2CB220u;
    {
        const bool branch_taken_0x2cb220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2cb220) {
            ctx->pc = 0x2CB230u;
            goto label_2cb230;
        }
    }
    ctx->pc = 0x2CB228u;
label_2cb228:
    // 0x2cb228: 0xc0b2f88  jal         func_2CBE20
    ctx->pc = 0x2CB228u;
    SET_GPR_U32(ctx, 31, 0x2CB230u);
    ctx->pc = 0x2CBE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBE20u, 0x2CB228u, 0x2CB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CB230u;
label_2cb230:
    // 0x2cb230: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2cb230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2cb234:
    // 0x2cb234: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2cb234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2cb238: 0x3e00008  jr          $ra
    ctx->pc = 0x2CB238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CB23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CB238u;
        // 0x2cb23c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CB238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CB240u;
}
