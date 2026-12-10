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

// Function: sub_0028A0E0
// Address: 0x28a0e0 - 0x28a870
void sub_0028A0E0_0x28a0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028A0E0_0x28a0e0");
#endif

    switch (ctx->pc) {
        case 0x28a104u: goto label_28a104;
        case 0x28a114u: goto label_28a114;
        case 0x28a120u: goto label_28a120;
        case 0x28a130u: goto label_28a130;
        case 0x28a13cu: goto label_28a13c;
        case 0x28a148u: goto label_28a148;
        case 0x28a150u: goto label_28a150;
        case 0x28a160u: goto label_28a160;
        case 0x28a168u: goto label_28a168;
        case 0x28a174u: goto label_28a174;
        case 0x28a17cu: goto label_28a17c;
        case 0x28a184u: goto label_28a184;
        case 0x28a18cu: goto label_28a18c;
        case 0x28a194u: goto label_28a194;
        case 0x28a19cu: goto label_28a19c;
        case 0x28a1dcu: goto label_28a1dc;
        case 0x28a244u: goto label_28a244;
        case 0x28a258u: goto label_28a258;
        case 0x28a2c4u: goto label_28a2c4;
        case 0x28a310u: goto label_28a310;
        case 0x28a364u: goto label_28a364;
        case 0x28a378u: goto label_28a378;
        case 0x28a3a0u: goto label_28a3a0;
        case 0x28a448u: goto label_28a448;
        case 0x28a4c4u: goto label_28a4c4;
        case 0x28a544u: goto label_28a544;
        case 0x28a550u: goto label_28a550;
        case 0x28a55cu: goto label_28a55c;
        case 0x28a5e4u: goto label_28a5e4;
        case 0x28a5f0u: goto label_28a5f0;
        case 0x28a614u: goto label_28a614;
        case 0x28a680u: goto label_28a680;
        case 0x28a6ccu: goto label_28a6cc;
        case 0x28a6e0u: goto label_28a6e0;
        case 0x28a708u: goto label_28a708;
        case 0x28a740u: goto label_28a740;
        case 0x28a754u: goto label_28a754;
        case 0x28a778u: goto label_28a778;
        case 0x28a7a0u: goto label_28a7a0;
        case 0x28a7b8u: goto label_28a7b8;
        case 0x28a7d0u: goto label_28a7d0;
        case 0x28a7ecu: goto label_28a7ec;
        case 0x28a800u: goto label_28a800;
        case 0x28a824u: goto label_28a824;
        case 0x28a844u: goto label_28a844;
        default: break;
    }

    ctx->pc = 0x28a0e0u;

    // 0x28a0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28a0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28a0e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28a0e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28a0e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28a0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28a0ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28a0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28a0f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x28a0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a0f4: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x28a0f4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x28a0f8: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x28a0f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x28a0fc: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x28A0FCu;
    {
        const bool branch_taken_0x28a0fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A0FCu;
        // 0x28a100: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a0fc) {
            ctx->pc = 0x28A168u;
            goto label_28a168;
        }
    }
    ctx->pc = 0x28A104u;
label_28a104:
    // 0x28a104: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x28a104u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x28a108: 0x2841000d  slti        $at, $v0, 0xD
    ctx->pc = 0x28a108u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x28a10c: 0x50200019  beql        $at, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x28A10Cu;
    {
        const bool branch_taken_0x28a10c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a10c) {
            ctx->pc = 0x28A110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A10Cu;
            // 0x28a110: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A174u;
            goto label_28a174;
        }
    }
    ctx->pc = 0x28A114u;
label_28a114:
    // 0x28a114: 0x92220003  lbu         $v0, 0x3($s1)
    ctx->pc = 0x28a114u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x28a118: 0x58400018  blezl       $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x28A118u;
    {
        const bool branch_taken_0x28a118 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x28a118) {
            ctx->pc = 0x28A11Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A118u;
            // 0x28a11c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A17Cu;
            goto label_28a17c;
        }
    }
    ctx->pc = 0x28A120u;
label_28a120:
    // 0x28a120: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x28a120u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x28a124: 0x28410019  slti        $at, $v0, 0x19
    ctx->pc = 0x28a124u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x28a128: 0x50200016  beql        $at, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x28A128u;
    {
        const bool branch_taken_0x28a128 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a128) {
            ctx->pc = 0x28A12Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A128u;
            // 0x28a12c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A184u;
            goto label_28a184;
        }
    }
    ctx->pc = 0x28A130u;
label_28a130:
    // 0x28a130: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x28a130u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x28a134: 0x58400015  blezl       $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x28A134u;
    {
        const bool branch_taken_0x28a134 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x28a134) {
            ctx->pc = 0x28A138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A134u;
            // 0x28a138: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A18Cu;
            goto label_28a18c;
        }
    }
    ctx->pc = 0x28A13Cu;
label_28a13c:
    // 0x28a13c: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x28a13cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x28a140: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x28A140u;
    {
        const bool branch_taken_0x28a140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a140) {
            ctx->pc = 0x28A144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A140u;
            // 0x28a144: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A194u;
            goto label_28a194;
        }
    }
    ctx->pc = 0x28A148u;
label_28a148:
    // 0x28a148: 0xc0a2744  jal         func_289D10
    ctx->pc = 0x28A148u;
    SET_GPR_U32(ctx, 31, 0x28A150u);
    ctx->pc = 0x289D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289D10u, 0x28A148u, 0x28A150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A150u;
