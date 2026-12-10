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

// Function: sub_0021E0B0
// Address: 0x21e0b0 - 0x21e4e0
void sub_0021E0B0_0x21e0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021E0B0_0x21e0b0");
#endif

    switch (ctx->pc) {
        case 0x21e0c4u: goto label_21e0c4;
        case 0x21e0fcu: goto label_21e0fc;
        case 0x21e104u: goto label_21e104;
        case 0x21e10cu: goto label_21e10c;
        case 0x21e114u: goto label_21e114;
        case 0x21e11cu: goto label_21e11c;
        case 0x21e124u: goto label_21e124;
        case 0x21e150u: goto label_21e150;
        case 0x21e158u: goto label_21e158;
        case 0x21e16cu: goto label_21e16c;
        case 0x21e1a8u: goto label_21e1a8;
        case 0x21e1d0u: goto label_21e1d0;
        case 0x21e1e4u: goto label_21e1e4;
        case 0x21e1ecu: goto label_21e1ec;
        case 0x21e1f4u: goto label_21e1f4;
        case 0x21e208u: goto label_21e208;
        case 0x21e240u: goto label_21e240;
        case 0x21e248u: goto label_21e248;
        case 0x21e250u: goto label_21e250;
        case 0x21e258u: goto label_21e258;
        case 0x21e260u: goto label_21e260;
        case 0x21e268u: goto label_21e268;
        case 0x21e270u: goto label_21e270;
        case 0x21e278u: goto label_21e278;
        case 0x21e280u: goto label_21e280;
        case 0x21e288u: goto label_21e288;
        case 0x21e290u: goto label_21e290;
        case 0x21e298u: goto label_21e298;
        case 0x21e2a0u: goto label_21e2a0;
        case 0x21e2a8u: goto label_21e2a8;
        case 0x21e2b0u: goto label_21e2b0;
        case 0x21e2b8u: goto label_21e2b8;
        case 0x21e2c0u: goto label_21e2c0;
        case 0x21e2f0u: goto label_21e2f0;
        case 0x21e304u: goto label_21e304;
        case 0x21e318u: goto label_21e318;
        case 0x21e32cu: goto label_21e32c;
        case 0x21e33cu: goto label_21e33c;
        case 0x21e378u: goto label_21e378;
        case 0x21e38cu: goto label_21e38c;
        case 0x21e3a0u: goto label_21e3a0;
        case 0x21e400u: goto label_21e400;
        case 0x21e408u: goto label_21e408;
        case 0x21e41cu: goto label_21e41c;
        case 0x21e42cu: goto label_21e42c;
        case 0x21e458u: goto label_21e458;
        case 0x21e460u: goto label_21e460;
        case 0x21e4a0u: goto label_21e4a0;
        case 0x21e4a8u: goto label_21e4a8;
        case 0x21e4bcu: goto label_21e4bc;
        case 0x21e4ccu: goto label_21e4cc;
        default: break;
    }

    ctx->pc = 0x21e0b0u;

label_21e0b0:
    // 0x21e0b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e0b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e0b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21e0bc: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E0BCu;
    SET_GPR_U32(ctx, 31, 0x21E0C4u);
    ctx->pc = 0x21E0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E0BCu;
    // 0x21e0c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E0BCu, 0x21E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E0C4u;
label_21e0c4:
    // 0x21e0c4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21e0c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e0c8: 0x50440017  beql        $v0, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x21E0C8u;
    {
        const bool branch_taken_0x21e0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x21e0c8) {
            ctx->pc = 0x21E0CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E0C8u;
            // 0x21e0cc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E128u;
            goto label_21e128;
        }
    }
    ctx->pc = 0x21E0D0u;
    // 0x21e0d0: 0x320200ff  andi        $v0, $s0, 0xFF
    ctx->pc = 0x21e0d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x21e0d4: 0x2c41003a  sltiu       $at, $v0, 0x3A
    ctx->pc = 0x21e0d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x21e0d8: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x21E0D8u;
    {
        const bool branch_taken_0x21e0d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e0d8) {
            ctx->pc = 0x21E124u;
            goto label_21e124;
        }
    }
    ctx->pc = 0x21E0E0u;
    // 0x21e0e0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x21e0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x21e0e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21e0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21e0e8: 0x24638b70  addiu       $v1, $v1, -0x7490
    ctx->pc = 0x21e0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937456));
    // 0x21e0ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e0f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21e0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21e0f4: 0x400008  jr          $v0
    ctx->pc = 0x21E0F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21E0FCu: goto label_21e0fc;
            case 0x21E104u: goto label_21e104;
            case 0x21E10Cu: goto label_21e10c;
            case 0x21E114u: goto label_21e114;
            case 0x21E11Cu: goto label_21e11c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E0F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21E0FCu;
