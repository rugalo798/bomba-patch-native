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

// Function: sub_001E1110
// Address: 0x1e1110 - 0x1e1430
void sub_001E1110_0x1e1110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E1110_0x1e1110");
#endif

    switch (ctx->pc) {
        case 0x1e1168u: goto label_1e1168;
        case 0x1e1188u: goto label_1e1188;
        case 0x1e1198u: goto label_1e1198;
        case 0x1e11b8u: goto label_1e11b8;
        case 0x1e11dcu: goto label_1e11dc;
        case 0x1e11e8u: goto label_1e11e8;
        case 0x1e11f4u: goto label_1e11f4;
        case 0x1e1204u: goto label_1e1204;
        case 0x1e1264u: goto label_1e1264;
        case 0x1e1270u: goto label_1e1270;
        case 0x1e12b0u: goto label_1e12b0;
        case 0x1e12d0u: goto label_1e12d0;
        case 0x1e12dcu: goto label_1e12dc;
        case 0x1e12e4u: goto label_1e12e4;
        case 0x1e12ecu: goto label_1e12ec;
        case 0x1e1300u: goto label_1e1300;
        case 0x1e130cu: goto label_1e130c;
        case 0x1e1318u: goto label_1e1318;
        case 0x1e1320u: goto label_1e1320;
        case 0x1e1328u: goto label_1e1328;
        case 0x1e1338u: goto label_1e1338;
        case 0x1e1360u: goto label_1e1360;
        case 0x1e137cu: goto label_1e137c;
        case 0x1e1398u: goto label_1e1398;
        case 0x1e13a4u: goto label_1e13a4;
        case 0x1e13e0u: goto label_1e13e0;
        case 0x1e13e8u: goto label_1e13e8;
        default: break;
    }

    ctx->pc = 0x1e1110u;

    // 0x1e1110: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1e1110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1e1114: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e1114u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1118: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1e1118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1e111c: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1e111cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1e1120: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1e1120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1e1124: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1e1124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1e1128: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x1e1128u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e112c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e112cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1e1130: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e1130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e1134: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x1e1134u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1138: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e1138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e113c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e113cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e1140: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e1140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e1144: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e1144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e1148: 0xe7b7000c  swc1        $f23, 0xC($sp)
    ctx->pc = 0x1e1148u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x1e114c: 0xafa400c4  sw          $a0, 0xC4($sp)
    ctx->pc = 0x1e114cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
    // 0x1e1150: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1e1150u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1e1154: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1e1154u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1e1158: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e1158u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e115c: 0x85020000  lh          $v0, 0x0($t0)
    ctx->pc = 0x1e115cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1e1160: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E1160u;
    {
        const bool branch_taken_0x1e1160 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E1164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1160u;
        // 0x1e1164: 0xafa500c0  sw          $a1, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1160) {
            ctx->pc = 0x1E1180u;
            goto label_1e1180;
        }
    }
    ctx->pc = 0x1E1168u;
label_1e1168:
    // 0x1e1168: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1e1168u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e116c: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E116Cu;
    {
        const bool branch_taken_0x1e116c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e116c) {
            ctx->pc = 0x1E11B0u;
            goto label_1e11b0;
        }
    }
    ctx->pc = 0x1E1174u;
    // 0x1e1174: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1E1174u;
    {
        const bool branch_taken_0x1e1174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1174u;
        // 0x1e1178: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1174) {
            ctx->pc = 0x1E1168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1168;
        }
    }
    ctx->pc = 0x1E117Cu;
    // 0x1e117c: 0x0  nop
    ctx->pc = 0x1e117cu;
    // NOP
label_1e1180:
    // 0x1e1180: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e1180u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1184: 0x86a20002  lh          $v0, 0x2($s5)
    ctx->pc = 0x1e1184u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