label_28a150:
    // 0x28a150: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x28a150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a154: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x28a154u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a158: 0xc0a2700  jal         func_289C00
    ctx->pc = 0x28A158u;
    SET_GPR_U32(ctx, 31, 0x28A160u);
    ctx->pc = 0x28A15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A158u;
    // 0x28a15c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289C00u, 0x28A158u, 0x28A160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A160u;
label_28a160:
    // 0x28a160: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x28A160u;
    {
        const bool branch_taken_0x28a160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A160u;
        // 0x28a164: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a160) {
            ctx->pc = 0x28A19Cu;
            goto label_28a19c;
        }
    }
    ctx->pc = 0x28A168u;
label_28a168:
    // 0x28a168: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x28a168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x28a16c: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
    ctx->pc = 0x28A16Cu;
    {
        const bool branch_taken_0x28a16c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A16Cu;
        // 0x28a170: 0xa2220001  sb          $v0, 0x1($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a16c) {
            ctx->pc = 0x28A104u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a104;
        }
    }
    ctx->pc = 0x28A174u;
label_28a174:
    // 0x28a174: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x28A174u;
    {
        const bool branch_taken_0x28a174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A174u;
        // 0x28a178: 0xa2220003  sb          $v0, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a174) {
            ctx->pc = 0x28A114u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a114;
        }
    }
    ctx->pc = 0x28A17Cu;
label_28a17c:
    // 0x28a17c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x28A17Cu;
    {
        const bool branch_taken_0x28a17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A17Cu;
        // 0x28a180: 0xa2220003  sb          $v0, 0x3($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a17c) {
            ctx->pc = 0x28A120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a120;
        }
    }
    ctx->pc = 0x28A184u;
label_28a184:
    // 0x28a184: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x28A184u;
    {
        const bool branch_taken_0x28a184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A184u;
        // 0x28a188: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a184) {
            ctx->pc = 0x28A130u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a130;
        }
    }
    ctx->pc = 0x28A18Cu;
label_28a18c:
    // 0x28a18c: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x28A18Cu;
    {
        const bool branch_taken_0x28a18c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A18Cu;
        // 0x28a190: 0xa2220004  sb          $v0, 0x4($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a18c) {
            ctx->pc = 0x28A13Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a13c;
        }
    }
    ctx->pc = 0x28A194u;
label_28a194:
    // 0x28a194: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x28A194u;
    {
        const bool branch_taken_0x28a194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A194u;
        // 0x28a198: 0xa2220005  sb          $v0, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a194) {
            ctx->pc = 0x28A148u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a148;
        }
    }
    ctx->pc = 0x28A19Cu;
label_28a19c:
    // 0x28a19c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28a19cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a1a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28a1a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a1a4: 0x3e00008  jr          $ra
    ctx->pc = 0x28A1A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A1A4u;
        // 0x28a1a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A1A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A1ACu;
    // 0x28a1ac: 0x0  nop
    ctx->pc = 0x28a1acu;
    // NOP
    // 0x28a1b0: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28a1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28a1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x28A1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A1B4u;
        // 0x28a1b8: 0x24421ea0  addiu       $v0, $v0, 0x1EA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7840));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A1BCu;
    // 0x28a1bc: 0x0  nop
    ctx->pc = 0x28a1bcu;
    // NOP
    // 0x28a1c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28a1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28a1c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28a1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28a1c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28a1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28a1cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28a1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28a1d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x28a1d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a1d4: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x28a1d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x28a1d8: 0x26101ec0  addiu       $s0, $s0, 0x1EC0
    ctx->pc = 0x28a1d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7872));
label_28a1dc:
    // 0x28a1dc: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x28a1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x28a1e0: 0x10600038  beqz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x28A1E0u;
    {
        const bool branch_taken_0x28a1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a1e0) {
            ctx->pc = 0x28A2C4u;
            goto label_28a2c4;
        }
    }
    ctx->pc = 0x28A1E8u;
    // 0x28a1e8: 0x80630001  lb          $v1, 0x1($v1)
    ctx->pc = 0x28a1e8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x28a1ec: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x28a1ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28a1f0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28A1F0u;
    {
        const bool branch_taken_0x28a1f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x28a1f0) {
            ctx->pc = 0x28A1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A1F0u;
            // 0x28a1f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A204u;
            goto label_28a204;
        }
    }
    ctx->pc = 0x28A1F8u;
    // 0x28a1f8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x28a1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x28a1fc: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x28a1fcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x28a200: 0x2010  mfhi        $a0
    ctx->pc = 0x28a200u;
    SET_GPR_U64(ctx, 4, ctx->hi);
label_28a204:
    // 0x28a204: 0xc6020040  lwc1        $f2, 0x40($s0)
    ctx->pc = 0x28a204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28a208: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x28a208u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x28a20c: 0xc6000048  lwc1        $f0, 0x48($s0)
    ctx->pc = 0x28a20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a210: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x28a210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x28a214: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x28a214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x28a218: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x28a218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x28a21c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x28a21cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28a220: 0x2463dfb0  addiu       $v1, $v1, -0x2050
    ctx->pc = 0x28a220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959024));
    // 0x28a224: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x28a224u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x28a228: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x28a228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28a22c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x28a22cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x28a230: 0xc46e00e0  lwc1        $f14, 0xE0($v1)
    ctx->pc = 0x28a230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x28a234: 0xc46f00e8  lwc1        $f15, 0xE8($v1)
    ctx->pc = 0x28a234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[15] = f; }
    // 0x28a238: 0x46020b02  mul.s       $f12, $f1, $f2
    ctx->pc = 0x28a238u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x28a23c: 0xc261ddc  jal         func_987770
    ctx->pc = 0x28A23Cu;
    SET_GPR_U32(ctx, 31, 0x28A244u);
    ctx->pc = 0x28A240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A23Cu;
    // 0x28a240: 0x46000b42  mul.s       $f13, $f1, $f0 (Delay Slot)
    ctx->f[13] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x987770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x987770u, 0x28A23Cu, 0x28A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A244u;