label_21e0fc:
    // 0x21e0fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21E0FCu;
    {
        const bool branch_taken_0x21e0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E0FCu;
        // 0x21e100: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e0fc) {
            ctx->pc = 0x21E128u;
            goto label_21e128;
        }
    }
    ctx->pc = 0x21E104u;
label_21e104:
    // 0x21e104: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21E104u;
    {
        const bool branch_taken_0x21e104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E104u;
        // 0x21e108: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e104) {
            ctx->pc = 0x21E128u;
            goto label_21e128;
        }
    }
    ctx->pc = 0x21E10Cu;
label_21e10c:
    // 0x21e10c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21E10Cu;
    {
        const bool branch_taken_0x21e10c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E10Cu;
        // 0x21e110: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e10c) {
            ctx->pc = 0x21E128u;
            goto label_21e128;
        }
    }
    ctx->pc = 0x21E114u;
label_21e114:
    // 0x21e114: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E114u;
    {
        const bool branch_taken_0x21e114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E114u;
        // 0x21e118: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e114) {
            ctx->pc = 0x21E128u;
            goto label_21e128;
        }
    }
    ctx->pc = 0x21E11Cu;
label_21e11c:
    // 0x21e11c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21E11Cu;
    {
        const bool branch_taken_0x21e11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E11Cu;
        // 0x21e120: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e11c) {
            ctx->pc = 0x21E128u;
            goto label_21e128;
        }
    }
    ctx->pc = 0x21E124u;
label_21e124:
    // 0x21e124: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x21e124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_21e128:
    // 0x21e128: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e12c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e130: 0x3e00008  jr          $ra
    ctx->pc = 0x21E130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E130u;
        // 0x21e134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E138u;
    // 0x21e138: 0x0  nop
    ctx->pc = 0x21e138u;
    // NOP
    // 0x21e13c: 0x0  nop
    ctx->pc = 0x21e13cu;
    // NOP
    // 0x21e140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e144: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e148: 0xc089954  jal         func_226550
    ctx->pc = 0x21E148u;
    SET_GPR_U32(ctx, 31, 0x21E150u);
    ctx->pc = 0x21E14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E148u;
    // 0x21e14c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E148u, 0x21E150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E150u;
label_21e150:
    // 0x21e150: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E150u;
    SET_GPR_U32(ctx, 31, 0x21E158u);
    ctx->pc = 0x21E154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E150u;
    // 0x21e154: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E150u, 0x21E158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E158u;
label_21e158:
    // 0x21e158: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e15c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E15Cu;
    {
        const bool branch_taken_0x21e15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e15c) {
            ctx->pc = 0x21E16Cu;
            goto label_21e16c;
        }
    }
    ctx->pc = 0x21E164u;
    // 0x21e164: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E164u;
    {
        const bool branch_taken_0x21e164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E164u;
        // 0x21e168: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e164) {
            ctx->pc = 0x21E178u;
            goto label_21e178;
        }
    }
    ctx->pc = 0x21E16Cu;
label_21e16c:
    // 0x21e16c: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E16Cu;
    {
        const bool branch_taken_0x21e16c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e16c) {
            ctx->pc = 0x21E170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E16Cu;
            // 0x21e170: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E178u;
            goto label_21e178;
        }
    }
    ctx->pc = 0x21E174u;
    // 0x21e174: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x21e174u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_21e178:
    // 0x21e178: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x21e178u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e17c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x21e17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21e180: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21E180u;
    {
        const bool branch_taken_0x21e180 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e180) {
            ctx->pc = 0x21E184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E180u;
            // 0x21e184: 0x64040007  daddiu      $a0, $zero, 0x7 (Delay Slot)
            SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)7);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E1A0u;
            goto label_21e1a0;
        }
    }
    ctx->pc = 0x21E188u;
    // 0x21e188: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x21e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x21e18c: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E18Cu;
    {
        const bool branch_taken_0x21e18c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e18c) {
            ctx->pc = 0x21E190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E18Cu;
            // 0x21e190: 0x64040001  daddiu      $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E1A0u;
            goto label_21e1a0;
        }
    }
    ctx->pc = 0x21E194u;
    // 0x21e194: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x21e194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x21e198: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x21E198u;
    {
        const bool branch_taken_0x21e198 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x21e198) {
            ctx->pc = 0x21E19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E198u;
            // 0x21e19c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E1A0u;
            goto label_21e1a0;
        }
    }
    ctx->pc = 0x21E1A0u;