label_1e1188:
    // 0x1e1188: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x1e1188u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e118c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x1e118cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x1e1190: 0x4400009  bltz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E1190u;
    {
        const bool branch_taken_0x1e1190 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x1E1194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1190u;
        // 0x1e1194: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1190) {
            ctx->pc = 0x1E11B8u;
            goto label_1e11b8;
        }
    }
    ctx->pc = 0x1E1198u;
label_1e1198:
    // 0x1e1198: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1e1198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e119c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E119Cu;
    {
        const bool branch_taken_0x1e119c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e119c) {
            ctx->pc = 0x1E11BCu;
            goto label_1e11bc;
        }
    }
    ctx->pc = 0x1E11A4u;
    // 0x1e11a4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x1E11A4u;
    {
        const bool branch_taken_0x1e11a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E11A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11A4u;
        // 0x1e11a8: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11a4) {
            ctx->pc = 0x1E1198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1198;
        }
    }
    ctx->pc = 0x1E11ACu;
    // 0x1e11ac: 0x0  nop
    ctx->pc = 0x1e11acu;
    // NOP
label_1e11b0:
    // 0x1e11b0: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1E11B0u;
    {
        const bool branch_taken_0x1e11b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11B0u;
        // 0x1e11b4: 0x86a20002  lh          $v0, 0x2($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11b0) {
            ctx->pc = 0x1E1188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1188;
        }
    }
    ctx->pc = 0x1E11B8u;
label_1e11b8:
    // 0x1e11b8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e11b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e11bc:
    // 0x1e11bc: 0x3443c  dsll32      $t0, $v1, 16
    ctx->pc = 0x1e11bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) << (32 + 16));
    // 0x1e11c0: 0x103c3c  dsll32      $a3, $s0, 16
    ctx->pc = 0x1e11c0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e11c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x1e11c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e11c8: 0x8443f  dsra32      $t0, $t0, 16
    ctx->pc = 0x1e11c8u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 16));
    // 0x1e11cc: 0x73c3f  dsra32      $a3, $a3, 16
    ctx->pc = 0x1e11ccu;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 7) >> (32 + 16));
    // 0x1e11d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e11d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e11d4: 0xc053298  jal         func_14CA60
    ctx->pc = 0x1E11D4u;
    SET_GPR_U32(ctx, 31, 0x1E11DCu);
    ctx->pc = 0x1E11D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E11D4u;
    // 0x1e11d8: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14CA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14CA60u, 0x1E11D4u, 0x1E11DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11DCu;
label_1e11dc:
    // 0x1e11dc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1e11dcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e11e0: 0xc052df0  jal         func_14B7C0
    ctx->pc = 0x1E11E0u;
    SET_GPR_U32(ctx, 31, 0x1E11E8u);
    ctx->pc = 0x1E11E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E11E0u;
    // 0x1e11e4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B7C0u, 0x1E11E0u, 0x1E11E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11E8u;
label_1e11e8:
    // 0x1e11e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e11e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e11ec: 0xc053d10  jal         func_14F440
    ctx->pc = 0x1E11ECu;
    SET_GPR_U32(ctx, 31, 0x1E11F4u);
    ctx->pc = 0x1E11F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E11ECu;
    // 0x1e11f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F440u, 0x1E11ECu, 0x1E11F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E11F4u;
label_1e11f4:
    // 0x1e11f4: 0x86a50000  lh          $a1, 0x0($s5)
    ctx->pc = 0x1e11f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e11f8: 0x86e40000  lh          $a0, 0x0($s7)
    ctx->pc = 0x1e11f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1e11fc: 0x1085004e  beq         $a0, $a1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1E11FCu;
    {
        const bool branch_taken_0x1e11fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x1E1200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E11FCu;
        // 0x1e1200: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e11fc) {
            ctx->pc = 0x1E1338u;
            goto label_1e1338;
        }
    }
    ctx->pc = 0x1E1204u;
