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

// Function: sub_002A10B0
// Address: 0x2a10b0 - 0x2a1410
void sub_002A10B0_0x2a10b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A10B0_0x2a10b0");
#endif

    switch (ctx->pc) {
        case 0x2a10d4u: goto label_2a10d4;
        case 0x2a10fcu: goto label_2a10fc;
        case 0x2a1104u: goto label_2a1104;
        case 0x2a1144u: goto label_2a1144;
        case 0x2a1150u: goto label_2a1150;
        case 0x2a115cu: goto label_2a115c;
        case 0x2a1168u: goto label_2a1168;
        case 0x2a1174u: goto label_2a1174;
        case 0x2a1180u: goto label_2a1180;
        case 0x2a1188u: goto label_2a1188;
        case 0x2a11c8u: goto label_2a11c8;
        case 0x2a11d8u: goto label_2a11d8;
        case 0x2a11e8u: goto label_2a11e8;
        case 0x2a11f8u: goto label_2a11f8;
        case 0x2a1208u: goto label_2a1208;
        case 0x2a1228u: goto label_2a1228;
        case 0x2a1230u: goto label_2a1230;
        case 0x2a126cu: goto label_2a126c;
        case 0x2a1294u: goto label_2a1294;
        case 0x2a12b0u: goto label_2a12b0;
        case 0x2a12bcu: goto label_2a12bc;
        case 0x2a12fcu: goto label_2a12fc;
        case 0x2a1304u: goto label_2a1304;
        case 0x2a1348u: goto label_2a1348;
        case 0x2a1370u: goto label_2a1370;
        case 0x2a1390u: goto label_2a1390;
        case 0x2a139cu: goto label_2a139c;
        case 0x2a13dcu: goto label_2a13dc;
        case 0x2a13e4u: goto label_2a13e4;
        case 0x2a13ecu: goto label_2a13ec;
        default: break;
    }

    ctx->pc = 0x2a10b0u;

    // 0x2a10b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a10b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a10b4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a10b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a10b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a10b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a10bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a10bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a10c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2a10c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a10c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a10c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a10cc: 0xc0a85c8  jal         func_2A1720
    ctx->pc = 0x2A10CCu;
    SET_GPR_U32(ctx, 31, 0x2A10D4u);
    ctx->pc = 0x2A10D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A10CCu;
    // 0x2a10d0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1720u, 0x2A10CCu, 0x2A10D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A10D4u;
label_2a10d4:
    // 0x2a10d4: 0x2e21000a  sltiu       $at, $s1, 0xA
    ctx->pc = 0x2a10d4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2a10d8: 0x102000c5  beqz        $at, . + 4 + (0xC5 << 2)
    ctx->pc = 0x2A10D8u;
    {
        const bool branch_taken_0x2a10d8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a10d8) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A10E0u;
    // 0x2a10e0: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2a10e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2a10e4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2a10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2a10e8: 0x2463af50  addiu       $v1, $v1, -0x50B0
    ctx->pc = 0x2a10e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946640));
    // 0x2a10ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a10ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2a10f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2a10f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a10f4: 0x400008  jr          $v0
    ctx->pc = 0x2A10F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2A10FCu: goto label_2a10fc;
            case 0x2A1180u: goto label_2a1180;
            case 0x2A1228u: goto label_2a1228;
            case 0x2A126Cu: goto label_2a126c;
            case 0x2A12FCu: goto label_2a12fc;
            case 0x2A1348u: goto label_2a1348;
            case 0x2A13DCu: goto label_2a13dc;
            case 0x2A13E4u: goto label_2a13e4;
            case 0x2A13ECu: goto label_2a13ec;
            case 0x2A13F0u: goto label_2a13f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A10F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2A10FCu;
label_2a10fc:
    // 0x2a10fc: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A10FCu;
    SET_GPR_U32(ctx, 31, 0x2A1104u);
    ctx->pc = 0x2A1100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A10FCu;
    // 0x2a1100: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A10FCu, 0x2A1104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1104u;