label_21e1a0:
    // 0x21e1a0: 0xc08782c  jal         func_21E0B0
    ctx->pc = 0x21E1A0u;
    SET_GPR_U32(ctx, 31, 0x21E1A8u);
    ctx->pc = 0x21E0B0u;
    goto label_21e0b0;
    ctx->pc = 0x21E1A8u;
label_21e1a8:
    // 0x21e1a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e1a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e1ac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e1acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e1b0: 0x3e00008  jr          $ra
    ctx->pc = 0x21E1B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1B0u;
        // 0x21e1b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E1B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E1B8u;
    // 0x21e1b8: 0x0  nop
    ctx->pc = 0x21e1b8u;
    // NOP
    // 0x21e1bc: 0x0  nop
    ctx->pc = 0x21e1bcu;
    // NOP
    // 0x21e1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e1c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e1c8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E1C8u;
    SET_GPR_U32(ctx, 31, 0x21E1D0u);
    ctx->pc = 0x21E1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E1C8u;
    // 0x21e1cc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E1C8u, 0x21E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1D0u;
label_21e1d0:
    // 0x21e1d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e1d4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E1D4u;
    {
        const bool branch_taken_0x21e1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e1d4) {
            ctx->pc = 0x21E1E4u;
            goto label_21e1e4;
        }
    }
    ctx->pc = 0x21E1DCu;
    // 0x21e1dc: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x21E1DCu;
    {
        const bool branch_taken_0x21e1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E1DCu;
        // 0x21e1e0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e1dc) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E1E4u;
label_21e1e4:
    // 0x21e1e4: 0xc089954  jal         func_226550
    ctx->pc = 0x21E1E4u;
    SET_GPR_U32(ctx, 31, 0x21E1ECu);
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E1E4u, 0x21E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1ECu;
label_21e1ec:
    // 0x21e1ec: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E1ECu;
    SET_GPR_U32(ctx, 31, 0x21E1F4u);
    ctx->pc = 0x21E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E1ECu;
    // 0x21e1f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E1ECu, 0x21E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E1F4u;
label_21e1f4:
    // 0x21e1f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e1f8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E1F8u;
    {
        const bool branch_taken_0x21e1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e1f8) {
            ctx->pc = 0x21E208u;
            goto label_21e208;
        }
    }
    ctx->pc = 0x21E200u;
    // 0x21e200: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E200u;
    {
        const bool branch_taken_0x21e200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E200u;
        // 0x21e204: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e200) {
            ctx->pc = 0x21E214u;
            goto label_21e214;
        }
    }
    ctx->pc = 0x21E208u;
label_21e208:
    // 0x21e208: 0x52000002  beql        $s0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E208u;
    {
        const bool branch_taken_0x21e208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e208) {
            ctx->pc = 0x21E20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E208u;
            // 0x21e20c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E214u;
            goto label_21e214;
        }
    }
    ctx->pc = 0x21E210u;
    // 0x21e210: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x21e210u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