label_1e1204:
    // 0x1e1204: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x1e1204u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e1208: 0x86e20002  lh          $v0, 0x2($s7)
    ctx->pc = 0x1e1208u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1e120c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1e120cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1210: 0x86a30002  lh          $v1, 0x2($s5)
    ctx->pc = 0x1e1210u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1e1214: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e1214u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e1218: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1e1218u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e121c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e121cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e1220: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x1e1220u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1224: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e1224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1228: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x1e1228u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1e122c: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1e122cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e1230: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1e1230u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e1234: 0x0  nop
    ctx->pc = 0x1e1234u;
    // NOP
    // 0x1e1238: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e1238u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e123c: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x1e123cu;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x1e1240: 0x0  nop
    ctx->pc = 0x1e1240u;
    // NOP
    // 0x1e1244: 0x0  nop
    ctx->pc = 0x1e1244u;
    // NOP
    // 0x1e1248: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1e1248u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e124c: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E124Cu;
    {
        const bool branch_taken_0x1e124c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e124c) {
            ctx->pc = 0x1E12D0u;
            goto label_1e12d0;
        }
    }
    ctx->pc = 0x1E1254u;
    // 0x1e1254: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x1e1254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e1258: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e1258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e125c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1e125cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1e1260: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x1e1260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
label_1e1264:
    // 0x1e1264: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x1e1264u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x1e1268: 0xc047410  jal         func_11D040
    ctx->pc = 0x1E1268u;
    SET_GPR_U32(ctx, 31, 0x1E1270u);
    ctx->pc = 0x1E126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1268u;
    // 0x1e126c: 0x27a400cc  addiu       $a0, $sp, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D040u, 0x1E1268u, 0x1E1270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1270u;
label_1e1270:
    // 0x1e1270: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x1e1270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1e1274: 0x86e30000  lh          $v1, 0x0($s7)
    ctx->pc = 0x1e1274u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1e1278: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1e1278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e127c: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1e127cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1e1280: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e1280u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e1284: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e1284u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e1288: 0x0  nop
    ctx->pc = 0x1e1288u;
    // NOP
    // 0x1e128c: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x1e128cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1e1290: 0x2728821  addu        $s1, $s3, $s2
    ctx->pc = 0x1e1290u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    // 0x1e1294: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1e1294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1e1298: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x1e1298u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e129c: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x1e129cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1e12a0: 0x3102a  slt         $v0, $zero, $v1
    ctx->pc = 0x1e12a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e12a4: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x1E12A4u;
    {
        const bool branch_taken_0x1e12a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E12A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12A4u;
        // 0x1e12a8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12a4) {
            ctx->pc = 0x1E1398u;
            goto label_1e1398;
        }
    }
    ctx->pc = 0x1E12ACu;
    // 0x1e12ac: 0x0  nop
    ctx->pc = 0x1e12acu;
    // NOP
label_1e12b0:
    // 0x1e12b0: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1e12b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1e12b4: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1e12b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1e12b8: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x1e12b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1e12bc: 0x86a20002  lh          $v0, 0x2($s5)
    ctx->pc = 0x1e12bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1e12c0: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x1e12c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e12c4: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1E12C4u;
    {
        const bool branch_taken_0x1e12c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E12C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12C4u;
        // 0x1e12c8: 0x4615bdc0  add.s       $f23, $f23, $f21 (Delay Slot)
        ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12c4) {
            ctx->pc = 0x1E1264u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1264;
        }
    }
    ctx->pc = 0x1E12CCu;
    // 0x1e12cc: 0x0  nop
    ctx->pc = 0x1e12ccu;
    // NOP
label_1e12d0:
    // 0x1e12d0: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1e12d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12d4: 0xc053140  jal         func_14C500
    ctx->pc = 0x1E12D4u;
    SET_GPR_U32(ctx, 31, 0x1E12DCu);
    ctx->pc = 0x1E12D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12D4u;
    // 0x1e12d8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C500u, 0x1E12D4u, 0x1E12DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12DCu;
label_1e12dc:
    // 0x1e12dc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E12DCu;
    SET_GPR_U32(ctx, 31, 0x1E12E4u);
    ctx->pc = 0x1E12E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12DCu;
    // 0x1e12e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E12DCu, 0x1E12E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12E4u;