label_2a1104:
    // 0x2a1104: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2a1104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a1108: 0x5043001a  beql        $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A1108u;
    {
        const bool branch_taken_0x2a1108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a1108) {
            ctx->pc = 0x2A110Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1108u;
            // 0x2a110c: 0x3c0244fa  lui         $v0, 0x44FA (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1174u;
            goto label_2a1174;
        }
    }
    ctx->pc = 0x2A1110u;
    // 0x2a1110: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2a1110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a1114: 0x50430014  beql        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A1114u;
    {
        const bool branch_taken_0x2a1114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a1114) {
            ctx->pc = 0x2A1118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1114u;
            // 0x2a1118: 0x3c02447a  lui         $v0, 0x447A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1168u;
            goto label_2a1168;
        }
    }
    ctx->pc = 0x2A111Cu;
    // 0x2a111c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2a111cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a1120: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2A1120u;
    {
        const bool branch_taken_0x2a1120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a1120) {
            ctx->pc = 0x2A1124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1120u;
            // 0x2a1124: 0x3c024448  lui         $v0, 0x4448 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A115Cu;
            goto label_2a115c;
        }
    }
    ctx->pc = 0x2A1128u;
    // 0x2a1128: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a1128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a112c: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A112Cu;
    {
        const bool branch_taken_0x2a112c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a112c) {
            ctx->pc = 0x2A1130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A112Cu;
            // 0x2a1130: 0x3c02442f  lui         $v0, 0x442F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1150u;
            goto label_2a1150;
        }
    }
    ctx->pc = 0x2A1134u;
    // 0x2a1134: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1134u;
    {
        const bool branch_taken_0x2a1134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1134) {
            ctx->pc = 0x2A1138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1134u;
            // 0x2a1138: 0x3c0243c8  lui         $v0, 0x43C8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1144u;
            goto label_2a1144;
        }
    }
    ctx->pc = 0x2A113Cu;
    // 0x2a113c: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x2A113Cu;
    {
        const bool branch_taken_0x2a113c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A113Cu;
        // 0x2a1140: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a113c) {
            ctx->pc = 0x2A13F4u;
            goto label_2a13f4;
        }
    }
    ctx->pc = 0x2A1144u;
label_2a1144:
    // 0x2a1144: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a1144u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a1148: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x2A1148u;
    {
        const bool branch_taken_0x2a1148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1148) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A1150u;
label_2a1150:
    // 0x2a1150: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a1150u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a1154: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x2A1154u;
    {
        const bool branch_taken_0x2a1154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1154) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A115Cu;
label_2a115c:
    // 0x2a115c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a115cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a1160: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x2A1160u;
    {
        const bool branch_taken_0x2a1160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1160) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A1168u;
label_2a1168:
    // 0x2a1168: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a1168u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a116c: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x2A116Cu;
    {
        const bool branch_taken_0x2a116c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a116c) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A1174u;
label_2a1174:
    // 0x2a1174: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a1174u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a1178: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x2A1178u;
    {
        const bool branch_taken_0x2a1178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1178) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A1180u;
label_2a1180:
    // 0x2a1180: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A1180u;
    SET_GPR_U32(ctx, 31, 0x2A1188u);
    ctx->pc = 0x2A1184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1180u;
    // 0x2a1184: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A1180u, 0x2A1188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1188u;
label_2a1188:
    // 0x2a1188: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2a1188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2a118c: 0x1043001e  beq         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x2A118Cu;
    {
        const bool branch_taken_0x2a118c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a118c) {
            ctx->pc = 0x2A1208u;
            goto label_2a1208;
        }
    }
    ctx->pc = 0x2A1194u;
    // 0x2a1194: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2a1194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a1198: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x2A1198u;
    {
        const bool branch_taken_0x2a1198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a1198) {
            ctx->pc = 0x2A11F8u;
            goto label_2a11f8;
        }
    }
    ctx->pc = 0x2A11A0u;
    // 0x2a11a0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2a11a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a11a4: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A11A4u;
    {
        const bool branch_taken_0x2a11a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a11a4) {
            ctx->pc = 0x2A11E8u;
            goto label_2a11e8;
        }
    }
    ctx->pc = 0x2A11ACu;
    // 0x2a11ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a11acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a11b0: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A11B0u;
    {
        const bool branch_taken_0x2a11b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2a11b0) {
            ctx->pc = 0x2A11D8u;
            goto label_2a11d8;
        }
    }
    ctx->pc = 0x2A11B8u;
    // 0x2a11b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A11B8u;
    {
        const bool branch_taken_0x2a11b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a11b8) {
            ctx->pc = 0x2A11C8u;
            goto label_2a11c8;
        }
    }
    ctx->pc = 0x2A11C0u;
    // 0x2a11c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2A11C0u;
    {
        const bool branch_taken_0x2a11c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a11c0) {
            ctx->pc = 0x2A1210u;
            goto label_2a1210;
        }
    }
    ctx->pc = 0x2A11C8u;
