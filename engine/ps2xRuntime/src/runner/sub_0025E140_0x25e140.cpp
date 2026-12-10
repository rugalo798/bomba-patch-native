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

// Function: sub_0025E140
// Address: 0x25e140 - 0x25e2e0
void sub_0025E140_0x25e140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E140_0x25e140");
#endif

    switch (ctx->pc) {
        case 0x25e168u: goto label_25e168;
        case 0x25e17cu: goto label_25e17c;
        case 0x25e180u: goto label_25e180;
        case 0x25e1a0u: goto label_25e1a0;
        case 0x25e1b0u: goto label_25e1b0;
        case 0x25e1c0u: goto label_25e1c0;
        case 0x25e1d0u: goto label_25e1d0;
        case 0x25e1e0u: goto label_25e1e0;
        case 0x25e1f0u: goto label_25e1f0;
        case 0x25e200u: goto label_25e200;
        case 0x25e208u: goto label_25e208;
        case 0x25e248u: goto label_25e248;
        case 0x25e298u: goto label_25e298;
        case 0x25e2a0u: goto label_25e2a0;
        default: break;
    }

    ctx->pc = 0x25e140u;

    // 0x25e140: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25e140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25e144: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25e144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25e148: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25e148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25e14c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25e14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25e150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25e150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25e154: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25e154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e158: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25e158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25e15c: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x25e15cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x25e160: 0xaf809f68  sw          $zero, -0x6098($gp)
    ctx->pc = 0x25e160u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942568), GPR_U32(ctx, 0));
    // 0x25e164: 0x2631da80  addiu       $s1, $s1, -0x2580
    ctx->pc = 0x25e164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957696));
label_25e168:
    // 0x25e168: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x25e168u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x25e16c: 0x50800026  beql        $a0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x25E16Cu;
    {
        const bool branch_taken_0x25e16c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e16c) {
            ctx->pc = 0x25E170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E16Cu;
            // 0x25e170: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E208u;
            goto label_25e208;
        }
    }
    ctx->pc = 0x25E174u;
    // 0x25e174: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x25E174u;
    SET_GPR_U32(ctx, 31, 0x25E17Cu);
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x25E174u, 0x25E17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E17Cu;
label_25e17c:
    // 0x25e17c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x25e17cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_25e180:
    // 0x25e180: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x25e180u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x25e184: 0x2a420017  slti        $v0, $s2, 0x17
    ctx->pc = 0x25e184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x25e188: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x25E188u;
    {
        const bool branch_taken_0x25e188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E188u;
        // 0x25e18c: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e188) {
            ctx->pc = 0x25E168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e168;
        }
    }
    ctx->pc = 0x25E190u;
    // 0x25e190: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25e190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25e194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25e194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e198: 0xc07ab10  jal         func_1EAC40
    ctx->pc = 0x25E198u;
    SET_GPR_U32(ctx, 31, 0x25E1A0u);
    ctx->pc = 0x25E19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E198u;
    // 0x25e19c: 0x24a5e8c0  addiu       $a1, $a1, -0x1740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC40u, 0x25E198u, 0x25E1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1A0u;
label_25e1a0:
    // 0x25e1a0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25e1a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25e1a4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25e1a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25e1a8: 0xc07ab10  jal         func_1EAC40
    ctx->pc = 0x25E1A8u;
    SET_GPR_U32(ctx, 31, 0x25E1B0u);
    ctx->pc = 0x25E1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1A8u;
    // 0x25e1ac: 0x24a5e880  addiu       $a1, $a1, -0x1780 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC40u, 0x25E1A8u, 0x25E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1B0u;
label_25e1b0:
    // 0x25e1b0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25e1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25e1b4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25e1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25e1b8: 0xc07ab10  jal         func_1EAC40
    ctx->pc = 0x25E1B8u;
    SET_GPR_U32(ctx, 31, 0x25E1C0u);
    ctx->pc = 0x25E1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1B8u;
    // 0x25e1bc: 0x24a5e640  addiu       $a1, $a1, -0x19C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC40u, 0x25E1B8u, 0x25E1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1C0u;
