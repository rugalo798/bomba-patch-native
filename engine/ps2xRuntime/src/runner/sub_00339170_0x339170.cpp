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

// Function: sub_00339170
// Address: 0x339170 - 0x339200
void sub_00339170_0x339170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00339170_0x339170");
#endif

    switch (ctx->pc) {
        case 0x339170u: goto label_339170;
        case 0x339174u: goto label_339174;
        case 0x339178u: goto label_339178;
        case 0x33917cu: goto label_33917c;
        case 0x339180u: goto label_339180;
        case 0x339184u: goto label_339184;
        case 0x339188u: goto label_339188;
        case 0x33918cu: goto label_33918c;
        case 0x339190u: goto label_339190;
        case 0x339194u: goto label_339194;
        case 0x339198u: goto label_339198;
        case 0x33919cu: goto label_33919c;
        case 0x3391a0u: goto label_3391a0;
        case 0x3391a4u: goto label_3391a4;
        case 0x3391a8u: goto label_3391a8;
        case 0x3391acu: goto label_3391ac;
        case 0x3391b0u: goto label_3391b0;
        case 0x3391b4u: goto label_3391b4;
        case 0x3391b8u: goto label_3391b8;
        case 0x3391bcu: goto label_3391bc;
        case 0x3391c0u: goto label_3391c0;
        case 0x3391c4u: goto label_3391c4;
        case 0x3391c8u: goto label_3391c8;
        case 0x3391ccu: goto label_3391cc;
        case 0x3391d0u: goto label_3391d0;
        case 0x3391d4u: goto label_3391d4;
        case 0x3391d8u: goto label_3391d8;
        case 0x3391dcu: goto label_3391dc;
        case 0x3391e0u: goto label_3391e0;
        case 0x3391e4u: goto label_3391e4;
        case 0x3391e8u: goto label_3391e8;
        case 0x3391ecu: goto label_3391ec;
        case 0x3391f0u: goto label_3391f0;
        case 0x3391f4u: goto label_3391f4;
        case 0x3391f8u: goto label_3391f8;
        case 0x3391fcu: goto label_3391fc;
        default: break;
    }

    ctx->pc = 0x339170u;

label_339170:
    // 0x339170: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x339170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_339174:
    // 0x339174: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x339174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_339178:
    // 0x339178: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x339178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
label_33917c:
    // 0x33917c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x33917cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_339180:
    // 0x339180: 0xc0c706c  jal         func_31C1B0
label_339184:
    if (ctx->pc == 0x339184u) {
        ctx->pc = 0x339184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339180u;
        // 0x339184: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339188u;
        goto label_339188;
    }
    ctx->pc = 0x339180u;
    SET_GPR_U32(ctx, 31, 0x339188u);
    ctx->pc = 0x339184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x339180u;
    // 0x339184: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C1B0u, 0x339180u, 0x339188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x339188u;
label_339188:
    // 0x339188: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33918c:
    if (ctx->pc == 0x33918Cu) {
        ctx->pc = 0x339190u;
        goto label_339190;
    }
    ctx->pc = 0x339188u;
    {
        const bool branch_taken_0x339188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339188) {
            ctx->pc = 0x339198u;
            goto label_339198;
        }
    }
    ctx->pc = 0x339190u;
label_339190:
    // 0x339190: 0x10000017  b           . + 4 + (0x17 << 2)
label_339194:
    if (ctx->pc == 0x339194u) {
        ctx->pc = 0x339194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339190u;
        // 0x339194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339198u;
        goto label_339198;
    }
    ctx->pc = 0x339190u;
    {
        const bool branch_taken_0x339190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339190u;
        // 0x339194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339190) {
            ctx->pc = 0x3391F0u;
            goto label_3391f0;
        }
    }
    ctx->pc = 0x339198u;
label_339198:
    // 0x339198: 0xc0c5afc  jal         func_316BF0
label_33919c:
    if (ctx->pc == 0x33919Cu) {
        ctx->pc = 0x3391A0u;
        goto label_3391a0;
    }
    ctx->pc = 0x339198u;
    SET_GPR_U32(ctx, 31, 0x3391A0u);
    ctx->pc = 0x316BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316BF0u, 0x339198u, 0x3391A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3391A0u;
label_3391a0:
    // 0x3391a0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_3391a4:
    if (ctx->pc == 0x3391A4u) {
        ctx->pc = 0x3391A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391A0u;
        // 0x3391a4: 0x8e030030  lw          $v1, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3391A8u;
        goto label_3391a8;
    }
    ctx->pc = 0x3391A0u;
    {
        const bool branch_taken_0x3391a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3391a0) {
            ctx->pc = 0x3391A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3391A0u;
            // 0x3391a4: 0x8e030030  lw          $v1, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3391B0u;
            goto label_3391b0;
        }
    }
    ctx->pc = 0x3391A8u;
label_3391a8:
    // 0x3391a8: 0x10000011  b           . + 4 + (0x11 << 2)
label_3391ac:
    if (ctx->pc == 0x3391ACu) {
        ctx->pc = 0x3391ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391A8u;
        // 0x3391ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3391B0u;
        goto label_3391b0;
    }
    ctx->pc = 0x3391A8u;
    {
        const bool branch_taken_0x3391a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3391ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391A8u;
        // 0x3391ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3391a8) {
            ctx->pc = 0x3391F0u;
            goto label_3391f0;
        }
    }
    ctx->pc = 0x3391B0u;
label_3391b0:
    // 0x3391b0: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x3391b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
label_3391b4:
    // 0x3391b4: 0x2442a8e0  addiu       $v0, $v0, -0x5720
    ctx->pc = 0x3391b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944992));
label_3391b8:
    // 0x3391b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3391b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3391bc:
    // 0x3391bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3391bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_3391c0:
    // 0x3391c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x3391c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3391c4:
    // 0x3391c4: 0x40f809  jalr        $v0
label_3391c8:
    if (ctx->pc == 0x3391C8u) {
        ctx->pc = 0x3391C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391C4u;
        // 0x3391c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3391CCu;
        goto label_3391cc;
    }
    ctx->pc = 0x3391C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3391CCu);
        ctx->pc = 0x3391C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391C4u;
        // 0x3391c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3391C4u, 0x3391CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3391CCu;
label_3391cc:
    // 0x3391cc: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x3391ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3391d0:
    // 0x3391d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3391d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_3391d4:
    // 0x3391d4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3391d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3391d8:
    // 0x3391d8: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x3391d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
label_3391dc:
    // 0x3391dc: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x3391dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_3391e0:
    // 0x3391e0: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x3391e0u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_3391e4:
    // 0x3391e4: 0x1810  mfhi        $v1
    ctx->pc = 0x3391e4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_3391e8:
    // 0x3391e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3391e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3391ec:
    // 0x3391ec: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x3391ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
label_3391f0:
    // 0x3391f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3391f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3391f4:
    // 0x3391f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x3391f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_3391f8:
    // 0x3391f8: 0x3e00008  jr          $ra
label_3391fc:
    if (ctx->pc == 0x3391FCu) {
        ctx->pc = 0x3391FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391F8u;
        // 0x3391fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x339200u;
        goto label_fallthrough_0x3391f8;
    }
    ctx->pc = 0x3391F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3391FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3391F8u;
        // 0x3391fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3391F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3391f8:
    ctx->pc = 0x339200u;
}