label_21e214:
    // 0x21e214: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21e214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21e218: 0x2c41003a  sltiu       $at, $v0, 0x3A
    ctx->pc = 0x21e218u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)58) ? 1 : 0);
    // 0x21e21c: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x21E21Cu;
    {
        const bool branch_taken_0x21e21c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e21c) {
            ctx->pc = 0x21E2C0u;
            goto label_21e2c0;
        }
    }
    ctx->pc = 0x21E224u;
    // 0x21e224: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x21e224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x21e228: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21e228u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21e22c: 0x24638c60  addiu       $v1, $v1, -0x73A0
    ctx->pc = 0x21e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937696));
    // 0x21e230: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21e230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21e234: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21e234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21e238: 0x400008  jr          $v0
    ctx->pc = 0x21E238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21E240u: goto label_21e240;
            case 0x21E248u: goto label_21e248;
            case 0x21E250u: goto label_21e250;
            case 0x21E258u: goto label_21e258;
            case 0x21E260u: goto label_21e260;
            case 0x21E268u: goto label_21e268;
            case 0x21E270u: goto label_21e270;
            case 0x21E278u: goto label_21e278;
            case 0x21E280u: goto label_21e280;
            case 0x21E288u: goto label_21e288;
            case 0x21E290u: goto label_21e290;
            case 0x21E298u: goto label_21e298;
            case 0x21E2A0u: goto label_21e2a0;
            case 0x21E2A8u: goto label_21e2a8;
            case 0x21E2B0u: goto label_21e2b0;
            case 0x21E2B8u: goto label_21e2b8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E238u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21E240u;
