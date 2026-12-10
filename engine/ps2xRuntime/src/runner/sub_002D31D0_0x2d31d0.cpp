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

// Function: sub_002D31D0
// Address: 0x2d31d0 - 0x2d3310
void sub_002D31D0_0x2d31d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D31D0_0x2d31d0");
#endif

    switch (ctx->pc) {
        case 0x2d31fcu: goto label_2d31fc;
        case 0x2d320cu: goto label_2d320c;
        case 0x2d3220u: goto label_2d3220;
        case 0x2d3228u: goto label_2d3228;
        case 0x2d3230u: goto label_2d3230;
        case 0x2d324cu: goto label_2d324c;
        case 0x2d325cu: goto label_2d325c;
        case 0x2d3264u: goto label_2d3264;
        case 0x2d32b8u: goto label_2d32b8;
        case 0x2d32c0u: goto label_2d32c0;
        case 0x2d32c8u: goto label_2d32c8;
        case 0x2d32d0u: goto label_2d32d0;
        default: break;
    }

    ctx->pc = 0x2d31d0u;

    // 0x2d31d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d31d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d31d4: 0x8f82a09c  lw          $v0, -0x5F64($gp)
    ctx->pc = 0x2d31d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942876)));
    // 0x2d31d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d31d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d31dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2d31dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2d31e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2d31e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2d31e4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2d31e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d31e8: 0x10510008  beq         $v0, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D31E8u;
    {
        const bool branch_taken_0x2d31e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x2D31ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D31E8u;
        // 0x2d31ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d31e8) {
            ctx->pc = 0x2D320Cu;
            goto label_2d320c;
        }
    }
    ctx->pc = 0x2D31F0u;
    // 0x2d31f0: 0x8f82a07c  lw          $v0, -0x5F84($gp)
    ctx->pc = 0x2d31f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942844)));
    // 0x2d31f4: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D31F4u;
    {
        const bool branch_taken_0x2d31f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d31f4) {
            ctx->pc = 0x2D31F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D31F4u;
            // 0x2d31f8: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D324Cu;
            goto label_2d324c;
        }
    }
    ctx->pc = 0x2D31FCu;
label_2d31fc:
    // 0x2d31fc: 0x8f82a09c  lw          $v0, -0x5F64($gp)
    ctx->pc = 0x2d31fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942876)));
    // 0x2d3200: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d3200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d3204: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2D3204u;
    {
        const bool branch_taken_0x2d3204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3204u;
        // 0x2d3208: 0xaf82a09c  sw          $v0, -0x5F64($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942876), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3204) {
            ctx->pc = 0x2D3244u;
            goto label_2d3244;
        }
    }
    ctx->pc = 0x2D320Cu;
label_2d320c:
    // 0x2d320c: 0x8f82a084  lw          $v0, -0x5F7C($gp)
    ctx->pc = 0x2d320cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
    // 0x2d3210: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D3210u;
    {
        const bool branch_taken_0x2d3210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3210) {
            ctx->pc = 0x2D3228u;
            goto label_2d3228;
        }
    }
    ctx->pc = 0x2D3218u;
    // 0x2d3218: 0xc0b4dd8  jal         func_2D3760
    ctx->pc = 0x2D3218u;
    SET_GPR_U32(ctx, 31, 0x2D3220u);
    ctx->pc = 0x2D321Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3218u;
    // 0x2d321c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3760u, 0x2D3218u, 0x2D3220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3220u;
label_2d3220:
    // 0x2d3220: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3220u;
    {
        const bool branch_taken_0x2d3220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3220) {
            ctx->pc = 0x2D3234u;
            goto label_2d3234;
        }
    }
    ctx->pc = 0x2D3228u;
label_2d3228:
    // 0x2d3228: 0xc0b4ce8  jal         func_2D33A0
    ctx->pc = 0x2D3228u;
    SET_GPR_U32(ctx, 31, 0x2D3230u);
    ctx->pc = 0x2D33A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D33A0u, 0x2D3228u, 0x2D3230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3230u;
label_2d3230:
    // 0x2d3230: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d3230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d3234:
    // 0x2d3234: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D3234u;
    {
        const bool branch_taken_0x2d3234 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3234) {
            ctx->pc = 0x2D3244u;
            goto label_2d3244;
        }
    }
    ctx->pc = 0x2D323Cu;
    // 0x2d323c: 0xaf80a09c  sw          $zero, -0x5F64($gp)
    ctx->pc = 0x2d323cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942876), GPR_U32(ctx, 0));
    // 0x2d3240: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2d3240u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3244:
    // 0x2d3244: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2D3244u;
    {
        const bool branch_taken_0x2d3244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3244u;
        // 0x2d3248: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3244) {
            ctx->pc = 0x2D3264u;
            goto label_2d3264;
        }
    }
    ctx->pc = 0x2D324Cu;
