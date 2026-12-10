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

// Function: sub_00143220
// Address: 0x143220 - 0x1432d0
void sub_00143220_0x143220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00143220_0x143220");
#endif

    switch (ctx->pc) {
        case 0x143238u: goto label_143238;
        case 0x14324cu: goto label_14324c;
        case 0x143254u: goto label_143254;
        case 0x143264u: goto label_143264;
        case 0x143280u: goto label_143280;
        case 0x1432a4u: goto label_1432a4;
        case 0x1432acu: goto label_1432ac;
        case 0x1432b8u: goto label_1432b8;
        default: break;
    }

    ctx->pc = 0x143220u;

    // 0x143220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x143220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x143224: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x143224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x143228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x143228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14322c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14322cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x143230: 0xc050c7c  jal         func_1431F0
    ctx->pc = 0x143230u;
    SET_GPR_U32(ctx, 31, 0x143238u);
    ctx->pc = 0x143234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x143230u;
    // 0x143234: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431F0u, 0x143230u, 0x143238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143238u;
label_143238:
    // 0x143238: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x143238u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14323c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x14323Cu;
    {
        const bool branch_taken_0x14323c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x14323c) {
            ctx->pc = 0x143240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14323Cu;
            // 0x143240: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14324Cu;
            goto label_14324c;
        }
    }
    ctx->pc = 0x143244u;
    // 0x143244: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x143244u;
    {
        const bool branch_taken_0x143244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143244u;
        // 0x143248: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x143244) {
            ctx->pc = 0x143264u;
            goto label_143264;
        }
    }
    ctx->pc = 0x14324Cu;
label_14324c:
    // 0x14324c: 0xc050c70  jal         func_1431C0
    ctx->pc = 0x14324Cu;
    SET_GPR_U32(ctx, 31, 0x143254u);
    ctx->pc = 0x1431C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431C0u, 0x14324Cu, 0x143254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x143254u;
label_143254:
    // 0x143254: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x143254u;
    {
        const bool branch_taken_0x143254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x143254) {
            ctx->pc = 0x143258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x143254u;
            // 0x143258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x143264u;
            goto label_143264;
        }
    }
    ctx->pc = 0x14325Cu;
    // 0x14325c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x14325Cu;
    {
        const bool branch_taken_0x14325c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x143260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14325Cu;
        // 0x143260: 0x2021025  or          $v0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14325c) {
            ctx->pc = 0x143264u;
            goto label_143264;
        }
    }
    ctx->pc = 0x143264u;
label_143264:
    // 0x143264: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x143264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x143268: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x143268u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14326c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14326cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x143270: 0x3e00008  jr          $ra
    ctx->pc = 0x143270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x143274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x143270u;
        // 0x143274: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x143270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x143278u;
    // 0x143278: 0x0  nop
    ctx->pc = 0x143278u;
    // NOP
    // 0x14327c: 0x0  nop
    ctx->pc = 0x14327cu;
    // NOP
label_143280:
    // 0x143280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x143280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x143284: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x143284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x143288: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x143288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14328c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x14328Cu;
    {
        const bool branch_taken_0x14328c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x143290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14328Cu;
        // 0x143290: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14328c) {
            ctx->pc = 0x1432A4u;
            goto label_1432a4;
        }
    }
    ctx->pc = 0x143294u;
    // 0x143294: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x143294u;
    {
        const bool branch_taken_0x143294 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x143294) {
            ctx->pc = 0x1432A4u;
            goto label_1432a4;
        }
    }
    ctx->pc = 0x14329Cu;
    // 0x14329c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14329Cu;
    {
        const bool branch_taken_0x14329c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1432A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14329Cu;
        // 0x1432a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14329c) {
            ctx->pc = 0x1432BCu;
            goto label_1432bc;
        }
    }
    ctx->pc = 0x1432A4u;
label_1432a4:
    // 0x1432a4: 0xc050c7c  jal         func_1431F0
    ctx->pc = 0x1432A4u;
    SET_GPR_U32(ctx, 31, 0x1432ACu);
    ctx->pc = 0x1431F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431F0u, 0x1432A4u, 0x1432ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1432ACu;
label_1432ac:
    // 0x1432ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1432acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1432b0: 0xc050c70  jal         func_1431C0
    ctx->pc = 0x1432B0u;
    SET_GPR_U32(ctx, 31, 0x1432B8u);
    ctx->pc = 0x1432B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1432B0u;
    // 0x1432b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1431C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1431C0u, 0x1432B0u, 0x1432B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1432B8u;
label_1432b8:
    // 0x1432b8: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x1432b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_1432bc:
    // 0x1432bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1432bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1432c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1432c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1432c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1432C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1432C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1432C4u;
        // 0x1432c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1432C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1432CCu;
    // 0x1432cc: 0x0  nop
    ctx->pc = 0x1432ccu;
    // NOP
    ctx->pc = 0x1432d0u;
}
