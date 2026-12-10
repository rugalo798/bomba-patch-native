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

// Function: sub_001B2090
// Address: 0x1b2090 - 0x1b2210
void sub_001B2090_0x1b2090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B2090_0x1b2090");
#endif

    switch (ctx->pc) {
        case 0x1b20c0u: goto label_1b20c0;
        case 0x1b20f8u: goto label_1b20f8;
        case 0x1b2118u: goto label_1b2118;
        case 0x1b2130u: goto label_1b2130;
        case 0x1b2140u: goto label_1b2140;
        case 0x1b2148u: goto label_1b2148;
        case 0x1b2154u: goto label_1b2154;
        case 0x1b2178u: goto label_1b2178;
        case 0x1b2180u: goto label_1b2180;
        case 0x1b218cu: goto label_1b218c;
        case 0x1b21a0u: goto label_1b21a0;
        case 0x1b21a8u: goto label_1b21a8;
        case 0x1b21c8u: goto label_1b21c8;
        case 0x1b21e0u: goto label_1b21e0;
        case 0x1b21f0u: goto label_1b21f0;
        case 0x1b21f8u: goto label_1b21f8;
        case 0x1b2200u: goto label_1b2200;
        default: break;
    }

    ctx->pc = 0x1b2090u;

    // 0x1b2090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b2090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b2094: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1b2094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b2098: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1b2098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1b209c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b209cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b20a0: 0x83849c18  lb          $a0, -0x63E8($gp)
    ctx->pc = 0x1b20a0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941720)));
    // 0x1b20a4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B20A4u;
    {
        const bool branch_taken_0x1b20a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B20A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B20A4u;
        // 0x1b20a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b20a4) {
            ctx->pc = 0x1B20C0u;
            goto label_1b20c0;
        }
    }
    ctx->pc = 0x1B20ACu;
    // 0x1b20ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b20acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b20b0: 0x50820003  beql        $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B20B0u;
    {
        const bool branch_taken_0x1b20b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b20b0) {
            ctx->pc = 0x1B20B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B20B0u;
            // 0x1b20b4: 0xa3839c18  sb          $v1, -0x63E8($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294941720), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B20C0u;
            goto label_1b20c0;
        }
    }
    ctx->pc = 0x1B20B8u;
    // 0x1b20b8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x1B20B8u;
    {
        const bool branch_taken_0x1b20b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b20b8) {
            ctx->pc = 0x1B2140u;
            goto label_1b2140;
        }
    }
    ctx->pc = 0x1B20C0u;
label_1b20c0:
    // 0x1b20c0: 0x8f839c1c  lw          $v1, -0x63E4($gp)
    ctx->pc = 0x1b20c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941724)));
    // 0x1b20c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b20c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b20c8: 0x50620035  beql        $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1B20C8u;
    {
        const bool branch_taken_0x1b20c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b20c8) {
            ctx->pc = 0x1B20CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B20C8u;
            // 0x1b20cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B21A0u;
            goto label_1b21a0;
        }
    }
    ctx->pc = 0x1B20D0u;
    // 0x1b20d0: 0x87829c14  lh          $v0, -0x63EC($gp)
    ctx->pc = 0x1b20d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941716)));
    // 0x1b20d4: 0x2442ffd6  addiu       $v0, $v0, -0x2A
    ctx->pc = 0x1b20d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967254));
    // 0x1b20d8: 0xa7829c14  sh          $v0, -0x63EC($gp)
    ctx->pc = 0x1b20d8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294941716), (uint16_t)GPR_U32(ctx, 2));
    // 0x1b20dc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x1b20dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1b20e0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1b20e0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1b20e4: 0x4420001  bltzl       $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B20E4u;
    {
        const bool branch_taken_0x1b20e4 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1b20e4) {
            ctx->pc = 0x1B20E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B20E4u;
            // 0x1b20e8: 0xa7809c14  sh          $zero, -0x63EC($gp) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 28), 4294941716), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B20ECu;
            goto label_1b20ec;
        }
    }
    ctx->pc = 0x1B20ECu;
label_1b20ec:
    // 0x1b20ec: 0x8f849c10  lw          $a0, -0x63F0($gp)
    ctx->pc = 0x1b20ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b20f0: 0xc0794e0  jal         func_1E5380
    ctx->pc = 0x1B20F0u;
    SET_GPR_U32(ctx, 31, 0x1B20F8u);
    ctx->pc = 0x1B20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B20F0u;
    // 0x1b20f4: 0x93859c14  lbu         $a1, -0x63EC($gp) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294941716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5380u, 0x1B20F0u, 0x1B20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B20F8u;