label_25e1c0:
    // 0x25e1c0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25e1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25e1c4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x25e1c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x25e1c8: 0xc07ab10  jal         func_1EAC40
    ctx->pc = 0x25E1C8u;
    SET_GPR_U32(ctx, 31, 0x25E1D0u);
    ctx->pc = 0x25E1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1C8u;
    // 0x25e1cc: 0x24a5e600  addiu       $a1, $a1, -0x1A00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC40u, 0x25E1C8u, 0x25E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1D0u;
label_25e1d0:
    // 0x25e1d0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25e1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25e1d4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x25e1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x25e1d8: 0xc07ab10  jal         func_1EAC40
    ctx->pc = 0x25E1D8u;
    SET_GPR_U32(ctx, 31, 0x25E1E0u);
    ctx->pc = 0x25E1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1D8u;
    // 0x25e1dc: 0x24a5e360  addiu       $a1, $a1, -0x1CA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC40u, 0x25E1D8u, 0x25E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1E0u;
label_25e1e0:
    // 0x25e1e0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25e1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25e1e4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x25e1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x25e1e8: 0xc07ab10  jal         func_1EAC40
    ctx->pc = 0x25E1E8u;
    SET_GPR_U32(ctx, 31, 0x25E1F0u);
    ctx->pc = 0x25E1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1E8u;
    // 0x25e1ec: 0x24a5e320  addiu       $a1, $a1, -0x1CE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC40u, 0x25E1E8u, 0x25E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E1F0u;
label_25e1f0:
    // 0x25e1f0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25e1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25e1f4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x25e1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x25e1f8: 0xc07ab10  jal         func_1EAC40
    ctx->pc = 0x25E1F8u;
    SET_GPR_U32(ctx, 31, 0x25E200u);
    ctx->pc = 0x25E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E1F8u;
    // 0x25e1fc: 0x24a5e2e0  addiu       $a1, $a1, -0x1D20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EAC40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EAC40u, 0x25E1F8u, 0x25E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E200u;
label_25e200:
    // 0x25e200: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x25E200u;
    {
        const bool branch_taken_0x25e200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e200) {
            ctx->pc = 0x25E2C0u;
            goto label_25e2c0;
        }
    }
    ctx->pc = 0x25E208u;
label_25e208:
    // 0x25e208: 0x1242001f  beq         $s2, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x25E208u;
    {
        const bool branch_taken_0x25e208 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e208) {
            ctx->pc = 0x25E288u;
            goto label_25e288;
        }
    }
    ctx->pc = 0x25E210u;
    // 0x25e210: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x25e210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x25e214: 0x12420018  beq         $s2, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x25E214u;
    {
        const bool branch_taken_0x25e214 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e214) {
            ctx->pc = 0x25E278u;
            goto label_25e278;
        }
    }
    ctx->pc = 0x25E21Cu;
    // 0x25e21c: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x25e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x25e220: 0x12420011  beq         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x25E220u;
    {
        const bool branch_taken_0x25e220 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e220) {
            ctx->pc = 0x25E268u;
            goto label_25e268;
        }
    }
    ctx->pc = 0x25E228u;
    // 0x25e228: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x25e228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x25e22c: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x25E22Cu;
    {
        const bool branch_taken_0x25e22c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e22c) {
            ctx->pc = 0x25E258u;
            goto label_25e258;
        }
    }
    ctx->pc = 0x25E234u;
    // 0x25e234: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x25e234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25e238: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E238u;
    {
        const bool branch_taken_0x25e238 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x25e238) {
            ctx->pc = 0x25E248u;
            goto label_25e248;
        }
    }
    ctx->pc = 0x25E240u;
    // 0x25e240: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x25E240u;
    {
        const bool branch_taken_0x25e240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e240) {
            ctx->pc = 0x25E290u;
            goto label_25e290;
        }
    }
    ctx->pc = 0x25E248u;
