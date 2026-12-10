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

// Function: sub_0021F0A0
// Address: 0x21f0a0 - 0x21f2a0
void sub_0021F0A0_0x21f0a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021F0A0_0x21f0a0");
#endif

    switch (ctx->pc) {
        case 0x21f0b0u: goto label_21f0b0;
        case 0x21f0c4u: goto label_21f0c4;
        case 0x21f0d8u: goto label_21f0d8;
        case 0x21f0ecu: goto label_21f0ec;
        case 0x21f0fcu: goto label_21f0fc;
        case 0x21f138u: goto label_21f138;
        case 0x21f14cu: goto label_21f14c;
        case 0x21f160u: goto label_21f160;
        case 0x21f1c0u: goto label_21f1c0;
        case 0x21f1d4u: goto label_21f1d4;
        case 0x21f1e8u: goto label_21f1e8;
        case 0x21f1fcu: goto label_21f1fc;
        case 0x21f20cu: goto label_21f20c;
        case 0x21f220u: goto label_21f220;
        case 0x21f238u: goto label_21f238;
        case 0x21f24cu: goto label_21f24c;
        case 0x21f260u: goto label_21f260;
        default: break;
    }

    ctx->pc = 0x21f0a0u;

    // 0x21f0a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f0a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f0a8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F0A8u;
    SET_GPR_U32(ctx, 31, 0x21F0B0u);
    ctx->pc = 0x21F0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F0A8u;
    // 0x21f0ac: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F0A8u, 0x21F0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F0B0u;
label_21f0b0:
    // 0x21f0b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f0b4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F0B4u;
    {
        const bool branch_taken_0x21f0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f0b4) {
            ctx->pc = 0x21F0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F0B4u;
            // 0x21f0b8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F0C4u;
            goto label_21f0c4;
        }
    }
    ctx->pc = 0x21F0BCu;
    // 0x21f0bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F0BCu;
    {
        const bool branch_taken_0x21f0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F0BCu;
        // 0x21f0c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f0bc) {
            ctx->pc = 0x21F0D0u;
            goto label_21f0d0;
        }
    }
    ctx->pc = 0x21F0C4u;
label_21f0c4:
    // 0x21f0c4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F0C4u;
    {
        const bool branch_taken_0x21f0c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f0c4) {
            ctx->pc = 0x21F0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F0C4u;
            // 0x21f0c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F0D0u;
            goto label_21f0d0;
        }
    }
    ctx->pc = 0x21F0CCu;
    // 0x21f0cc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f0ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f0d0:
    // 0x21f0d0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F0D0u;
    SET_GPR_U32(ctx, 31, 0x21F0D8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F0D0u, 0x21F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F0D8u;
label_21f0d8:
    // 0x21f0d8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f0dc: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F0DCu;
    {
        const bool branch_taken_0x21f0dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f0dc) {
            ctx->pc = 0x21F0ECu;
            goto label_21f0ec;
        }
    }
    ctx->pc = 0x21F0E4u;
    // 0x21f0e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21F0E4u;
    {
        const bool branch_taken_0x21f0e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F0E4u;
        // 0x21f0e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f0e4) {
            ctx->pc = 0x21F104u;
            goto label_21f104;
        }
    }
    ctx->pc = 0x21F0ECu;
label_21f0ec:
    // 0x21f0ec: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F0ECu;
    {
        const bool branch_taken_0x21f0ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f0ec) {
            ctx->pc = 0x21F0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F0ECu;
            // 0x21f0f0: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F0FCu;
            goto label_21f0fc;
        }
    }
    ctx->pc = 0x21F0F4u;
    // 0x21f0f4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21F0F4u;
    {
        const bool branch_taken_0x21f0f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F0F4u;
        // 0x21f0f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f0f4) {
            ctx->pc = 0x21F104u;
            goto label_21f104;
        }
    }
    ctx->pc = 0x21F0FCu;
label_21f0fc:
    // 0x21f0fc: 0x217bc  dsll32      $v0, $v0, 30
    ctx->pc = 0x21f0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 30));
    // 0x21f100: 0x217fe  dsrl32      $v0, $v0, 31
    ctx->pc = 0x21f100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 31));