label_1b20f8:
    // 0x1b20f8: 0x87829c14  lh          $v0, -0x63EC($gp)
    ctx->pc = 0x1b20f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294941716)));
    // 0x1b20fc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B20FCu;
    {
        const bool branch_taken_0x1b20fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b20fc) {
            ctx->pc = 0x1B2154u;
            goto label_1b2154;
        }
    }
    ctx->pc = 0x1B2104u;
    // 0x1b2104: 0x8f859c10  lw          $a1, -0x63F0($gp)
    ctx->pc = 0x1b2104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b2108: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2108u;
    {
        const bool branch_taken_0x1b2108 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2108) {
            ctx->pc = 0x1B211Cu;
            goto label_1b211c;
        }
    }
    ctx->pc = 0x1B2110u;
    // 0x1b2110: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x1B2110u;
    SET_GPR_U32(ctx, 31, 0x1B2118u);
    ctx->pc = 0x1B2114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2110u;
    // 0x1b2114: 0x8f849c0c  lw          $a0, -0x63F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x1B2110u, 0x1B2118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2118u;
label_1b2118:
    // 0x1b2118: 0xaf809c10  sw          $zero, -0x63F0($gp)
    ctx->pc = 0x1b2118u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941712), GPR_U32(ctx, 0));
label_1b211c:
    // 0x1b211c: 0x8f849c0c  lw          $a0, -0x63F4($gp)
    ctx->pc = 0x1b211cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    // 0x1b2120: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B2120u;
    {
        const bool branch_taken_0x1b2120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2120) {
            ctx->pc = 0x1B2134u;
            goto label_1b2134;
        }
    }
    ctx->pc = 0x1B2128u;
    // 0x1b2128: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1B2128u;
    SET_GPR_U32(ctx, 31, 0x1B2130u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1B2128u, 0x1B2130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2130u;
label_1b2130:
    // 0x1b2130: 0xaf809c0c  sw          $zero, -0x63F4($gp)
    ctx->pc = 0x1b2130u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941708), GPR_U32(ctx, 0));
label_1b2134:
    // 0x1b2134: 0xa3809c18  sb          $zero, -0x63E8($gp)
    ctx->pc = 0x1b2134u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941720), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b2138: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1B2138u;
    {
        const bool branch_taken_0x1b2138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B213Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2138u;
        // 0x1b213c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2138) {
            ctx->pc = 0x1B2154u;
            goto label_1b2154;
        }
    }
    ctx->pc = 0x1B2140u;
label_1b2140:
    // 0x1b2140: 0xc07bc08  jal         func_1EF020
    ctx->pc = 0x1B2140u;
    SET_GPR_U32(ctx, 31, 0x1B2148u);
    ctx->pc = 0x1EF020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF020u, 0x1B2140u, 0x1B2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2148u;
label_1b2148:
    // 0x1b2148: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B2148u;
    {
        const bool branch_taken_0x1b2148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b2148) {
            ctx->pc = 0x1B21F0u;
            goto label_1b21f0;
        }
    }
    ctx->pc = 0x1B2150u;
    // 0x1b2150: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1b2150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1b2154:
    // 0x1b2154: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2158: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B2158u;
    {
        const bool branch_taken_0x1b2158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b2158) {
            ctx->pc = 0x1B2198u;
            goto label_1b2198;
        }
    }
    ctx->pc = 0x1B2160u;
    // 0x1b2160: 0x8f848094  lw          $a0, -0x7F6C($gp)
    ctx->pc = 0x1b2160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934676)));
    // 0x1b2164: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b2164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b2168: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B2168u;
    {
        const bool branch_taken_0x1b2168 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b2168) {
            ctx->pc = 0x1B2198u;
            goto label_1b2198;
        }
    }
    ctx->pc = 0x1B2170u;
    // 0x1b2170: 0xc0856dc  jal         func_215B70
    ctx->pc = 0x1B2170u;
    SET_GPR_U32(ctx, 31, 0x1B2178u);
    ctx->pc = 0x215B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215B70u, 0x1B2170u, 0x1B2178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2178u;
label_1b2178:
    // 0x1b2178: 0xc077578  jal         func_1DD5E0
    ctx->pc = 0x1B2178u;
    SET_GPR_U32(ctx, 31, 0x1B2180u);
    ctx->pc = 0x1B217Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2178u;
    // 0x1b217c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD5E0u, 0x1B2178u, 0x1B2180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2180u;
label_1b2180:
    // 0x1b2180: 0x8f858098  lw          $a1, -0x7F68($gp)
    ctx->pc = 0x1b2180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934680)));
    // 0x1b2184: 0xc0774ec  jal         func_1DD3B0
    ctx->pc = 0x1B2184u;
    SET_GPR_U32(ctx, 31, 0x1B218Cu);
    ctx->pc = 0x1B2188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2184u;
    // 0x1b2188: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD3B0u, 0x1B2184u, 0x1B218Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B218Cu;