label_25e248:
    // 0x25e248: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25e248u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25e24c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x25E24Cu;
    {
        const bool branch_taken_0x25e24c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E24Cu;
        // 0x25e250: 0x2610db40  addiu       $s0, $s0, -0x24C0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e24c) {
            ctx->pc = 0x25E290u;
            goto label_25e290;
        }
    }
    ctx->pc = 0x25E254u;
    // 0x25e254: 0x0  nop
    ctx->pc = 0x25e254u;
    // NOP
label_25e258:
    // 0x25e258: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25e258u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25e25c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x25E25Cu;
    {
        const bool branch_taken_0x25e25c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E25Cu;
        // 0x25e260: 0x2610db90  addiu       $s0, $s0, -0x2470 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e25c) {
            ctx->pc = 0x25E290u;
            goto label_25e290;
        }
    }
    ctx->pc = 0x25E264u;
    // 0x25e264: 0x0  nop
    ctx->pc = 0x25e264u;
    // NOP
label_25e268:
    // 0x25e268: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25e268u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25e26c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25E26Cu;
    {
        const bool branch_taken_0x25e26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E26Cu;
        // 0x25e270: 0x2610dbe0  addiu       $s0, $s0, -0x2420 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e26c) {
            ctx->pc = 0x25E290u;
            goto label_25e290;
        }
    }
    ctx->pc = 0x25E274u;
    // 0x25e274: 0x0  nop
    ctx->pc = 0x25e274u;
    // NOP
label_25e278:
    // 0x25e278: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25e278u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25e27c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25E27Cu;
    {
        const bool branch_taken_0x25e27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E27Cu;
        // 0x25e280: 0x2610dc30  addiu       $s0, $s0, -0x23D0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e27c) {
            ctx->pc = 0x25E290u;
            goto label_25e290;
        }
    }
    ctx->pc = 0x25E284u;
    // 0x25e284: 0x0  nop
    ctx->pc = 0x25e284u;
    // NOP
label_25e288:
    // 0x25e288: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25e288u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25e28c: 0x2610dc80  addiu       $s0, $s0, -0x2380
    ctx->pc = 0x25e28cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958208));
label_25e290:
    // 0x25e290: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x25e290u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e294: 0x0  nop
    ctx->pc = 0x25e294u;
    // NOP
label_25e298:
    // 0x25e298: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x25E298u;
    SET_GPR_U32(ctx, 31, 0x25E2A0u);
    ctx->pc = 0x25E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E298u;
    // 0x25e29c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x25E298u, 0x25E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E2A0u;
label_25e2a0:
    // 0x25e2a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x25e2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x25e2a4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x25e2a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x25e2a8: 0x2a620009  slti        $v0, $s3, 0x9
    ctx->pc = 0x25e2a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x25e2ac: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25E2ACu;
    {
        const bool branch_taken_0x25e2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2ACu;
        // 0x25e2b0: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e2ac) {
            ctx->pc = 0x25E298u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e298;
        }
    }
    ctx->pc = 0x25E2B4u;
    // 0x25e2b4: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    ctx->pc = 0x25E2B4u;
    {
        const bool branch_taken_0x25e2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e2b4) {
            ctx->pc = 0x25E180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e180;
        }
    }
    ctx->pc = 0x25E2BCu;
    // 0x25e2bc: 0x0  nop
    ctx->pc = 0x25e2bcu;
    // NOP
label_25e2c0:
    // 0x25e2c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25e2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25e2c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25e2c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25e2c8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25e2c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e2cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25e2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e2d0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25e2d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e2d4: 0x3e00008  jr          $ra
    ctx->pc = 0x25E2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E2D4u;
        // 0x25e2d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E2D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E2DCu;
    // 0x25e2dc: 0x0  nop
    ctx->pc = 0x25e2dcu;
    // NOP
    ctx->pc = 0x25e2e0u;
}