label_21e240:
    // 0x21e240: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x21E240u;
    {
        const bool branch_taken_0x21e240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E240u;
        // 0x21e244: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e240) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E248u;
label_21e248:
    // 0x21e248: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x21E248u;
    {
        const bool branch_taken_0x21e248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E248u;
        // 0x21e24c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e248) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E250u;
label_21e250:
    // 0x21e250: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x21E250u;
    {
        const bool branch_taken_0x21e250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E250u;
        // 0x21e254: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e250) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E258u;
label_21e258:
    // 0x21e258: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x21E258u;
    {
        const bool branch_taken_0x21e258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E258u;
        // 0x21e25c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e258) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E260u;
label_21e260:
    // 0x21e260: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x21E260u;
    {
        const bool branch_taken_0x21e260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E260u;
        // 0x21e264: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e260) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E268u;
label_21e268:
    // 0x21e268: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x21E268u;
    {
        const bool branch_taken_0x21e268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E268u;
        // 0x21e26c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e268) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E270u;
label_21e270:
    // 0x21e270: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x21E270u;
    {
        const bool branch_taken_0x21e270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E270u;
        // 0x21e274: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e270) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E278u;
label_21e278:
    // 0x21e278: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x21E278u;
    {
        const bool branch_taken_0x21e278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E278u;
        // 0x21e27c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e278) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E280u;
label_21e280:
    // 0x21e280: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21E280u;
    {
        const bool branch_taken_0x21e280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E280u;
        // 0x21e284: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e280) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E288u;
label_21e288:
    // 0x21e288: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x21E288u;
    {
        const bool branch_taken_0x21e288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E288u;
        // 0x21e28c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e288) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E290u;
label_21e290:
    // 0x21e290: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x21E290u;
    {
        const bool branch_taken_0x21e290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E290u;
        // 0x21e294: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e290) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E298u;
label_21e298:
    // 0x21e298: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21E298u;
    {
        const bool branch_taken_0x21e298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E298u;
        // 0x21e29c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e298) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E2A0u;
label_21e2a0:
    // 0x21e2a0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21E2A0u;
    {
        const bool branch_taken_0x21e2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2A0u;
        // 0x21e2a4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e2a0) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E2A8u;
label_21e2a8:
    // 0x21e2a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x21E2A8u;
    {
        const bool branch_taken_0x21e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2A8u;
        // 0x21e2ac: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e2a8) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E2B0u;
label_21e2b0:
    // 0x21e2b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E2B0u;
    {
        const bool branch_taken_0x21e2b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2B0u;
        // 0x21e2b4: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e2b0) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E2B8u;
label_21e2b8:
    // 0x21e2b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x21E2B8u;
    {
        const bool branch_taken_0x21e2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2B8u;
        // 0x21e2bc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e2b8) {
            ctx->pc = 0x21E2C4u;
            goto label_21e2c4;
        }
    }
    ctx->pc = 0x21E2C0u;
label_21e2c0:
    // 0x21e2c0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x21e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_21e2c4:
    // 0x21e2c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e2c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e2c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x21E2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2CCu;
        // 0x21e2d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E2D4u;
    // 0x21e2d4: 0x0  nop
    ctx->pc = 0x21e2d4u;
    // NOP
    // 0x21e2d8: 0x0  nop
    ctx->pc = 0x21e2d8u;
    // NOP
    // 0x21e2dc: 0x0  nop
    ctx->pc = 0x21e2dcu;
    // NOP
    // 0x21e2e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e2e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e2e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e2e8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E2E8u;
    SET_GPR_U32(ctx, 31, 0x21E2F0u);
    ctx->pc = 0x21E2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E2E8u;
    // 0x21e2ec: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E2E8u, 0x21E2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E2F0u;
label_21e2f0:
    // 0x21e2f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e2f4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E2F4u;
    {
        const bool branch_taken_0x21e2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e2f4) {
            ctx->pc = 0x21E2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E2F4u;
            // 0x21e2f8: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E304u;
            goto label_21e304;
        }
    }
    ctx->pc = 0x21E2FCu;
    // 0x21e2fc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E2FCu;
    {
        const bool branch_taken_0x21e2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E2FCu;
        // 0x21e300: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e2fc) {
            ctx->pc = 0x21E310u;
            goto label_21e310;
        }
    }
    ctx->pc = 0x21E304u;
label_21e304:
    // 0x21e304: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E304u;
    {
        const bool branch_taken_0x21e304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e304) {
            ctx->pc = 0x21E308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E304u;
            // 0x21e308: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E310u;
            goto label_21e310;
        }
    }
    ctx->pc = 0x21E30Cu;
    // 0x21e30c: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21e30cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21e310:
    // 0x21e310: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E310u;
    SET_GPR_U32(ctx, 31, 0x21E318u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E310u, 0x21E318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E318u;
label_21e318:
    // 0x21e318: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e31c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E31Cu;
    {
        const bool branch_taken_0x21e31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e31c) {
            ctx->pc = 0x21E32Cu;
            goto label_21e32c;
        }
    }
    ctx->pc = 0x21E324u;
    // 0x21e324: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x21E324u;
    {
        const bool branch_taken_0x21e324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E324u;
        // 0x21e328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e324) {
            ctx->pc = 0x21E348u;
            goto label_21e348;
        }
    }
    ctx->pc = 0x21E32Cu;
label_21e32c:
    // 0x21e32c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E32Cu;
    {
        const bool branch_taken_0x21e32c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e32c) {
            ctx->pc = 0x21E330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E32Cu;
            // 0x21e330: 0x96020002  lhu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E33Cu;
            goto label_21e33c;
        }
    }
    ctx->pc = 0x21E334u;
    // 0x21e334: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E334u;
    {
        const bool branch_taken_0x21e334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E334u;
        // 0x21e338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e334) {
            ctx->pc = 0x21E348u;
            goto label_21e348;
        }
    }
    ctx->pc = 0x21E33Cu;
label_21e33c:
    // 0x21e33c: 0x215bc  dsll32      $v0, $v0, 22
    ctx->pc = 0x21e33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 22));
    // 0x21e340: 0x2173e  dsrl32      $v0, $v0, 28
    ctx->pc = 0x21e340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 28));
    // 0x21e344: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21e344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_21e348:
    // 0x21e348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e34c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e34cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e350: 0x3e00008  jr          $ra
    ctx->pc = 0x21E350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E350u;
        // 0x21e354: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E358u;
    // 0x21e358: 0x0  nop
    ctx->pc = 0x21e358u;
    // NOP
    // 0x21e35c: 0x0  nop
    ctx->pc = 0x21e35cu;
    // NOP
    // 0x21e360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21e360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21e364: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21e364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21e368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21e368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21e36c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e36cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e370: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E370u;
    SET_GPR_U32(ctx, 31, 0x21E378u);
    ctx->pc = 0x21E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E370u;
    // 0x21e374: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E370u, 0x21E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E378u;
label_21e378:
    // 0x21e378: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e37c: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E37Cu;
    {
        const bool branch_taken_0x21e37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e37c) {
            ctx->pc = 0x21E380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E37Cu;
            // 0x21e380: 0x8f8283ac  lw          $v0, -0x7C54($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935468)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E38Cu;
            goto label_21e38c;
        }
    }
    ctx->pc = 0x21E384u;
    // 0x21e384: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x21E384u;
    {
        const bool branch_taken_0x21e384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E384u;
        // 0x21e388: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e384) {
            ctx->pc = 0x21E398u;
            goto label_21e398;
        }
    }
    ctx->pc = 0x21E38Cu;
label_21e38c:
    // 0x21e38c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E38Cu;
    {
        const bool branch_taken_0x21e38c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e38c) {
            ctx->pc = 0x21E390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E38Cu;
            // 0x21e390: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E398u;
            goto label_21e398;
        }
    }
    ctx->pc = 0x21E394u;
    // 0x21e394: 0x24504770  addiu       $s0, $v0, 0x4770
    ctx->pc = 0x21e394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 18288));