label_28a244:
    // 0x28a244: 0x4420004  bltzl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28A244u;
    {
        const bool branch_taken_0x28a244 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x28a244) {
            ctx->pc = 0x28A248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28A244u;
            // 0x28a248: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28A258u;
            goto label_28a258;
        }
    }
    ctx->pc = 0x28A24Cu;
    // 0x28a24c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28a24cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a250: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x28A250u;
    {
        const bool branch_taken_0x28a250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A250u;
        // 0x28a254: 0x46800020  cvt.s.w     $f0, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a250) {
            ctx->pc = 0x28A270u;
            goto label_28a270;
        }
    }
    ctx->pc = 0x28A258u;
label_28a258:
    // 0x28a258: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x28a258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x28a25c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x28a25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x28a260: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28a260u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a264: 0x0  nop
    ctx->pc = 0x28a264u;
    // NOP
    // 0x28a268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x28a268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x28a26c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x28a26cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_28a270:
    // 0x28a270: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x28a270u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x28a274: 0x3c0238c9  lui         $v0, 0x38C9
    ctx->pc = 0x28a274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14537 << 16));
    // 0x28a278: 0x34450fdb  ori         $a1, $v0, 0xFDB
    ctx->pc = 0x28a278u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28a27c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28a27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a280: 0x3c023fc9  lui         $v0, 0x3FC9
    ctx->pc = 0x28a280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16329 << 16));
    // 0x28a284: 0x34430fdb  ori         $v1, $v0, 0xFDB
    ctx->pc = 0x28a284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28a288: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x28a288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x28a28c: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x28a28cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x28a290: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x28a290u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x28a294: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x28a294u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x28a298: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28a298u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a29c: 0x62c3c  dsll32      $a1, $a2, 16
    ctx->pc = 0x28a29cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) << (32 + 16));
    // 0x28a2a0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x28a2a0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x28a2a4: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x28a2a4u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28a2a8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x28a2a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x28a2ac: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x28a2acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x28a2b0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x28a2b0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x28a2b4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x28a2b4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28a2b8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28a2b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28a2bc: 0xc0a2d64  jal         func_28B590
    ctx->pc = 0x28A2BCu;
    SET_GPR_U32(ctx, 31, 0x28A2C4u);
    ctx->pc = 0x28A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A2BCu;
    // 0x28a2c0: 0x46000347  neg.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B590u, 0x28A2BCu, 0x28A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A2C4u;
label_28a2c4:
    // 0x28a2c4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28a2c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28a2c8: 0x2a23000a  slti        $v1, $s1, 0xA
    ctx->pc = 0x28a2c8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x28a2cc: 0x1460ffc3  bnez        $v1, . + 4 + (-0x3D << 2)
    ctx->pc = 0x28A2CCu;
    {
        const bool branch_taken_0x28a2cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A2CCu;
        // 0x28a2d0: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a2cc) {
            ctx->pc = 0x28A1DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a1dc;
        }
    }
    ctx->pc = 0x28A2D4u;
    // 0x28a2d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28a2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28a2d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28a2d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a2dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28a2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a2e0: 0x3e00008  jr          $ra
    ctx->pc = 0x28A2E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A2E0u;
        // 0x28a2e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A2E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A2E8u;
    // 0x28a2e8: 0x0  nop
    ctx->pc = 0x28a2e8u;
    // NOP
    // 0x28a2ec: 0x0  nop
    ctx->pc = 0x28a2ecu;
    // NOP
    // 0x28a2f0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x28a2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x28a2f4: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x28a2f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x28a2f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28a2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28a2fc: 0x24e7e440  addiu       $a3, $a3, -0x1BC0
    ctx->pc = 0x28a2fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960192));
    // 0x28a300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28a300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28a304: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x28a304u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28a308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28a308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28a30c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x28a30cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_28a310:
    // 0x28a310: 0x78e30000  lq          $v1, 0x0($a3)
    ctx->pc = 0x28a310u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x28a314: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x28a314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x28a318: 0x78e20010  lq          $v0, 0x10($a3)
    ctx->pc = 0x28a318u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x28a31c: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x28a31cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x28a320: 0x7cc20010  sq          $v0, 0x10($a2)
    ctx->pc = 0x28a320u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 2));
    // 0x28a324: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x28a324u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x28a328: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x28A328u;
    {
        const bool branch_taken_0x28a328 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x28A32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A328u;
        // 0x28a32c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a328) {
            ctx->pc = 0x28A310u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a310;
        }
    }
    ctx->pc = 0x28A330u;
    // 0x28a330: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x28a330u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x28a334: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x28a334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x28a338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x28a338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a33c: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x28a33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x28a340: 0x26101ec0  addiu       $s0, $s0, 0x1EC0
    ctx->pc = 0x28a340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7872));
    // 0x28a344: 0xafa40074  sw          $a0, 0x74($sp)
    ctx->pc = 0x28a344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 4));
    // 0x28a348: 0xafa40094  sw          $a0, 0x94($sp)
    ctx->pc = 0x28a348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 4));
    // 0x28a34c: 0xafa400b4  sw          $a0, 0xB4($sp)
    ctx->pc = 0x28a34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 4));
    // 0x28a350: 0xafa400d4  sw          $a0, 0xD4($sp)
    ctx->pc = 0x28a350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 4));
    // 0x28a354: 0xafa400f4  sw          $a0, 0xF4($sp)
    ctx->pc = 0x28a354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 4));
    // 0x28a358: 0xafa40114  sw          $a0, 0x114($sp)
    ctx->pc = 0x28a358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 4));
    // 0x28a35c: 0xafa40134  sw          $a0, 0x134($sp)
    ctx->pc = 0x28a35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 4));
    // 0x28a360: 0xafa40154  sw          $a0, 0x154($sp)
    ctx->pc = 0x28a360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 4));