label_2a11c8:
    // 0x2a11c8: 0x3c0243c8  lui         $v0, 0x43C8
    ctx->pc = 0x2a11c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17352 << 16));
    // 0x2a11cc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a11ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a11d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2A11D0u;
    {
        const bool branch_taken_0x2a11d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a11d0) {
            ctx->pc = 0x2A1210u;
            goto label_2a1210;
        }
    }
    ctx->pc = 0x2A11D8u;
label_2a11d8:
    // 0x2a11d8: 0x3c02442f  lui         $v0, 0x442F
    ctx->pc = 0x2a11d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17455 << 16));
    // 0x2a11dc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a11dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a11e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A11E0u;
    {
        const bool branch_taken_0x2a11e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a11e0) {
            ctx->pc = 0x2A1210u;
            goto label_2a1210;
        }
    }
    ctx->pc = 0x2A11E8u;
label_2a11e8:
    // 0x2a11e8: 0x3c024448  lui         $v0, 0x4448
    ctx->pc = 0x2a11e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17480 << 16));
    // 0x2a11ec: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a11ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a11f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A11F0u;
    {
        const bool branch_taken_0x2a11f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a11f0) {
            ctx->pc = 0x2A1210u;
            goto label_2a1210;
        }
    }
    ctx->pc = 0x2A11F8u;
label_2a11f8:
    // 0x2a11f8: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x2a11f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x2a11fc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a11fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2a1200: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1200u;
    {
        const bool branch_taken_0x2a1200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1200) {
            ctx->pc = 0x2A1210u;
            goto label_2a1210;
        }
    }
    ctx->pc = 0x2A1208u;
label_2a1208:
    // 0x2a1208: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x2a1208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x2a120c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2a120cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_2a1210:
    // 0x2a1210: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x2a1210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a1214: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x2a1214u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1218: 0x4501ffd9  bc1t        . + 4 + (-0x27 << 2)
    ctx->pc = 0x2A1218u;
    {
        const bool branch_taken_0x2a1218 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1218) {
            ctx->pc = 0x2A1180u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a1180;
        }
    }
    ctx->pc = 0x2A1220u;
    // 0x2a1220: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2A1220u;
    {
        const bool branch_taken_0x2a1220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1220) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A1228u;
label_2a1228:
    // 0x2a1228: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A1228u;
    SET_GPR_U32(ctx, 31, 0x2A1230u);
    ctx->pc = 0x2A122Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1228u;
    // 0x2a122c: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A1228u, 0x2A1230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1230u;
label_2a1230:
    // 0x2a1230: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1230u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1234: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x2a1234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x2a1238: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2a1238u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2a123c: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x2a123cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x2a1240: 0x34444000  ori         $a0, $v0, 0x4000
    ctx->pc = 0x2a1240u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x2a1244: 0x3c02457a  lui         $v0, 0x457A
    ctx->pc = 0x2a1244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17786 << 16));
    // 0x2a1248: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x2a1248u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a124c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2a124cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1250: 0x0  nop
    ctx->pc = 0x2a1250u;
    // NOP
    // 0x2a1254: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x2a1254u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x2a1258: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2a1258u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a125c: 0x0  nop
    ctx->pc = 0x2a125cu;
    // NOP
    // 0x2a1260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1264: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x2A1264u;
    {
        const bool branch_taken_0x2a1264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1264u;
        // 0x2a1268: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1264) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A126Cu;
label_2a126c:
    // 0x2a126c: 0xc6010084  lwc1        $f1, 0x84($s0)
    ctx->pc = 0x2a126cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a1270: 0x3c02465a  lui         $v0, 0x465A
    ctx->pc = 0x2a1270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18010 << 16));
    // 0x2a1274: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a1274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a1278: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1278u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a127c: 0x0  nop
    ctx->pc = 0x2a127cu;
    // NOP
    // 0x2a1280: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a1280u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1284: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1284u;
    {
        const bool branch_taken_0x2a1284 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1284) {
            ctx->pc = 0x2A1288u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1284u;
            // 0x2a1288: 0x3c02457a  lui         $v0, 0x457A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17786 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1294u;
            goto label_2a1294;
        }
    }
    ctx->pc = 0x2A128Cu;
    // 0x2a128c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A128Cu;
    {
        const bool branch_taken_0x2a128c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A128Cu;
        // 0x2a1290: 0xe6000084  swc1        $f0, 0x84($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a128c) {
            ctx->pc = 0x2A12B4u;
            goto label_2a12b4;
        }
    }
    ctx->pc = 0x2A1294u;