label_2d324c:
    // 0x2d324c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2d324cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3250: 0xaf82a084  sw          $v0, -0x5F7C($gp)
    ctx->pc = 0x2d3250u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942852), GPR_U32(ctx, 2));
    // 0x2d3254: 0xc0b4dd8  jal         func_2D3760
    ctx->pc = 0x2D3254u;
    SET_GPR_U32(ctx, 31, 0x2D325Cu);
    ctx->pc = 0x2D3258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3254u;
    // 0x2d3258: 0xa380a0a0  sb          $zero, -0x5F60($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942880), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D3760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3760u, 0x2D3254u, 0x2D325Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D325Cu;
label_2d325c:
    // 0x2d325c: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x2D325Cu;
    {
        const bool branch_taken_0x2d325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D325Cu;
        // 0x2d3260: 0xaf80a080  sw          $zero, -0x5F80($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942848), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d325c) {
            ctx->pc = 0x2D31FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d31fc;
        }
    }
    ctx->pc = 0x2D3264u;
label_2d3264:
    // 0x2d3264: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d3264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d3268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2d3268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d326c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2d326cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3270: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3270u;
        // 0x2d3274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3278u;
    // 0x2d3278: 0x0  nop
    ctx->pc = 0x2d3278u;
    // NOP
    // 0x2d327c: 0x0  nop
    ctx->pc = 0x2d327cu;
    // NOP
    // 0x2d3280: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3280u;
        // 0x2d3284: 0x8f82a080  lw          $v0, -0x5F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942848)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3288u;
    // 0x2d3288: 0x0  nop
    ctx->pc = 0x2d3288u;
    // NOP
    // 0x2d328c: 0x0  nop
    ctx->pc = 0x2d328cu;
    // NOP
    // 0x2d3290: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3290u;
        // 0x2d3294: 0xaf84a080  sw          $a0, -0x5F80($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942848), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3298u;
    // 0x2d3298: 0x0  nop
    ctx->pc = 0x2d3298u;
    // NOP
    // 0x2d329c: 0x0  nop
    ctx->pc = 0x2d329cu;
    // NOP
    // 0x2d32a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d32a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d32a4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2d32a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d32a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d32a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d32ac: 0x8f84a07c  lw          $a0, -0x5F84($gp)
    ctx->pc = 0x2d32acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942844)));
    // 0x2d32b0: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D32B0u;
    {
        const bool branch_taken_0x2d32b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2d32b0) {
            ctx->pc = 0x2D32C0u;
            goto label_2d32c0;
        }
    }
    ctx->pc = 0x2D32B8u;
label_2d32b8:
    // 0x2d32b8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2D32B8u;
    {
        const bool branch_taken_0x2d32b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D32BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D32B8u;
        // 0x2d32bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d32b8) {
            ctx->pc = 0x2D32D0u;
            goto label_2d32d0;
        }
    }
    ctx->pc = 0x2D32C0u;
label_2d32c0:
    // 0x2d32c0: 0xc1881c4  jal         func_620710
    ctx->pc = 0x2D32C0u;
    SET_GPR_U32(ctx, 31, 0x2D32C8u);
    ctx->pc = 0x620710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x620710u, 0x2D32C0u, 0x2D32C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D32C8u;
label_2d32c8:
    // 0x2d32c8: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x2D32C8u;
    {
        const bool branch_taken_0x2d32c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d32c8) {
            ctx->pc = 0x2D32B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d32b8;
        }
    }
    ctx->pc = 0x2D32D0u;
label_2d32d0:
    // 0x2d32d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D32D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D32D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D32D0u;
        // 0x2d32d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D32D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D32D8u;
    // 0x2d32d8: 0x0  nop
    ctx->pc = 0x2d32d8u;
    // NOP
    // 0x2d32dc: 0x0  nop
    ctx->pc = 0x2d32dcu;
    // NOP
    // 0x2d32e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D32E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D32E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D32E0u;
        // 0x2d32e4: 0x8f82a084  lw          $v0, -0x5F7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D32E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D32E8u;
    // 0x2d32e8: 0x0  nop
    ctx->pc = 0x2d32e8u;
    // NOP
    // 0x2d32ec: 0x0  nop
    ctx->pc = 0x2d32ecu;
    // NOP
    // 0x2d32f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D32F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D32F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D32F0u;
        // 0x2d32f4: 0xaf84a078  sw          $a0, -0x5F88($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942840), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D32F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D32F8u;
    // 0x2d32f8: 0x0  nop
    ctx->pc = 0x2d32f8u;
    // NOP
    // 0x2d32fc: 0x0  nop
    ctx->pc = 0x2d32fcu;
    // NOP
    // 0x2d3300: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3300u;
        // 0x2d3304: 0x8f82a078  lw          $v0, -0x5F88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942840)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3308u;
    // 0x2d3308: 0x0  nop
    ctx->pc = 0x2d3308u;
    // NOP
    // 0x2d330c: 0x0  nop
    ctx->pc = 0x2d330cu;
    // NOP
    ctx->pc = 0x2d3310u;
}