label_28a364:
    // 0x28a364: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x28a364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28a368: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28A368u;
    {
        const bool branch_taken_0x28a368 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a368) {
            ctx->pc = 0x28A380u;
            goto label_28a380;
        }
    }
    ctx->pc = 0x28A370u;
    // 0x28a370: 0xc09c1e8  jal         func_2707A0
    ctx->pc = 0x28A370u;
    SET_GPR_U32(ctx, 31, 0x28A378u);
    ctx->pc = 0x2707A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2707A0u, 0x28A370u, 0x28A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A378u;
label_28a378:
    // 0x28a378: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x28a378u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x28a37c: 0x0  nop
    ctx->pc = 0x28a37cu;
    // NOP
label_28a380:
    // 0x28a380: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28a380u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28a384: 0x2a22001c  slti        $v0, $s1, 0x1C
    ctx->pc = 0x28a384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x28a388: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x28A388u;
    {
        const bool branch_taken_0x28a388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A388u;
        // 0x28a38c: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a388) {
            ctx->pc = 0x28A364u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a364;
        }
    }
    ctx->pc = 0x28A390u;
    // 0x28a390: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x28a390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x28a394: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x28a394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28a398: 0xc0a2fe4  jal         func_28BF90
    ctx->pc = 0x28A398u;
    SET_GPR_U32(ctx, 31, 0x28A3A0u);
    ctx->pc = 0x28A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A398u;
    // 0x28a39c: 0x24841ec0  addiu       $a0, $a0, 0x1EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BF90u, 0x28A398u, 0x28A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A3A0u;
label_28a3a0:
    // 0x28a3a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28a3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28a3a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28a3a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a3a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28a3a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a3ac: 0x3e00008  jr          $ra
    ctx->pc = 0x28A3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A3ACu;
        // 0x28a3b0: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A3B4u;
    // 0x28a3b4: 0x0  nop
    ctx->pc = 0x28a3b4u;
    // NOP
    // 0x28a3b8: 0x0  nop
    ctx->pc = 0x28a3b8u;
    // NOP
    // 0x28a3bc: 0x0  nop
    ctx->pc = 0x28a3bcu;
    // NOP
    // 0x28a3c0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x28a3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x28a3c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x28a3c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x28a3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x28a3cc: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x28a3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x28a3d0: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x28a3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x28a3d4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x28a3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x28a3d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x28a3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x28a3dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x28a3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x28a3e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x28a3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x28a3e4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x28a3e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a3e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28a3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28a3ec: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x28a3ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x28a3f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28a3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28a3f4: 0x26750008  addiu       $s5, $s3, 0x8
    ctx->pc = 0x28a3f4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x28a3f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28a3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28a3fc: 0x26710004  addiu       $s1, $s3, 0x4
    ctx->pc = 0x28a3fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x28a400: 0x7845e400  lq          $a1, -0x1C00($v0)
    ctx->pc = 0x28a400u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x38E400u));
    // 0x28a404: 0x2676000c  addiu       $s6, $s3, 0xC
    ctx->pc = 0x28a404u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
    // 0x28a408: 0x26770010  addiu       $s7, $s3, 0x10
    ctx->pc = 0x28a408u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x28a40c: 0x267e0014  addiu       $fp, $s3, 0x14
    ctx->pc = 0x28a40cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x28a410: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28a410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x28a414: 0x7fa500c0  sq          $a1, 0xC0($sp)
    ctx->pc = 0x28a414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 5));
    // 0x28a418: 0x7844e410  lq          $a0, -0x1BF0($v0)
    ctx->pc = 0x28a418u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x38E410u));
    // 0x28a41c: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28a41cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x28a420: 0x7fa400d0  sq          $a0, 0xD0($sp)
    ctx->pc = 0x28a420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 4));
    // 0x28a424: 0x7843e420  lq          $v1, -0x1BE0($v0)
    ctx->pc = 0x28a424u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x38E420u));
    // 0x28a428: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x28a428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x28a42c: 0x7fa300e0  sq          $v1, 0xE0($sp)
    ctx->pc = 0x28a42cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 3));
    // 0x28a430: 0x7842e430  lq          $v0, -0x1BD0($v0)
    ctx->pc = 0x28a430u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x38E430u));
    // 0x28a434: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x28a434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x28a438: 0x26620018  addiu       $v0, $s3, 0x18
    ctx->pc = 0x28a438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x28a43c: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x28a43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x28a440: 0x2662001c  addiu       $v0, $s3, 0x1C
    ctx->pc = 0x28a440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
    // 0x28a444: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x28a444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_28a448:
    // 0x28a448: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x28a448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x28a44c: 0xc4450000  lwc1        $f5, 0x0($v0)
    ctx->pc = 0x28a44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x28a450: 0xc7a600c0  lwc1        $f6, 0xC0($sp)
    ctx->pc = 0x28a450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x28a454: 0x27a200c8  addiu       $v0, $sp, 0xC8
    ctx->pc = 0x28a454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x28a458: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x28a458u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x28a45c: 0xe6660000  swc1        $f6, 0x0($s3)
    ctx->pc = 0x28a45cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x28a460: 0xe6250000  swc1        $f5, 0x0($s1)
    ctx->pc = 0x28a460u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x28a464: 0x3c0242b0  lui         $v0, 0x42B0
    ctx->pc = 0x28a464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17072 << 16));
    // 0x28a468: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x28a468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x28a46c: 0xe6a40000  swc1        $f4, 0x0($s5)
    ctx->pc = 0x28a46cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x28a470: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x28a470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x28a474: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x28a474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x28a478: 0x27a200d0  addiu       $v0, $sp, 0xD0
    ctx->pc = 0x28a478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x28a47c: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x28a47cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a480: 0xe6c20000  swc1        $f2, 0x0($s6)
    ctx->pc = 0x28a480u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
    // 0x28a484: 0x27a200d4  addiu       $v0, $sp, 0xD4
    ctx->pc = 0x28a484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x28a488: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28a488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a48c: 0xe6e10000  swc1        $f1, 0x0($s7)
    ctx->pc = 0x28a48cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x28a490: 0x27a200d8  addiu       $v0, $sp, 0xD8
    ctx->pc = 0x28a490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x28a494: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x28a494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a498: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x28a498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x28a49c: 0x27a200dc  addiu       $v0, $sp, 0xDC
    ctx->pc = 0x28a49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x28a4a0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x28a4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x28a4a4: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x28a4a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x28a4a8: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x28a4a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x28a4ac: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x28a4acu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x28a4b0: 0x6800004  bltz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x28A4B0u;
    {
        const bool branch_taken_0x28a4b0 = (GPR_S64(ctx, 20) < 0);
        ctx->pc = 0x28A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4B0u;
        // 0x28a4b4: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4b0) {
            ctx->pc = 0x28A4C4u;
            goto label_28a4c4;
        }
    }
    ctx->pc = 0x28A4B8u;
    // 0x28a4b8: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x28a4b8u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a4bc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28A4BCu;
    {
        const bool branch_taken_0x28a4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A4BCu;
        // 0x28a4c0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a4bc) {
            ctx->pc = 0x28A4E0u;
            goto label_28a4e0;
        }
    }
    ctx->pc = 0x28A4C4u;