label_2a1294:
    // 0x2a1294: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1294u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1298: 0x0  nop
    ctx->pc = 0x2a1298u;
    // NOP
    // 0x2a129c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a129cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a12a0: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A12A0u;
    {
        const bool branch_taken_0x2a12a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a12a0) {
            ctx->pc = 0x2A12A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A12A0u;
            // 0x2a12a4: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A12B0u;
            goto label_2a12b0;
        }
    }
    ctx->pc = 0x2A12A8u;
    // 0x2a12a8: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2A12A8u;
    {
        const bool branch_taken_0x2a12a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a12a8) {
            ctx->pc = 0x2A12B0u;
            goto label_2a12b0;
        }
    }
    ctx->pc = 0x2A12B0u;
label_2a12b0:
    // 0x2a12b0: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x2a12b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
label_2a12b4:
    // 0x2a12b4: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A12B4u;
    SET_GPR_U32(ctx, 31, 0x2A12BCu);
    ctx->pc = 0x2A12B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A12B4u;
    // 0x2a12b8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A12B4u, 0x2A12BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A12BCu;
label_2a12bc:
    // 0x2a12bc: 0xc6010084  lwc1        $f1, 0x84($s0)
    ctx->pc = 0x2a12bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a12c0: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x2a12c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x2a12c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a12c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a12c8: 0x3c03442f  lui         $v1, 0x442F
    ctx->pc = 0x2a12c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17455 << 16));
    // 0x2a12cc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a12ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a12d0: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2a12d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2a12d4: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x2a12d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x2a12d8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2a12d8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x2a12dc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x2a12dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x2a12e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a12e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a12e4: 0x0  nop
    ctx->pc = 0x2a12e4u;
    // NOP
    // 0x2a12e8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a12e8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a12ec: 0x0  nop
    ctx->pc = 0x2a12ecu;
    // NOP
    // 0x2a12f0: 0x0  nop
    ctx->pc = 0x2a12f0u;
    // NOP
    // 0x2a12f4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2A12F4u;
    {
        const bool branch_taken_0x2a12f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A12F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A12F4u;
        // 0x2a12f8: 0x46001500  add.s       $f20, $f2, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a12f4) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A12FCu;
label_2a12fc:
    // 0x2a12fc: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A12FCu;
    SET_GPR_U32(ctx, 31, 0x2A1304u);
    ctx->pc = 0x2A1300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A12FCu;
    // 0x2a1300: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A12FCu, 0x2A1304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A1304u;
label_2a1304:
    // 0x2a1304: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x2a1304u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a1308: 0x3c0342c8  lui         $v1, 0x42C8
    ctx->pc = 0x2a1308u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17096 << 16));
    // 0x2a130c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x2a130cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x2a1310: 0x3c02447a  lui         $v0, 0x447A
    ctx->pc = 0x2a1310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17530 << 16));
    // 0x2a1314: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1314u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1318: 0x0  nop
    ctx->pc = 0x2a1318u;
    // NOP
    // 0x2a131c: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x2a131cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x2a1320: 0x3c02468c  lui         $v0, 0x468C
    ctx->pc = 0x2a1320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18060 << 16));
    // 0x2a1324: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x2a1324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x2a1328: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x2a1328u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2a132c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a132cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1330: 0x0  nop
    ctx->pc = 0x2a1330u;
    // NOP
    // 0x2a1334: 0x46011043  div.s       $f1, $f2, $f1
    ctx->pc = 0x2a1334u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[2], ctx->f[1]); }
    // 0x2a1338: 0x0  nop
    ctx->pc = 0x2a1338u;
    // NOP
    // 0x2a133c: 0x0  nop
    ctx->pc = 0x2a133cu;
    // NOP
    // 0x2a1340: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x2A1340u;
    {
        const bool branch_taken_0x2a1340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A1344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1340u;
        // 0x2a1344: 0x46010500  add.s       $f20, $f0, $f1 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1340) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A1348u;
label_2a1348:
    // 0x2a1348: 0xc6010084  lwc1        $f1, 0x84($s0)
    ctx->pc = 0x2a1348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a134c: 0x3c024694  lui         $v0, 0x4694
    ctx->pc = 0x2a134cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18068 << 16));
    // 0x2a1350: 0x34427000  ori         $v0, $v0, 0x7000
    ctx->pc = 0x2a1350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28672);
    // 0x2a1354: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1358: 0x0  nop
    ctx->pc = 0x2a1358u;
    // NOP
    // 0x2a135c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a135cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1360: 0x45030003  bc1tl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1360u;
    {
        const bool branch_taken_0x2a1360 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1360) {
            ctx->pc = 0x2A1364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1360u;
            // 0x2a1364: 0x3c02468c  lui         $v0, 0x468C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18060 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1370u;
            goto label_2a1370;
        }
    }
    ctx->pc = 0x2A1368u;
    // 0x2a1368: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A1368u;
    {
        const bool branch_taken_0x2a1368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A136Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1368u;
        // 0x2a136c: 0xe6000084  swc1        $f0, 0x84($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a1368) {
            ctx->pc = 0x2A1394u;
            goto label_2a1394;
        }
    }
    ctx->pc = 0x2A1370u;