label_21f104:
    // 0x21f104: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f108: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f10c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F10Cu;
        // 0x21f110: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F114u;
    // 0x21f114: 0x0  nop
    ctx->pc = 0x21f114u;
    // NOP
    // 0x21f118: 0x0  nop
    ctx->pc = 0x21f118u;
    // NOP
    // 0x21f11c: 0x0  nop
    ctx->pc = 0x21f11cu;
    // NOP
    // 0x21f120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f124: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f12c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f12cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f130: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F130u;
    SET_GPR_U32(ctx, 31, 0x21F138u);
    ctx->pc = 0x21F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F130u;
    // 0x21f134: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F130u, 0x21F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F138u;
label_21f138:
    // 0x21f138: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f13c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F13Cu;
    {
        const bool branch_taken_0x21f13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f13c) {
            ctx->pc = 0x21F140u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F13Cu;
            // 0x21f140: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F14Cu;
            goto label_21f14c;
        }
    }
    ctx->pc = 0x21F144u;
    // 0x21f144: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F144u;
    {
        const bool branch_taken_0x21f144 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F144u;
        // 0x21f148: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f144) {
            ctx->pc = 0x21F158u;
            goto label_21f158;
        }
    }
    ctx->pc = 0x21F14Cu;
label_21f14c:
    // 0x21f14c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F14Cu;
    {
        const bool branch_taken_0x21f14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f14c) {
            ctx->pc = 0x21F150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F14Cu;
            // 0x21f150: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F158u;
            goto label_21f158;
        }
    }
    ctx->pc = 0x21F154u;
    // 0x21f154: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f154u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f158:
    // 0x21f158: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F158u;
    SET_GPR_U32(ctx, 31, 0x21F160u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F158u, 0x21F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F160u;
label_21f160:
    // 0x21f160: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f164: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21F164u;
    {
        const bool branch_taken_0x21f164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f164) {
            ctx->pc = 0x21F190u;
            goto label_21f190;
        }
    }
    ctx->pc = 0x21F16Cu;
    // 0x21f16c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21F16Cu;
    {
        const bool branch_taken_0x21f16c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f16c) {
            ctx->pc = 0x21F190u;
            goto label_21f190;
        }
    }
    ctx->pc = 0x21F174u;
    // 0x21f174: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x21f174u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21f178: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x21f178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21f17c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x21f17cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x21f180: 0x2403fffd  addiu       $v1, $zero, -0x3
    ctx->pc = 0x21f180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x21f184: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f188: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f18c: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x21f18cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
label_21f190:
    // 0x21f190: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f194: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f198: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f19c: 0x3e00008  jr          $ra
    ctx->pc = 0x21F19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F19Cu;
        // 0x21f1a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F1A4u;
    // 0x21f1a4: 0x0  nop
    ctx->pc = 0x21f1a4u;
    // NOP
    // 0x21f1a8: 0x0  nop
    ctx->pc = 0x21f1a8u;
    // NOP
    // 0x21f1ac: 0x0  nop
    ctx->pc = 0x21f1acu;
    // NOP
    // 0x21f1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21f1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21f1b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21f1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21f1b8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F1B8u;
    SET_GPR_U32(ctx, 31, 0x21F1C0u);
    ctx->pc = 0x21F1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F1B8u;
    // 0x21f1bc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F1B8u, 0x21F1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F1C0u;
label_21f1c0:
    // 0x21f1c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f1c4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F1C4u;
    {
        const bool branch_taken_0x21f1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f1c4) {
            ctx->pc = 0x21F1C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F1C4u;
            // 0x21f1c8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F1D4u;
            goto label_21f1d4;
        }
    }
    ctx->pc = 0x21F1CCu;
    // 0x21f1cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F1CCu;
    {
        const bool branch_taken_0x21f1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F1CCu;
        // 0x21f1d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f1cc) {
            ctx->pc = 0x21F1E0u;
            goto label_21f1e0;
        }
    }
    ctx->pc = 0x21F1D4u;
