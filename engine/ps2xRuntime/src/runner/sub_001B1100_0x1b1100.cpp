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

// Function: sub_001B1100
// Address: 0x1b1100 - 0x1b1270
void sub_001B1100_0x1b1100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1100_0x1b1100");
#endif

    switch (ctx->pc) {
        case 0x1b1138u: goto label_1b1138;
        case 0x1b1160u: goto label_1b1160;
        case 0x1b1168u: goto label_1b1168;
        case 0x1b1178u: goto label_1b1178;
        case 0x1b1184u: goto label_1b1184;
        case 0x1b1190u: goto label_1b1190;
        case 0x1b119cu: goto label_1b119c;
        case 0x1b11a8u: goto label_1b11a8;
        case 0x1b11c8u: goto label_1b11c8;
        case 0x1b120cu: goto label_1b120c;
        case 0x1b1214u: goto label_1b1214;
        case 0x1b1220u: goto label_1b1220;
        case 0x1b1228u: goto label_1b1228;
        case 0x1b1238u: goto label_1b1238;
        case 0x1b1240u: goto label_1b1240;
        default: break;
    }

    ctx->pc = 0x1b1100u;

    // 0x1b1100: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1b1100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1b1104: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1b1104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1b1108: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1b1108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1b110c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b110cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b1110: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b1110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b1114: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1b1114u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1118: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b1118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b111c: 0x34440029  ori         $a0, $v0, 0x29
    ctx->pc = 0x1b111cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)41);
    // 0x1b1120: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b1120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b1124: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b1124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b1128: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b1128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b112c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b112cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b1130: 0xc072f9c  jal         func_1CBE70
    ctx->pc = 0x1B1130u;
    SET_GPR_U32(ctx, 31, 0x1B1138u);
    ctx->pc = 0x1B1134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1130u;
    // 0x1b1134: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBE70u, 0x1B1130u, 0x1B1138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1138u;
label_1b1138:
    // 0x1b1138: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1b1138u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b113c: 0x3c150050  lui         $s5, 0x50
    ctx->pc = 0x1b113cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)80 << 16));
    // 0x1b1140: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x1b1140u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x1b1144: 0x3c11003b  lui         $s1, 0x3B
    ctx->pc = 0x1b1144u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)59 << 16));
    // 0x1b1148: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1b1148u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1b114c: 0x26b52370  addiu       $s5, $s5, 0x2370
    ctx->pc = 0x1b114cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 9072));
    // 0x1b1150: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1b1150u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1b1154: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b1154u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1158: 0x26313958  addiu       $s1, $s1, 0x3958
    ctx->pc = 0x1b1158u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14680));
    // 0x1b115c: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x1b115cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1b1160:
    // 0x1b1160: 0xc0738fc  jal         func_1CE3F0
    ctx->pc = 0x1B1160u;
    SET_GPR_U32(ctx, 31, 0x1B1168u);
    ctx->pc = 0x1B1164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1160u;
    // 0x1b1164: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3F0u, 0x1B1160u, 0x1B1168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1168u;
label_1b1168:
    // 0x1b1168: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1b1168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b116c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b116cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1170: 0xc0738a8  jal         func_1CE2A0
    ctx->pc = 0x1B1170u;
    SET_GPR_U32(ctx, 31, 0x1B1178u);
    ctx->pc = 0x1B1174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1170u;
    // 0x1b1174: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE2A0u, 0x1B1170u, 0x1B1178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1178u;
label_1b1178:
    // 0x1b1178: 0x86a50060  lh          $a1, 0x60($s5)
    ctx->pc = 0x1b1178u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 96)));
    // 0x1b117c: 0xc073878  jal         func_1CE1E0
    ctx->pc = 0x1B117Cu;
    SET_GPR_U32(ctx, 31, 0x1B1184u);
    ctx->pc = 0x1B1180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B117Cu;
    // 0x1b1180: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1E0u, 0x1B117Cu, 0x1B1184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1184u;
label_1b1184:
    // 0x1b1184: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b1184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1188: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B1188u;
    SET_GPR_U32(ctx, 31, 0x1B1190u);
    ctx->pc = 0x1B118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1188u;
    // 0x1b118c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B1188u, 0x1B1190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1190u;
label_1b1190:
    // 0x1b1190: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b1190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1194: 0xc073820  jal         func_1CE080
    ctx->pc = 0x1B1194u;
    SET_GPR_U32(ctx, 31, 0x1B119Cu);
    ctx->pc = 0x1B1198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1194u;
    // 0x1b1198: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE080u, 0x1B1194u, 0x1B119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B119Cu;
label_1b119c:
    // 0x1b119c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b119cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b11a0: 0xc0736d8  jal         func_1CDB60
    ctx->pc = 0x1B11A0u;
    SET_GPR_U32(ctx, 31, 0x1B11A8u);
    ctx->pc = 0x1B11A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B11A0u;
    // 0x1b11a4: 0xae120000  sw          $s2, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB60u, 0x1B11A0u, 0x1B11A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B11A8u;