label_2a1370:
    // 0x2a1370: 0x3442a000  ori         $v0, $v0, 0xA000
    ctx->pc = 0x2a1370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40960);
    // 0x2a1374: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a1374u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a1378: 0x0  nop
    ctx->pc = 0x2a1378u;
    // NOP
    // 0x2a137c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a137cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a1380: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2A1380u;
    {
        const bool branch_taken_0x2a1380 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a1380) {
            ctx->pc = 0x2A1384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A1380u;
            // 0x2a1384: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A1390u;
            goto label_2a1390;
        }
    }
    ctx->pc = 0x2A1388u;
    // 0x2a1388: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2A1388u;
    {
        const bool branch_taken_0x2a1388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a1388) {
            ctx->pc = 0x2A1390u;
            goto label_2a1390;
        }
    }
    ctx->pc = 0x2A1390u;
label_2a1390:
    // 0x2a1390: 0xe6000084  swc1        $f0, 0x84($s0)
    ctx->pc = 0x2a1390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 132), bits); }
label_2a1394:
    // 0x2a1394: 0xc2e1a38  jal         func_B868E0
    ctx->pc = 0x2A1394u;
    SET_GPR_U32(ctx, 31, 0x2A139Cu);
    ctx->pc = 0x2A1398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A1394u;
    // 0x2a1398: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0xB868E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xB868E0u, 0x2A1394u, 0x2A139Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A139Cu;
label_2a139c:
    // 0x2a139c: 0xc6010084  lwc1        $f1, 0x84($s0)
    ctx->pc = 0x2a139cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a13a0: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x2a13a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x2a13a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a13a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a13a8: 0x3c03442f  lui         $v1, 0x442F
    ctx->pc = 0x2a13a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17455 << 16));
    // 0x2a13ac: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2a13acu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2a13b0: 0x468000e0  cvt.s.w     $f3, $f0
    ctx->pc = 0x2a13b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x2a13b4: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x2a13b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x2a13b8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x2a13b8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x2a13bc: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x2a13bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x2a13c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a13c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a13c4: 0x0  nop
    ctx->pc = 0x2a13c4u;
    // NOP
    // 0x2a13c8: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x2a13c8u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x2a13cc: 0x0  nop
    ctx->pc = 0x2a13ccu;
    // NOP
    // 0x2a13d0: 0x0  nop
    ctx->pc = 0x2a13d0u;
    // NOP
    // 0x2a13d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A13D4u;
    {
        const bool branch_taken_0x2a13d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A13D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A13D4u;
        // 0x2a13d8: 0x46001500  add.s       $f20, $f2, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a13d4) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A13DCu;
label_2a13dc:
    // 0x2a13dc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A13DCu;
    {
        const bool branch_taken_0x2a13dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A13E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A13DCu;
        // 0x2a13e0: 0xc6140084  lwc1        $f20, 0x84($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a13dc) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A13E4u;
label_2a13e4:
    // 0x2a13e4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A13E4u;
    {
        const bool branch_taken_0x2a13e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A13E4u;
        // 0x2a13e8: 0xc6140080  lwc1        $f20, 0x80($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a13e4) {
            ctx->pc = 0x2A13F0u;
            goto label_2a13f0;
        }
    }
    ctx->pc = 0x2A13ECu;
label_2a13ec:
    // 0x2a13ec: 0xc6140080  lwc1        $f20, 0x80($s0)
    ctx->pc = 0x2a13ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2a13f0:
    // 0x2a13f0: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x2a13f0u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_2a13f4:
    // 0x2a13f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a13f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a13f8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a13f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a13fc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a13fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a1400: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a1400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a1404: 0x3e00008  jr          $ra
    ctx->pc = 0x2A1404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A1404u;
        // 0x2a1408: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A1404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A140Cu;
    // 0x2a140c: 0x0  nop
    ctx->pc = 0x2a140cu;
    // NOP
    ctx->pc = 0x2a1410u;
}