label_28a4c4:
    // 0x28a4c4: 0x141842  srl         $v1, $s4, 1
    ctx->pc = 0x28a4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 20), 1));
    // 0x28a4c8: 0x32820001  andi        $v0, $s4, 0x1
    ctx->pc = 0x28a4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
    // 0x28a4cc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x28a4ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x28a4d0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x28a4d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a4d4: 0x0  nop
    ctx->pc = 0x28a4d4u;
    // NOP
    // 0x28a4d8: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x28a4d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x28a4dc: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x28a4dcu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_28a4e0:
    // 0x28a4e0: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x28a4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a4e4: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x28a4e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x28a4e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x28a4e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a4ec: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x28a4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x28a4f0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x28a4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x28a4f4: 0x3c030058  lui         $v1, 0x58
    ctx->pc = 0x28a4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)88 << 16));
    // 0x28a4f8: 0x22140  sll         $a0, $v0, 5
    ctx->pc = 0x28a4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x28a4fc: 0x24631ec0  addiu       $v1, $v1, 0x1EC0
    ctx->pc = 0x28a4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7872));
    // 0x28a500: 0x32020003  andi        $v0, $s0, 0x3
    ctx->pc = 0x28a500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x28a504: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x28a504u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x28a508: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x28a508u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x28a50c: 0x4602181c  madd.s      $f0, $f3, $f2
    ctx->pc = 0x28a50cu;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[3], ctx->f[2]));
    // 0x28a510: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28A510u;
    {
        const bool branch_taken_0x28a510 = (GPR_S64(ctx, 16) >= 0);
        ctx->pc = 0x28A514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A510u;
        // 0x28a514: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a510) {
            ctx->pc = 0x28A524u;
            goto label_28a524;
        }
    }
    ctx->pc = 0x28A518u;
    // 0x28a518: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x28A518u;
    {
        const bool branch_taken_0x28a518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a518) {
            ctx->pc = 0x28A524u;
            goto label_28a524;
        }
    }
    ctx->pc = 0x28A520u;
    // 0x28a520: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x28a520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_28a524:
    // 0x28a524: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28a524u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28a528: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x28a528u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x28a52c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x28a52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a530: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x28a530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28a534: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28a534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a538: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x28a538u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a53c: 0xc0a2b70  jal         func_28ADC0
    ctx->pc = 0x28A53Cu;
    SET_GPR_U32(ctx, 31, 0x28A544u);
    ctx->pc = 0x28A540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A53Cu;
    // 0x28a540: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ADC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ADC0u, 0x28A53Cu, 0x28A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A544u;
label_28a544:
    // 0x28a544: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28a544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28a548: 0xc04b408  jal         func_12D020
    ctx->pc = 0x28A548u;
    SET_GPR_U32(ctx, 31, 0x28A550u);
    ctx->pc = 0x28A54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A548u;
    // 0x28a54c: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x28A548u, 0x28A550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A550u;
label_28a550:
    // 0x28a550: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x28a550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x28a554: 0xc09c174  jal         func_2705D0
    ctx->pc = 0x28A554u;
    SET_GPR_U32(ctx, 31, 0x28A55Cu);
    ctx->pc = 0x28A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A554u;
    // 0x28a558: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2705D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2705D0u, 0x28A554u, 0x28A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A55Cu;