label_21e398:
    // 0x21e398: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E398u;
    SET_GPR_U32(ctx, 31, 0x21E3A0u);
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E398u, 0x21E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E3A0u;
label_21e3a0:
    // 0x21e3a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e3a4: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21E3A4u;
    {
        const bool branch_taken_0x21e3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e3a4) {
            ctx->pc = 0x21E3D0u;
            goto label_21e3d0;
        }
    }
    ctx->pc = 0x21E3ACu;
    // 0x21e3ac: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21E3ACu;
    {
        const bool branch_taken_0x21e3ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e3ac) {
            ctx->pc = 0x21E3D0u;
            goto label_21e3d0;
        }
    }
    ctx->pc = 0x21E3B4u;
    // 0x21e3b4: 0x96050002  lhu         $a1, 0x2($s0)
    ctx->pc = 0x21e3b4u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x21e3b8: 0x3223000f  andi        $v1, $s1, 0xF
    ctx->pc = 0x21e3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)15);
    // 0x21e3bc: 0x32180  sll         $a0, $v1, 6
    ctx->pc = 0x21e3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x21e3c0: 0x2403fc3f  addiu       $v1, $zero, -0x3C1
    ctx->pc = 0x21e3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966335));
    // 0x21e3c4: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x21e3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x21e3c8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21e3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21e3cc: 0xa6030002  sh          $v1, 0x2($s0)
    ctx->pc = 0x21e3ccu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
label_21e3d0:
    // 0x21e3d0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21e3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21e3d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21e3d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e3d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e3d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x21E3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E3DCu;
        // 0x21e3e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E3E4u;
    // 0x21e3e4: 0x0  nop
    ctx->pc = 0x21e3e4u;
    // NOP
    // 0x21e3e8: 0x0  nop
    ctx->pc = 0x21e3e8u;
    // NOP
    // 0x21e3ec: 0x0  nop
    ctx->pc = 0x21e3ecu;
    // NOP
    // 0x21e3f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e3f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e3f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e3f8: 0xc089954  jal         func_226550
    ctx->pc = 0x21E3F8u;
    SET_GPR_U32(ctx, 31, 0x21E400u);
    ctx->pc = 0x21E3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E3F8u;
    // 0x21e3fc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E3F8u, 0x21E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E400u;
label_21e400:
    // 0x21e400: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E400u;
    SET_GPR_U32(ctx, 31, 0x21E408u);
    ctx->pc = 0x21E404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E400u;
    // 0x21e404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E400u, 0x21E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E408u;
label_21e408:
    // 0x21e408: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e40c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E40Cu;
    {
        const bool branch_taken_0x21e40c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e40c) {
            ctx->pc = 0x21E41Cu;
            goto label_21e41c;
        }
    }
    ctx->pc = 0x21E414u;
    // 0x21e414: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21E414u;
    {
        const bool branch_taken_0x21e414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E414u;
        // 0x21e418: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e414) {
            ctx->pc = 0x21E42Cu;
            goto label_21e42c;
        }
    }
    ctx->pc = 0x21E41Cu;
label_21e41c:
    // 0x21e41c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E41Cu;
    {
        const bool branch_taken_0x21e41c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e41c) {
            ctx->pc = 0x21E420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E41Cu;
            // 0x21e420: 0x92020006  lbu         $v0, 0x6($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E42Cu;
            goto label_21e42c;
        }
    }
    ctx->pc = 0x21E424u;
    // 0x21e424: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x21E424u;
    {
        const bool branch_taken_0x21e424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E424u;
        // 0x21e428: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e424) {
            ctx->pc = 0x21E42Cu;
            goto label_21e42c;
        }
    }
    ctx->pc = 0x21E42Cu;