label_1e12e4:
    // 0x1e12e4: 0xc053d14  jal         func_14F450
    ctx->pc = 0x1E12E4u;
    SET_GPR_U32(ctx, 31, 0x1E12ECu);
    ctx->pc = 0x1E12E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12E4u;
    // 0x1e12e8: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x1E12E4u, 0x1E12ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E12ECu;
label_1e12ec:
    // 0x1e12ec: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x1e12ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1e12f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e12f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e12f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e12f8: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1E12F8u;
    SET_GPR_U32(ctx, 31, 0x1E1300u);
    ctx->pc = 0x1E12FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E12F8u;
    // 0x1e12fc: 0x24060400  addiu       $a2, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1E12F8u, 0x1E1300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1300u;
label_1e1300:
    // 0x1e1300: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1304: 0xc078560  jal         func_1E1580
    ctx->pc = 0x1E1304u;
    SET_GPR_U32(ctx, 31, 0x1E130Cu);
    ctx->pc = 0x1E1308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1304u;
    // 0x1e1308: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1580u, 0x1E1304u, 0x1E130Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E130Cu;
label_1e130c:
    // 0x1e130c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1e130cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1310: 0xc0530fc  jal         func_14C3F0
    ctx->pc = 0x1E1310u;
    SET_GPR_U32(ctx, 31, 0x1E1318u);
    ctx->pc = 0x1E1314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1310u;
    // 0x1e1314: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C3F0u, 0x1E1310u, 0x1E1318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1318u;
label_1e1318:
    // 0x1e1318: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E1318u;
    SET_GPR_U32(ctx, 31, 0x1E1320u);
    ctx->pc = 0x1E131Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1318u;
    // 0x1e131c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E1318u, 0x1E1320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1320u;
label_1e1320:
    // 0x1e1320: 0xc077478  jal         func_1DD1E0
    ctx->pc = 0x1E1320u;
    SET_GPR_U32(ctx, 31, 0x1E1328u);
    ctx->pc = 0x1E1324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1320u;
    // 0x1e1324: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E0u, 0x1E1320u, 0x1E1328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1328u;
label_1e1328:
    // 0x1e1328: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1E1328u;
    {
        const bool branch_taken_0x1e1328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1328) {
            ctx->pc = 0x1E13E0u;
            goto label_1e13e0;
        }
    }
    ctx->pc = 0x1E1330u;
    // 0x1e1330: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1E1330u;
    {
        const bool branch_taken_0x1e1330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1330u;
        // 0x1e1334: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1330) {
            ctx->pc = 0x1E13F0u;
            goto label_1e13f0;
        }
    }
    ctx->pc = 0x1E1338u;
label_1e1338:
    // 0x1e1338: 0x86a30002  lh          $v1, 0x2($s5)
    ctx->pc = 0x1e1338u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1e133c: 0x86e20002  lh          $v0, 0x2($s7)
    ctx->pc = 0x1e133cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 2)));
    // 0x1e1340: 0x1443ffb0  bne         $v0, $v1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x1E1340u;
    {
        const bool branch_taken_0x1e1340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e1340) {
            ctx->pc = 0x1E1204u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1204;
        }
    }
    ctx->pc = 0x1E1348u;
    // 0x1e1348: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1e1348u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e134c: 0x1020ffe0  beqz        $at, . + 4 + (-0x20 << 2)
    ctx->pc = 0x1E134Cu;
    {
        const bool branch_taken_0x1e134c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E134Cu;
        // 0x1e1350: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e134c) {
            ctx->pc = 0x1E12D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e12d0;
        }
    }
    ctx->pc = 0x1E1354u;
    // 0x1e1354: 0x10943c  dsll32      $s2, $s0, 16
    ctx->pc = 0x1e1354u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) << (32 + 16));
    // 0x1e1358: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1e1358u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1e135c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1e135cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1360:
    // 0x1e1360: 0x86e20000  lh          $v0, 0x0($s7)
    ctx->pc = 0x1e1360u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1e1364: 0x511818  mult        $v1, $v0, $s1
    ctx->pc = 0x1e1364u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1e1368: 0x86a60000  lh          $a2, 0x0($s5)
    ctx->pc = 0x1e1368u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e136c: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x1e136cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x1e1370: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1e1370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1e1374: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x1E1374u;
    SET_GPR_U32(ctx, 31, 0x1E137Cu);
    ctx->pc = 0x1E1378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1374u;
    // 0x1e1378: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x1E1374u, 0x1E137Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E137Cu;
