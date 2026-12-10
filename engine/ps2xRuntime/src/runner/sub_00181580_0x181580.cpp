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

// Function: sub_00181580
// Address: 0x181580 - 0x181650
void sub_00181580_0x181580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181580_0x181580");
#endif

    switch (ctx->pc) {
        case 0x181594u: goto label_181594;
        case 0x1815acu: goto label_1815ac;
        case 0x1815c8u: goto label_1815c8;
        case 0x1815e0u: goto label_1815e0;
        case 0x18161cu: goto label_18161c;
        case 0x181624u: goto label_181624;
        case 0x18162cu: goto label_18162c;
        case 0x181634u: goto label_181634;
        case 0x18163cu: goto label_18163c;
        default: break;
    }

    ctx->pc = 0x181580u;

    // 0x181580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x181580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x181584: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x181584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x181588: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x181588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18158c: 0xc060f54  jal         func_183D50
    ctx->pc = 0x18158Cu;
    SET_GPR_U32(ctx, 31, 0x181594u);
    ctx->pc = 0x181590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18158Cu;
    // 0x181590: 0x241000d1  addiu       $s0, $zero, 0xD1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 209));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D50u, 0x18158Cu, 0x181594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181594u;
label_181594:
    // 0x181594: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x181594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x181598: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x181598u;
    {
        const bool branch_taken_0x181598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x181598) {
            ctx->pc = 0x1815A4u;
            goto label_1815a4;
        }
    }
    ctx->pc = 0x1815A0u;
    // 0x1815a0: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x1815a0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
label_1815a4:
    // 0x1815a4: 0xc060f40  jal         func_183D00
    ctx->pc = 0x1815A4u;
    SET_GPR_U32(ctx, 31, 0x1815ACu);
    ctx->pc = 0x183D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183D00u, 0x1815A4u, 0x1815ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1815ACu;
label_1815ac:
    // 0x1815ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1815acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1815b0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1815B0u;
    {
        const bool branch_taken_0x1815b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1815b0) {
            ctx->pc = 0x1815C0u;
            goto label_1815c0;
        }
    }
    ctx->pc = 0x1815B8u;
    // 0x1815b8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1815b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1815bc: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x1815bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
label_1815c0:
    // 0x1815c0: 0xc060f04  jal         func_183C10
    ctx->pc = 0x1815C0u;
    SET_GPR_U32(ctx, 31, 0x1815C8u);
    ctx->pc = 0x183C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183C10u, 0x1815C0u, 0x1815C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1815C8u;
label_1815c8:
    // 0x1815c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1815c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1815cc: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1815CCu;
    {
        const bool branch_taken_0x1815cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1815cc) {
            ctx->pc = 0x1815D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1815CCu;
            // 0x1815d0: 0x36100200  ori         $s0, $s0, 0x200 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)512);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1815D8u;
            goto label_1815d8;
        }
    }
    ctx->pc = 0x1815D4u;
    // 0x1815d4: 0x36100100  ori         $s0, $s0, 0x100
    ctx->pc = 0x1815d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
label_1815d8:
    // 0x1815d8: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x1815D8u;
    SET_GPR_U32(ctx, 31, 0x1815E0u);
    ctx->pc = 0x1815DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1815D8u;
    // 0x1815dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x1815D8u, 0x1815E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1815E0u;
label_1815e0:
    // 0x1815e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1815e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1815e4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1815e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1815e8: 0x8c46fa50  lw          $a2, -0x5B0($v0)
    ctx->pc = 0x1815e8u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x1815ec: 0x34670361  ori         $a3, $v1, 0x361
    ctx->pc = 0x1815ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)865);
    // 0x1815f0: 0x3c040002  lui         $a0, 0x2
    ctx->pc = 0x1815f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2 << 16));
    // 0x1815f4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x1815f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x1815f8: 0x34841c0e  ori         $a0, $a0, 0x1C0E
    ctx->pc = 0x1815f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7182);
    // 0x1815fc: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1815fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x181600: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x181600u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x181604: 0x8c45fa58  lw          $a1, -0x5A8($v0)
    ctx->pc = 0x181604u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4FFA58u));
    // 0x181608: 0xac66fa50  sw          $a2, -0x5B0($v1)
    ctx->pc = 0x181608u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x4FFA50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFA50u, _value); } while (0);
    // 0x18160c: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x18160cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x181610: 0xa71825  or          $v1, $a1, $a3
    ctx->pc = 0x181610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    // 0x181614: 0xc06061c  jal         func_181870
    ctx->pc = 0x181614u;
    SET_GPR_U32(ctx, 31, 0x18161Cu);
    ctx->pc = 0x181618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181614u;
    // 0x181618: 0xac43fa58  sw          $v1, -0x5A8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294965848), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181870u, 0x181614u, 0x18161Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18161Cu;
label_18161c:
    // 0x18161c: 0xc0606b8  jal         func_181AE0
    ctx->pc = 0x18161Cu;
    SET_GPR_U32(ctx, 31, 0x181624u);
    ctx->pc = 0x181620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18161Cu;
    // 0x181620: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181AE0u, 0x18161Cu, 0x181624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181624u;
label_181624:
    // 0x181624: 0xc064a00  jal         func_192800
    ctx->pc = 0x181624u;
    SET_GPR_U32(ctx, 31, 0x18162Cu);
    ctx->pc = 0x181628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181624u;
    // 0x181628: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192800u, 0x181624u, 0x18162Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18162Cu;
label_18162c:
    // 0x18162c: 0xc06403c  jal         func_1900F0
    ctx->pc = 0x18162Cu;
    SET_GPR_U32(ctx, 31, 0x181634u);
    ctx->pc = 0x181630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18162Cu;
    // 0x181630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1900F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1900F0u, 0x18162Cu, 0x181634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181634u;
label_181634:
    // 0x181634: 0xc061d34  jal         func_1874D0
    ctx->pc = 0x181634u;
    SET_GPR_U32(ctx, 31, 0x18163Cu);
    ctx->pc = 0x181638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181634u;
    // 0x181638: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1874D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1874D0u, 0x181634u, 0x18163Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18163Cu;
label_18163c:
    // 0x18163c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18163cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x181640: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x181640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x181644: 0x3e00008  jr          $ra
    ctx->pc = 0x181644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x181648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181644u;
        // 0x181648: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x181644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18164Cu;
    // 0x18164c: 0x0  nop
    ctx->pc = 0x18164cu;
    // NOP
    ctx->pc = 0x181650u;
}