label_21f1d4:
    // 0x21f1d4: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F1D4u;
    {
        const bool branch_taken_0x21f1d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f1d4) {
            ctx->pc = 0x21F1D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F1D4u;
            // 0x21f1d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F1E0u;
            goto label_21f1e0;
        }
    }
    ctx->pc = 0x21F1DCu;
    // 0x21f1dc: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f1e0:
    // 0x21f1e0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F1E0u;
    SET_GPR_U32(ctx, 31, 0x21F1E8u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F1E0u, 0x21F1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F1E8u;
label_21f1e8:
    // 0x21f1e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f1ec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F1ECu;
    {
        const bool branch_taken_0x21f1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f1ec) {
            ctx->pc = 0x21F1FCu;
            goto label_21f1fc;
        }
    }
    ctx->pc = 0x21F1F4u;
    // 0x21f1f4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21F1F4u;
    {
        const bool branch_taken_0x21f1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F1F4u;
        // 0x21f1f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f1f4) {
            ctx->pc = 0x21F210u;
            goto label_21f210;
        }
    }
    ctx->pc = 0x21F1FCu;
label_21f1fc:
    // 0x21f1fc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F1FCu;
    {
        const bool branch_taken_0x21f1fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21f1fc) {
            ctx->pc = 0x21F200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F1FCu;
            // 0x21f200: 0x92020004  lbu         $v0, 0x4($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F20Cu;
            goto label_21f20c;
        }
    }
    ctx->pc = 0x21F204u;
    // 0x21f204: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21F204u;
    {
        const bool branch_taken_0x21f204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F204u;
        // 0x21f208: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f204) {
            ctx->pc = 0x21F210u;
            goto label_21f210;
        }
    }
    ctx->pc = 0x21F20Cu;
label_21f20c:
    // 0x21f20c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x21f20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_21f210:
    // 0x21f210: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21f210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f214: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f218: 0x3e00008  jr          $ra
    ctx->pc = 0x21F218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F218u;
        // 0x21f21c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F220u;
label_21f220:
    // 0x21f220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21f220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21f224: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21f224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21f228: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21f228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21f22c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21f22cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21f230: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F230u;
    SET_GPR_U32(ctx, 31, 0x21F238u);
    ctx->pc = 0x21F234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21F230u;
    // 0x21f234: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F230u, 0x21F238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F238u;
label_21f238:
    // 0x21f238: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f23c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21F23Cu;
    {
        const bool branch_taken_0x21f23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21f23c) {
            ctx->pc = 0x21F240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F23Cu;
            // 0x21f240: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F24Cu;
            goto label_21f24c;
        }
    }
    ctx->pc = 0x21F244u;
    // 0x21f244: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21F244u;
    {
        const bool branch_taken_0x21f244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F244u;
        // 0x21f248: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21f244) {
            ctx->pc = 0x21F258u;
            goto label_21f258;
        }
    }
    ctx->pc = 0x21F24Cu;
label_21f24c:
    // 0x21f24c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21F24Cu;
    {
        const bool branch_taken_0x21f24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f24c) {
            ctx->pc = 0x21F250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21F24Cu;
            // 0x21f250: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21F258u;
            goto label_21f258;
        }
    }
    ctx->pc = 0x21F254u;
    // 0x21f254: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21f254u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21f258:
    // 0x21f258: 0xc08a010  jal         func_228040
    ctx->pc = 0x21F258u;
    SET_GPR_U32(ctx, 31, 0x21F260u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21F258u, 0x21F260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21F260u;
label_21f260:
    // 0x21f260: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21f260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21f264: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21F264u;
    {
        const bool branch_taken_0x21f264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21f264) {
            ctx->pc = 0x21F28Cu;
            goto label_21f28c;
        }
    }
    ctx->pc = 0x21F26Cu;
    // 0x21f26c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21F26Cu;
    {
        const bool branch_taken_0x21f26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21f26c) {
            ctx->pc = 0x21F28Cu;
            goto label_21f28c;
        }
    }
    ctx->pc = 0x21F274u;
    // 0x21f274: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x21f274u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x21f278: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x21f278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x21f27c: 0x32240001  andi        $a0, $s1, 0x1
    ctx->pc = 0x21f27cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x21f280: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21f280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21f284: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21f284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21f288: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x21f288u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
label_21f28c:
    // 0x21f28c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21f28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21f290: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21f290u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21f294: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21f294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21f298: 0x3e00008  jr          $ra
    ctx->pc = 0x21F298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21F298u;
        // 0x21f29c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21F298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21F2A0u;
}