label_1b218c:
    // 0x1b218c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b218cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b2190: 0xaf828098  sw          $v0, -0x7F68($gp)
    ctx->pc = 0x1b2190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934680), GPR_U32(ctx, 2));
    // 0x1b2194: 0xaf828094  sw          $v0, -0x7F6C($gp)
    ctx->pc = 0x1b2194u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294934676), GPR_U32(ctx, 2));
label_1b2198:
    // 0x1b2198: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1B2198u;
    {
        const bool branch_taken_0x1b2198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B219Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2198u;
        // 0x1b219c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2198) {
            ctx->pc = 0x1B2200u;
            goto label_1b2200;
        }
    }
    ctx->pc = 0x1B21A0u;
label_1b21a0:
    // 0x1b21a0: 0xc05356c  jal         func_14D5B0
    ctx->pc = 0x1B21A0u;
    SET_GPR_U32(ctx, 31, 0x1B21A8u);
    ctx->pc = 0x1B21A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21A0u;
    // 0x1b21a4: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D5B0u, 0x1B21A0u, 0x1B21A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21A8u;
label_1b21a8:
    // 0x1b21a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b21a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b21ac: 0x1443ffe9  bne         $v0, $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B21ACu;
    {
        const bool branch_taken_0x1b21ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b21ac) {
            ctx->pc = 0x1B2154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2154;
        }
    }
    ctx->pc = 0x1B21B4u;
    // 0x1b21b4: 0x8f859c10  lw          $a1, -0x63F0($gp)
    ctx->pc = 0x1b21b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941712)));
    // 0x1b21b8: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B21B8u;
    {
        const bool branch_taken_0x1b21b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b21b8) {
            ctx->pc = 0x1B21CCu;
            goto label_1b21cc;
        }
    }
    ctx->pc = 0x1B21C0u;
    // 0x1b21c0: 0xc079068  jal         func_1E41A0
    ctx->pc = 0x1B21C0u;
    SET_GPR_U32(ctx, 31, 0x1B21C8u);
    ctx->pc = 0x1B21C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B21C0u;
    // 0x1b21c4: 0x8f849c0c  lw          $a0, -0x63F4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E41A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E41A0u, 0x1B21C0u, 0x1B21C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21C8u;
label_1b21c8:
    // 0x1b21c8: 0xaf809c10  sw          $zero, -0x63F0($gp)
    ctx->pc = 0x1b21c8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941712), GPR_U32(ctx, 0));
label_1b21cc:
    // 0x1b21cc: 0x8f849c0c  lw          $a0, -0x63F4($gp)
    ctx->pc = 0x1b21ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941708)));
    // 0x1b21d0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B21D0u;
    {
        const bool branch_taken_0x1b21d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b21d0) {
            ctx->pc = 0x1B21E4u;
            goto label_1b21e4;
        }
    }
    ctx->pc = 0x1B21D8u;
    // 0x1b21d8: 0xc0790e4  jal         func_1E4390
    ctx->pc = 0x1B21D8u;
    SET_GPR_U32(ctx, 31, 0x1B21E0u);
    ctx->pc = 0x1E4390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4390u, 0x1B21D8u, 0x1B21E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21E0u;
label_1b21e0:
    // 0x1b21e0: 0xaf809c0c  sw          $zero, -0x63F4($gp)
    ctx->pc = 0x1b21e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941708), GPR_U32(ctx, 0));
label_1b21e4:
    // 0x1b21e4: 0xa3809c18  sb          $zero, -0x63E8($gp)
    ctx->pc = 0x1b21e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941720), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b21e8: 0x1000ffda  b           . + 4 + (-0x26 << 2)
    ctx->pc = 0x1B21E8u;
    {
        const bool branch_taken_0x1b21e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B21ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B21E8u;
        // 0x1b21ec: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b21e8) {
            ctx->pc = 0x1B2154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2154;
        }
    }
    ctx->pc = 0x1B21F0u;
label_1b21f0:
    // 0x1b21f0: 0xc07bc04  jal         func_1EF010
    ctx->pc = 0x1B21F0u;
    SET_GPR_U32(ctx, 31, 0x1B21F8u);
    ctx->pc = 0x1EF010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF010u, 0x1B21F0u, 0x1B21F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B21F8u;
label_1b21f8:
    // 0x1b21f8: 0x1000ffd6  b           . + 4 + (-0x2A << 2)
    ctx->pc = 0x1B21F8u;
    {
        const bool branch_taken_0x1b21f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B21FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B21F8u;
        // 0x1b21fc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b21f8) {
            ctx->pc = 0x1B2154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b2154;
        }
    }
    ctx->pc = 0x1B2200u;
label_1b2200:
    // 0x1b2200: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1b2200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b2204: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b2204u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2208: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B220Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2208u;
        // 0x1b220c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2210u;
}