label_21e42c:
    // 0x21e42c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e430: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e434: 0x3e00008  jr          $ra
    ctx->pc = 0x21E434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E434u;
        // 0x21e438: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E43Cu;
    // 0x21e43c: 0x0  nop
    ctx->pc = 0x21e43cu;
    // NOP
    // 0x21e440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21e440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21e444: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21e444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21e448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21e448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21e44c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21e44cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21e450: 0xc089954  jal         func_226550
    ctx->pc = 0x21E450u;
    SET_GPR_U32(ctx, 31, 0x21E458u);
    ctx->pc = 0x21E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E450u;
    // 0x21e454: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E450u, 0x21E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E458u;
label_21e458:
    // 0x21e458: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E458u;
    SET_GPR_U32(ctx, 31, 0x21E460u);
    ctx->pc = 0x21E45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E458u;
    // 0x21e45c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E458u, 0x21E460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E460u;
label_21e460:
    // 0x21e460: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e464: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x21E464u;
    {
        const bool branch_taken_0x21e464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21e464) {
            ctx->pc = 0x21E478u;
            goto label_21e478;
        }
    }
    ctx->pc = 0x21E46Cu;
    // 0x21e46c: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x21E46Cu;
    {
        const bool branch_taken_0x21e46c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21e46c) {
            ctx->pc = 0x21E478u;
            goto label_21e478;
        }
    }
    ctx->pc = 0x21E474u;
    // 0x21e474: 0xa2110006  sb          $s1, 0x6($s0)
    ctx->pc = 0x21e474u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 17));
label_21e478:
    // 0x21e478: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21e478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21e47c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21e47cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e480: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e484: 0x3e00008  jr          $ra
    ctx->pc = 0x21E484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E484u;
        // 0x21e488: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E48Cu;
    // 0x21e48c: 0x0  nop
    ctx->pc = 0x21e48cu;
    // NOP
    // 0x21e490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21e490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21e494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21e494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21e498: 0xc089954  jal         func_226550
    ctx->pc = 0x21E498u;
    SET_GPR_U32(ctx, 31, 0x21E4A0u);
    ctx->pc = 0x21E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E498u;
    // 0x21e49c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x226550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226550u, 0x21E498u, 0x21E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E4A0u;
label_21e4a0:
    // 0x21e4a0: 0xc08a010  jal         func_228040
    ctx->pc = 0x21E4A0u;
    SET_GPR_U32(ctx, 31, 0x21E4A8u);
    ctx->pc = 0x21E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21E4A0u;
    // 0x21e4a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21E4A0u, 0x21E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21E4A8u;
label_21e4a8:
    // 0x21e4a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21e4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21e4ac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E4ACu;
    {
        const bool branch_taken_0x21e4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21e4ac) {
            ctx->pc = 0x21E4BCu;
            goto label_21e4bc;
        }
    }
    ctx->pc = 0x21E4B4u;
    // 0x21e4b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21E4B4u;
    {
        const bool branch_taken_0x21e4b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E4B4u;
        // 0x21e4b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e4b4) {
            ctx->pc = 0x21E4CCu;
            goto label_21e4cc;
        }
    }
    ctx->pc = 0x21E4BCu;
label_21e4bc:
    // 0x21e4bc: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x21E4BCu;
    {
        const bool branch_taken_0x21e4bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x21e4bc) {
            ctx->pc = 0x21E4C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21E4BCu;
            // 0x21e4c0: 0x92020003  lbu         $v0, 0x3($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21E4CCu;
            goto label_21e4cc;
        }
    }
    ctx->pc = 0x21E4C4u;
    // 0x21e4c4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x21E4C4u;
    {
        const bool branch_taken_0x21e4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E4C4u;
        // 0x21e4c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21e4c4) {
            ctx->pc = 0x21E4CCu;
            goto label_21e4cc;
        }
    }
    ctx->pc = 0x21E4CCu;
label_21e4cc:
    // 0x21e4cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21e4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21e4d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21e4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21e4d4: 0x3e00008  jr          $ra
    ctx->pc = 0x21E4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21E4D4u;
        // 0x21e4d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21E4D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21E4DCu;
    // 0x21e4dc: 0x0  nop
    ctx->pc = 0x21e4dcu;
    // NOP
    ctx->pc = 0x21e4e0u;
}