label_28a55c:
    // 0x28a55c: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x28a55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x28a560: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x28a560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x28a564: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x28a564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x28a568: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x28a568u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x28a56c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x28a56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x28a570: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x28a570u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x28a574: 0x3c024316  lui         $v0, 0x4316
    ctx->pc = 0x28a574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17174 << 16));
    // 0x28a578: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x28a578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x28a57c: 0x46021881  sub.s       $f2, $f3, $f2
    ctx->pc = 0x28a57cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x28a580: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x28a580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x28a584: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x28a584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x28a588: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x28a588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x28a58c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x28a58cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28a590: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28a590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28a594: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x28a594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x28a598: 0x24421ec0  addiu       $v0, $v0, 0x1EC0
    ctx->pc = 0x28a598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7872));
    // 0x28a59c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x28a59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28a5a0: 0x27a200e4  addiu       $v0, $sp, 0xE4
    ctx->pc = 0x28a5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x28a5a4: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x28a5a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
    // 0x28a5a8: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x28a5a8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x28a5ac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x28a5acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x28a5b0: 0x27a200e8  addiu       $v0, $sp, 0xE8
    ctx->pc = 0x28a5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x28a5b4: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28A5B4u;
    {
        const bool branch_taken_0x28a5b4 = (GPR_S64(ctx, 5) >= 0);
        ctx->pc = 0x28A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A5B4u;
        // 0x28a5b8: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a5b4) {
            ctx->pc = 0x28A5C8u;
            goto label_28a5c8;
        }
    }
    ctx->pc = 0x28A5BCu;
    // 0x28a5bc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x28A5BCu;
    {
        const bool branch_taken_0x28a5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a5bc) {
            ctx->pc = 0x28A5C8u;
            goto label_28a5c8;
        }
    }
    ctx->pc = 0x28A5C4u;
    // 0x28a5c4: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x28a5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
label_28a5c8:
    // 0x28a5c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x28a5c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x28a5cc: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x28a5ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28a5d0: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x28a5d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28a5d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28a5d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a5d8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x28a5d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a5dc: 0xc0a2b70  jal         func_28ADC0
    ctx->pc = 0x28A5DCu;
    SET_GPR_U32(ctx, 31, 0x28A5E4u);
    ctx->pc = 0x28A5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A5DCu;
    // 0x28a5e0: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ADC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ADC0u, 0x28A5DCu, 0x28A5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A5E4u;
label_28a5e4:
    // 0x28a5e4: 0x8f8280d8  lw          $v0, -0x7F28($gp)
    ctx->pc = 0x28a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934744)));
    // 0x28a5e8: 0xc04b408  jal         func_12D020
    ctx->pc = 0x28A5E8u;
    SET_GPR_U32(ctx, 31, 0x28A5F0u);
    ctx->pc = 0x28A5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A5E8u;
    // 0x28a5ec: 0xc44c0000  lwc1        $f12, 0x0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D020u, 0x28A5E8u, 0x28A5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A5F0u;
label_28a5f0:
    // 0x28a5f0: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x28a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x28a5f4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x28a5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x28a5f8: 0x3c020058  lui         $v0, 0x58
    ctx->pc = 0x28a5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
    // 0x28a5fc: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x28a5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x28a600: 0x24421ec0  addiu       $v0, $v0, 0x1EC0
    ctx->pc = 0x28a600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7872));
    // 0x28a604: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x28a604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x28a608: 0x8c440180  lw          $a0, 0x180($v0)
    ctx->pc = 0x28a608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 384)));
    // 0x28a60c: 0xc09c174  jal         func_2705D0
    ctx->pc = 0x28A60Cu;
    SET_GPR_U32(ctx, 31, 0x28A614u);
    ctx->pc = 0x28A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A60Cu;
    // 0x28a610: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2705D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2705D0u, 0x28A60Cu, 0x28A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A614u;
label_28a614:
    // 0x28a614: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x28a614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x28a618: 0x307400ff  andi        $s4, $v1, 0xFF
    ctx->pc = 0x28a618u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x28a61c: 0x2a830004  slti        $v1, $s4, 0x4
    ctx->pc = 0x28a61cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x28a620: 0x1460ff89  bnez        $v1, . + 4 + (-0x77 << 2)
    ctx->pc = 0x28A620u;
    {
        const bool branch_taken_0x28a620 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28a620) {
            ctx->pc = 0x28A448u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a448;
        }
    }
    ctx->pc = 0x28A628u;
    // 0x28a628: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x28a628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x28a62c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x28a62cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x28a630: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x28a630u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x28a634: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x28a634u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28a638: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x28a638u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28a63c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x28a63cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28a640: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x28a640u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28a644: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28a644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28a648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28a648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a64c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28a64cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a650: 0x3e00008  jr          $ra
    ctx->pc = 0x28A650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A650u;
        // 0x28a654: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A658u;
    // 0x28a658: 0x0  nop
    ctx->pc = 0x28a658u;
    // NOP
    // 0x28a65c: 0x0  nop
    ctx->pc = 0x28a65cu;
    // NOP
    // 0x28a660: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x28a660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x28a664: 0x3c070039  lui         $a3, 0x39
    ctx->pc = 0x28a664u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57 << 16));
    // 0x28a668: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28a668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28a66c: 0x24e7e2e0  addiu       $a3, $a3, -0x1D20
    ctx->pc = 0x28a66cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959840));
    // 0x28a670: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28a674: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x28a674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28a678: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28a678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28a67c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x28a67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_28a680:
    // 0x28a680: 0x78e30000  lq          $v1, 0x0($a3)
    ctx->pc = 0x28a680u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x28a684: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x28a684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x28a688: 0x78e20010  lq          $v0, 0x10($a3)
    ctx->pc = 0x28a688u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x28a68c: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x28a68cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x28a690: 0x7cc20010  sq          $v0, 0x10($a2)
    ctx->pc = 0x28a690u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 2));
    // 0x28a694: 0x24e70020  addiu       $a3, $a3, 0x20
    ctx->pc = 0x28a694u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32));
    // 0x28a698: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x28A698u;
    {
        const bool branch_taken_0x28a698 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x28A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A698u;
        // 0x28a69c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a698) {
            ctx->pc = 0x28A680u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a680;
        }
    }
    ctx->pc = 0x28A6A0u;
    // 0x28a6a0: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x28a6a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x28a6a4: 0xafa40034  sw          $a0, 0x34($sp)
    ctx->pc = 0x28a6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
    // 0x28a6a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x28a6a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a6ac: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x28a6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x28a6b0: 0x26101ec0  addiu       $s0, $s0, 0x1EC0
    ctx->pc = 0x28a6b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7872));
    // 0x28a6b4: 0xafa40074  sw          $a0, 0x74($sp)
    ctx->pc = 0x28a6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 4));
    // 0x28a6b8: 0xafa40094  sw          $a0, 0x94($sp)
    ctx->pc = 0x28a6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 4));
    // 0x28a6bc: 0xafa400b4  sw          $a0, 0xB4($sp)
    ctx->pc = 0x28a6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 4));
    // 0x28a6c0: 0xafa400d4  sw          $a0, 0xD4($sp)
    ctx->pc = 0x28a6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 4));
    // 0x28a6c4: 0xafa400f4  sw          $a0, 0xF4($sp)
    ctx->pc = 0x28a6c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 4));
    // 0x28a6c8: 0xafa40114  sw          $a0, 0x114($sp)
    ctx->pc = 0x28a6c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 4));