label_1b11a8:
    // 0x1b11a8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1b11a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b11ac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B11ACu;
    {
        const bool branch_taken_0x1b11ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b11ac) {
            ctx->pc = 0x1B11B8u;
            goto label_1b11b8;
        }
    }
    ctx->pc = 0x1B11B4u;
    // 0x1b11b4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b11b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b11b8:
    // 0x1b11b8: 0x8f849c04  lw          $a0, -0x63FC($gp)
    ctx->pc = 0x1b11b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941700)));
    // 0x1b11bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b11bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b11c0: 0x50830014  beql        $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B11C0u;
    {
        const bool branch_taken_0x1b11c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b11c0) {
            ctx->pc = 0x1B11C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B11C0u;
            // 0x1b11c4: 0xc6b4006c  lwc1        $f20, 0x6C($s5) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B1214u;
            goto label_1b1214;
        }
    }
    ctx->pc = 0x1B11C8u;
label_1b11c8:
    // 0x1b11c8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b11c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b11cc: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x1b11ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b11d0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b11d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b11d4: 0x1460ffe2  bnez        $v1, . + 4 + (-0x1E << 2)
    ctx->pc = 0x1B11D4u;
    {
        const bool branch_taken_0x1b11d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B11D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B11D4u;
        // 0x1b11d8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b11d4) {
            ctx->pc = 0x1B1160u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1160;
        }
    }
    ctx->pc = 0x1B11DCu;
    // 0x1b11dc: 0xe6d40008  swc1        $f20, 0x8($s6)
    ctx->pc = 0x1b11dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 8), bits); }
    // 0x1b11e0: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x1b11e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b11e4: 0x92c70018  lbu         $a3, 0x18($s6)
    ctx->pc = 0x1b11e4u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x1b11e8: 0x64060001  daddiu      $a2, $zero, 0x1
    ctx->pc = 0x1b11e8u;
    SET_GPR_S64(ctx, 6, (int64_t)GPR_S64(ctx, 0) + (int64_t)(int32_t)1);
    // 0x1b11ec: 0x3c034320  lui         $v1, 0x4320
    ctx->pc = 0x1b11ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17184 << 16));
    // 0x1b11f0: 0xe42024  and         $a0, $a3, $a0
    ctx->pc = 0x1b11f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x1b11f4: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x1b11f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x1b11f8: 0xa2c40018  sb          $a0, 0x18($s6)
    ctx->pc = 0x1b11f8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x1b11fc: 0xaec30014  sw          $v1, 0x14($s6)
    ctx->pc = 0x1b11fcu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 20), GPR_U32(ctx, 3));
    // 0x1b1200: 0x8ec3001c  lw          $v1, 0x1C($s6)
    ctx->pc = 0x1b1200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x1b1204: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B1204u;
    {
        const bool branch_taken_0x1b1204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1204u;
        // 0x1b1208: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1204) {
            ctx->pc = 0x1B1228u;
            goto label_1b1228;
        }
    }
    ctx->pc = 0x1B120Cu;
label_1b120c:
    // 0x1b120c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1B120Cu;
    {
        const bool branch_taken_0x1b120c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B120Cu;
        // 0x1b1210: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b120c) {
            ctx->pc = 0x1B1240u;
            goto label_1b1240;
        }
    }
    ctx->pc = 0x1B1214u;
label_1b1214:
    // 0x1b1214: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b1214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1218: 0xc073738  jal         func_1CDCE0
    ctx->pc = 0x1B1218u;
    SET_GPR_U32(ctx, 31, 0x1B1220u);
    ctx->pc = 0x1B121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1218u;
    // 0x1b121c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCE0u, 0x1B1218u, 0x1B1220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1220u;
label_1b1220:
    // 0x1b1220: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1B1220u;
    {
        const bool branch_taken_0x1b1220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1220) {
            ctx->pc = 0x1B11C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b11c8;
        }
    }
    ctx->pc = 0x1B1228u;
label_1b1228:
    // 0x1b1228: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b1228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b122c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b122cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1230: 0xc06d4b4  jal         func_1B52D0
    ctx->pc = 0x1B1230u;
    SET_GPR_U32(ctx, 31, 0x1B1238u);
    ctx->pc = 0x1B1234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1230u;
    // 0x1b1234: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B52D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B52D0u, 0x1B1230u, 0x1B1238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1238u;
label_1b1238:
    // 0x1b1238: 0x1000fff4  b           . + 4 + (-0xC << 2)
    ctx->pc = 0x1B1238u;
    {
        const bool branch_taken_0x1b1238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1238u;
        // 0x1b123c: 0xaec2001c  sw          $v0, 0x1C($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1238) {
            ctx->pc = 0x1B120Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b120c;
        }
    }
    ctx->pc = 0x1B1240u;
label_1b1240:
    // 0x1b1240: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b1240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b1244: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b1244u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b1248: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b1248u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b124c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b124cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b1250: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b1250u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b1254: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b1254u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b1258: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b1258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b125c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b125cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b1260: 0x3e00008  jr          $ra
    ctx->pc = 0x1B1260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1260u;
        // 0x1b1264: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B1260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B1268u;
    // 0x1b1268: 0x0  nop
    ctx->pc = 0x1b1268u;
    // NOP
    // 0x1b126c: 0x0  nop
    ctx->pc = 0x1b126cu;
    // NOP
    ctx->pc = 0x1b1270u;
}