label_1e137c:
    // 0x1e137c: 0x86a20002  lh          $v0, 0x2($s5)
    ctx->pc = 0x1e137cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x1e1380: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1e1380u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e1384: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e1384u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e1388: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1E1388u;
    {
        const bool branch_taken_0x1e1388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1388u;
        // 0x1e138c: 0x2128021  addu        $s0, $s0, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1388) {
            ctx->pc = 0x1E1360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1360;
        }
    }
    ctx->pc = 0x1E1390u;
    // 0x1e1390: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x1E1390u;
    {
        const bool branch_taken_0x1e1390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e1390) {
            ctx->pc = 0x1E12D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e12d0;
        }
    }
    ctx->pc = 0x1E1398u;
label_1e1398:
    // 0x1e1398: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1e1398u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1e139c: 0xc047410  jal         func_11D040
    ctx->pc = 0x1E139Cu;
    SET_GPR_U32(ctx, 31, 0x1E13A4u);
    ctx->pc = 0x1E13A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E139Cu;
    // 0x1e13a0: 0x27a400c8  addiu       $a0, $sp, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D040u, 0x1E139Cu, 0x1E13A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13A4u;
label_1e13a4:
    // 0x1e13a4: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x1e13a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e13a8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1e13a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1e13ac: 0x4614b580  add.s       $f22, $f22, $f20
    ctx->pc = 0x1e13acu;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[20]);
    // 0x1e13b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1e13b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1e13b4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1e13b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1e13b8: 0x0  nop
    ctx->pc = 0x1e13b8u;
    // NOP
    // 0x1e13bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e13bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e13c0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1e13c0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e13c4: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1e13c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x1e13c8: 0x86a20000  lh          $v0, 0x0($s5)
    ctx->pc = 0x1e13c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e13cc: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x1e13ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e13d0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1E13D0u;
    {
        const bool branch_taken_0x1e13d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E13D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E13D0u;
        // 0x1e13d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e13d0) {
            ctx->pc = 0x1E1398u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e1398;
        }
    }
    ctx->pc = 0x1E13D8u;
    // 0x1e13d8: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1E13D8u;
    {
        const bool branch_taken_0x1e13d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e13d8) {
            ctx->pc = 0x1E12B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e12b0;
        }
    }
    ctx->pc = 0x1E13E0u;
label_1e13e0:
    // 0x1e13e0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x1E13E0u;
    SET_GPR_U32(ctx, 31, 0x1E13E8u);
    ctx->pc = 0x1E13E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E13E0u;
    // 0x1e13e4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x1E13E0u, 0x1E13E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E13E8u;
label_1e13e8:
    // 0x1e13e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e13e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e13ec: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1e13ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1e13f0:
    // 0x1e13f0: 0xc7b7000c  lwc1        $f23, 0xC($sp)
    ctx->pc = 0x1e13f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1e13f4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1e13f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e13f8: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1e13f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1e13fc: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1e13fcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e1400: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1e1400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1e1404: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1e1404u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e1408: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e1408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e140c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1e140cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1410: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e1410u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1414: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e1414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1418: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e1418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e141c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e141cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1420: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e1420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e1424: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1424u;
        // 0x1e1428: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E142Cu;
    // 0x1e142c: 0x0  nop
    ctx->pc = 0x1e142cu;
    // NOP
    ctx->pc = 0x1e1430u;
}