label_28a6cc:
    // 0x28a6cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x28a6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28a6d0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28A6D0u;
    {
        const bool branch_taken_0x28a6d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a6d0) {
            ctx->pc = 0x28A6E8u;
            goto label_28a6e8;
        }
    }
    ctx->pc = 0x28A6D8u;
    // 0x28a6d8: 0xc09c1e8  jal         func_2707A0
    ctx->pc = 0x28A6D8u;
    SET_GPR_U32(ctx, 31, 0x28A6E0u);
    ctx->pc = 0x2707A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2707A0u, 0x28A6D8u, 0x28A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A6E0u;
label_28a6e0:
    // 0x28a6e0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x28a6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x28a6e4: 0x0  nop
    ctx->pc = 0x28a6e4u;
    // NOP
label_28a6e8:
    // 0x28a6e8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28a6e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28a6ec: 0x2a22001c  slti        $v0, $s1, 0x1C
    ctx->pc = 0x28a6ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x28a6f0: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x28A6F0u;
    {
        const bool branch_taken_0x28a6f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A6F0u;
        // 0x28a6f4: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a6f0) {
            ctx->pc = 0x28A6CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a6cc;
        }
    }
    ctx->pc = 0x28A6F8u;
    // 0x28a6f8: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x28a6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x28a6fc: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x28a6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x28a700: 0xc0a2fe4  jal         func_28BF90
    ctx->pc = 0x28A700u;
    SET_GPR_U32(ctx, 31, 0x28A708u);
    ctx->pc = 0x28A704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A700u;
    // 0x28a704: 0x24841ec0  addiu       $a0, $a0, 0x1EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28BF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28BF90u, 0x28A700u, 0x28A708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A708u;
label_28a708:
    // 0x28a708: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28a708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28a70c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28a70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a710: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28a710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a714: 0x3e00008  jr          $ra
    ctx->pc = 0x28A714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A714u;
        // 0x28a718: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A71Cu;
    // 0x28a71c: 0x0  nop
    ctx->pc = 0x28a71cu;
    // NOP
    // 0x28a720: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x28a720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x28a724: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x28a724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x28a728: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x28a728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x28a72c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28a72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28a730: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28a730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28a734: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x28a734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a738: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x28a738u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x28a73c: 0x26101ec0  addiu       $s0, $s0, 0x1EC0
    ctx->pc = 0x28a73cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 7872));
label_28a740:
    // 0x28a740: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x28a740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28a744: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28A744u;
    {
        const bool branch_taken_0x28a744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a744) {
            ctx->pc = 0x28A758u;
            goto label_28a758;
        }
    }
    ctx->pc = 0x28A74Cu;
    // 0x28a74c: 0xc09c1e8  jal         func_2707A0
    ctx->pc = 0x28A74Cu;
    SET_GPR_U32(ctx, 31, 0x28A754u);
    ctx->pc = 0x2707A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2707A0u, 0x28A74Cu, 0x28A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A754u;
label_28a754:
    // 0x28a754: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x28a754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_28a758:
    // 0x28a758: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28a758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28a75c: 0x2a22001c  slti        $v0, $s1, 0x1C
    ctx->pc = 0x28a75cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x28a760: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x28A760u;
    {
        const bool branch_taken_0x28a760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A760u;
        // 0x28a764: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a760) {
            ctx->pc = 0x28A740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a740;
        }
    }
    ctx->pc = 0x28A768u;
    // 0x28a768: 0x3c110058  lui         $s1, 0x58
    ctx->pc = 0x28a768u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)88 << 16));
    // 0x28a76c: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x28a76cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x28a770: 0x26312460  addiu       $s1, $s1, 0x2460
    ctx->pc = 0x28a770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9312));
    // 0x28a774: 0x27b0004d  addiu       $s0, $sp, 0x4D
    ctx->pc = 0x28a774u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 77));
label_28a778:
    // 0x28a778: 0x26430002  addiu       $v1, $s2, 0x2
    ctx->pc = 0x28a778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x28a77c: 0x2642fff1  addiu       $v0, $s2, -0xF
    ctx->pc = 0x28a77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967281));
    // 0x28a780: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x28a780u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x28a784: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28a784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a788: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x28a788u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x28a78c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x28a78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a790: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x28a790u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x28a794: 0x27a7004c  addiu       $a3, $sp, 0x4C
    ctx->pc = 0x28a794u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x28a798: 0xc0a3040  jal         func_28C100
    ctx->pc = 0x28A798u;
    SET_GPR_U32(ctx, 31, 0x28A7A0u);
    ctx->pc = 0x28A79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A798u;
    // 0x28a79c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C100u, 0x28A798u, 0x28A7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A7A0u;
label_28a7a0:
    // 0x28a7a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x28a7a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x28a7a4: 0x2a420014  slti        $v0, $s2, 0x14
    ctx->pc = 0x28a7a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x28a7a8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x28A7A8u;
    {
        const bool branch_taken_0x28a7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A7A8u;
        // 0x28a7ac: 0x26310060  addiu       $s1, $s1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a7a8) {
            ctx->pc = 0x28A778u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a778;
        }
    }
    ctx->pc = 0x28A7B0u;
    // 0x28a7b0: 0xc0a2a1c  jal         func_28A870
    ctx->pc = 0x28A7B0u;
    SET_GPR_U32(ctx, 31, 0x28A7B8u);
    ctx->pc = 0x28A870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28A870u, 0x28A7B0u, 0x28A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A7B8u;
label_28a7b8:
    // 0x28a7b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x28a7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28a7bc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28a7bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28a7c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28a7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a7c4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28a7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x28A7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A7C8u;
        // 0x28a7cc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A7D0u;
label_28a7d0:
    // 0x28a7d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28a7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28a7d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28a7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28a7d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28a7dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x28a7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x28a7e0: 0x2411000f  addiu       $s1, $zero, 0xF
    ctx->pc = 0x28a7e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x28a7e4: 0x3c100058  lui         $s0, 0x58
    ctx->pc = 0x28a7e4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x28a7e8: 0x26102460  addiu       $s0, $s0, 0x2460
    ctx->pc = 0x28a7e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9312));
label_28a7ec:
    // 0x28a7ec: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x28a7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x28a7f0: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x28A7F0u;
    {
        const bool branch_taken_0x28a7f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a7f0) {
            ctx->pc = 0x28A848u;
            goto label_28a848;
        }
    }
    ctx->pc = 0x28A7F8u;
    // 0x28a7f8: 0xc09c17c  jal         func_2705F0
    ctx->pc = 0x28A7F8u;
    SET_GPR_U32(ctx, 31, 0x28A800u);
    ctx->pc = 0x28A7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A7F8u;
    // 0x28a7fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2705F0u, 0x28A7F8u, 0x28A800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A800u;
label_28a800:
    // 0x28a800: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x28a800u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x28a804: 0x24020504  addiu       $v0, $zero, 0x504
    ctx->pc = 0x28a804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1284));
    // 0x28a808: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28A808u;
    {
        const bool branch_taken_0x28a808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28a808) {
            ctx->pc = 0x28A830u;
            goto label_28a830;
        }
    }
    ctx->pc = 0x28A810u;
    // 0x28a810: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28a810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a814: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x28a814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x28a818: 0x2406008c  addiu       $a2, $zero, 0x8C
    ctx->pc = 0x28a818u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x28a81c: 0xc0a2aec  jal         func_28ABB0
    ctx->pc = 0x28A81Cu;
    SET_GPR_U32(ctx, 31, 0x28A824u);
    ctx->pc = 0x28A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A81Cu;
    // 0x28a820: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ABB0u, 0x28A81Cu, 0x28A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A824u;
label_28a824:
    // 0x28a824: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x28A824u;
    {
        const bool branch_taken_0x28a824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28a824) {
            ctx->pc = 0x28A848u;
            goto label_28a848;
        }
    }
    ctx->pc = 0x28A82Cu;
    // 0x28a82c: 0x0  nop
    ctx->pc = 0x28a82cu;
    // NOP
label_28a830:
    // 0x28a830: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x28a830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28a834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28a834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a838: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x28a838u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28a83c: 0xc0a2aec  jal         func_28ABB0
    ctx->pc = 0x28A83Cu;
    SET_GPR_U32(ctx, 31, 0x28A844u);
    ctx->pc = 0x28A840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28A83Cu;
    // 0x28a840: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28ABB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28ABB0u, 0x28A83Cu, 0x28A844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28A844u;
label_28a844:
    // 0x28a844: 0x0  nop
    ctx->pc = 0x28a844u;
    // NOP
label_28a848:
    // 0x28a848: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x28a848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x28a84c: 0x2a230014  slti        $v1, $s1, 0x14
    ctx->pc = 0x28a84cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)20) ? 1 : 0);
    // 0x28a850: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x28A850u;
    {
        const bool branch_taken_0x28a850 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x28A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A850u;
        // 0x28a854: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28a850) {
            ctx->pc = 0x28A7ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28a7ec;
        }
    }
    ctx->pc = 0x28A858u;
    // 0x28a858: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28a858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28a85c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28a85cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28a860: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x28a860u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28a864: 0x3e00008  jr          $ra
    ctx->pc = 0x28A864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28A864u;
        // 0x28a868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28A864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28A86Cu;
    // 0x28a86c: 0x0  nop
    ctx->pc = 0x28a86cu;
    // NOP
    ctx->pc = 0x28a870u;
}
