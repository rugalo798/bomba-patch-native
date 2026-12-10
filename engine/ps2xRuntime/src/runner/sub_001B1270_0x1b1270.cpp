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

// Function: sub_001B1270
// Address: 0x1b1270 - 0x1b1500
void sub_001B1270_0x1b1270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B1270_0x1b1270");
#endif

    switch (ctx->pc) {
        case 0x1b12b4u: goto label_1b12b4;
        case 0x1b12e0u: goto label_1b12e0;
        case 0x1b12e8u: goto label_1b12e8;
        case 0x1b1310u: goto label_1b1310;
        case 0x1b1330u: goto label_1b1330;
        case 0x1b1350u: goto label_1b1350;
        case 0x1b135cu: goto label_1b135c;
        case 0x1b1364u: goto label_1b1364;
        case 0x1b13d4u: goto label_1b13d4;
        case 0x1b13e0u: goto label_1b13e0;
        case 0x1b13ecu: goto label_1b13ec;
        case 0x1b1418u: goto label_1b1418;
        case 0x1b1450u: goto label_1b1450;
        case 0x1b1468u: goto label_1b1468;
        case 0x1b1470u: goto label_1b1470;
        case 0x1b1488u: goto label_1b1488;
        case 0x1b1490u: goto label_1b1490;
        case 0x1b1498u: goto label_1b1498;
        case 0x1b14c0u: goto label_1b14c0;
        case 0x1b14d8u: goto label_1b14d8;
        default: break;
    }

    ctx->pc = 0x1b1270u;

    // 0x1b1270: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1b1270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1b1274: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1b1274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1b1278: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b1278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b127c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b127cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b1280: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b1280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b1284: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b1284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b1288: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b1288u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b128c: 0x90830070  lbu         $v1, 0x70($a0)
    ctx->pc = 0x1b128cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x1b1290: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x1b1290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x1b1294: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x1b1294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x1b1298: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x1b1298u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1b129c: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B129Cu;
    {
        const bool branch_taken_0x1b129c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B12A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B129Cu;
        // 0x1b12a0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b129c) {
            ctx->pc = 0x1B12ACu;
            goto label_1b12ac;
        }
    }
    ctx->pc = 0x1B12A4u;
    // 0x1b12a4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x1b12a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x1b12a8: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x1b12a8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1b12ac:
    // 0x1b12ac: 0x16000070  bnez        $s0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1B12ACu;
    {
        const bool branch_taken_0x1b12ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b12ac) {
            ctx->pc = 0x1B1470u;
            goto label_1b1470;
        }
    }
    ctx->pc = 0x1B12B4u;
label_1b12b4:
    // 0x1b12b4: 0x1600001d  bnez        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B12B4u;
    {
        const bool branch_taken_0x1b12b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b12b4) {
            ctx->pc = 0x1B132Cu;
            goto label_1b132c;
        }
    }
    ctx->pc = 0x1B12BCu;
    // 0x1b12bc: 0x8e430064  lw          $v1, 0x64($s2)
    ctx->pc = 0x1b12bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1b12c0: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B12C0u;
    {
        const bool branch_taken_0x1b12c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b12c0) {
            ctx->pc = 0x1B132Cu;
            goto label_1b132c;
        }
    }
    ctx->pc = 0x1B12C8u;
    // 0x1b12c8: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x1b12c8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b12cc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1b12ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b12d0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x1B12D0u;
    {
        const bool branch_taken_0x1b12d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b12d0) {
            ctx->pc = 0x1B132Cu;
            goto label_1b132c;
        }
    }
    ctx->pc = 0x1B12D8u;
    // 0x1b12d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b12d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b12dc: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1b12dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b12e0:
    // 0x1b12e0: 0xc0738dc  jal         func_1CE370
    ctx->pc = 0x1B12E0u;
    SET_GPR_U32(ctx, 31, 0x1B12E8u);
    ctx->pc = 0x1B12E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B12E0u;
    // 0x1b12e4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE370u, 0x1B12E0u, 0x1B12E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B12E8u;
label_1b12e8:
    // 0x1b12e8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b12e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1b12ec: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1b12ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1b12f0: 0x2e630002  sltiu       $v1, $s3, 0x2
    ctx->pc = 0x1b12f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b12f4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B12F4u;
    {
        const bool branch_taken_0x1b12f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B12F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B12F4u;
        // 0x1b12f8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b12f4) {
            ctx->pc = 0x1B12E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b12e0;
        }
    }
    ctx->pc = 0x1B12FCu;
    // 0x1b12fc: 0x8e44001c  lw          $a0, 0x1C($s2)
    ctx->pc = 0x1b12fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x1b1300: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B1300u;
    {
        const bool branch_taken_0x1b1300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1300) {
            ctx->pc = 0x1B1314u;
            goto label_1b1314;
        }
    }
    ctx->pc = 0x1B1308u;
    // 0x1b1308: 0xc06d500  jal         func_1B5400
    ctx->pc = 0x1B1308u;
    SET_GPR_U32(ctx, 31, 0x1B1310u);
    ctx->pc = 0x1B5400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5400u, 0x1B1308u, 0x1B1310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1310u;
label_1b1310:
    // 0x1b1310: 0xae40001c  sw          $zero, 0x1C($s2)
    ctx->pc = 0x1b1310u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 0));
label_1b1314:
    // 0x1b1314: 0x92450018  lbu         $a1, 0x18($s2)
    ctx->pc = 0x1b1314u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b1318: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x1b1318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b131c: 0x30040001  andi        $a0, $zero, 0x1
    ctx->pc = 0x1b131cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1320: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b1320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b1324: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b1324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b1328: 0xa2430018  sb          $v1, 0x18($s2)
    ctx->pc = 0x1b1328u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 3));
label_1b132c:
    // 0x1b132c: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x1b132cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_1b1330:
    // 0x1b1330: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1b1330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b1334: 0x10600068  beqz        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1B1334u;
    {
        const bool branch_taken_0x1b1334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b1334) {
            ctx->pc = 0x1B14D8u;
            goto label_1b14d8;
        }
    }
    ctx->pc = 0x1B133Cu;
    // 0x1b133c: 0x3c02461c  lui         $v0, 0x461C
    ctx->pc = 0x1b133cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17948 << 16));
    // 0x1b1340: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b1340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1344: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x1b1344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x1b1348: 0x240982d  daddu       $s3, $s2, $zero
    ctx->pc = 0x1b1348u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b134c: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1b134cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1b1350:
    // 0x1b1350: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1b1350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b1354: 0xc073870  jal         func_1CE1C0
    ctx->pc = 0x1B1354u;
    SET_GPR_U32(ctx, 31, 0x1B135Cu);
    ctx->pc = 0x1B1358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1354u;
    // 0x1b1358: 0x320500ff  andi        $a1, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE1C0u, 0x1B1354u, 0x1B135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B135Cu;
label_1b135c:
    // 0x1b135c: 0xc0736d8  jal         func_1CDB60
    ctx->pc = 0x1B135Cu;
    SET_GPR_U32(ctx, 31, 0x1B1364u);
    ctx->pc = 0x1B1360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B135Cu;
    // 0x1b1360: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDB60u, 0x1B135Cu, 0x1B1364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1364u;
label_1b1364:
    // 0x1b1364: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1b1364u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b1368: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x1B1368u;
    {
        const bool branch_taken_0x1b1368 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b1368) {
            ctx->pc = 0x1B1378u;
            goto label_1b1378;
        }
    }
    ctx->pc = 0x1B1370u;
    // 0x1b1370: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b1370u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b1374: 0x0  nop
    ctx->pc = 0x1b1374u;
    // NOP
label_1b1378:
    // 0x1b1378: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b1378u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b137c: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x1b137cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b1380: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B1380u;
    {
        const bool branch_taken_0x1b1380 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B1384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1380u;
        // 0x1b1384: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1380) {
            ctx->pc = 0x1B1350u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1350;
        }
    }
    ctx->pc = 0x1B1388u;
    // 0x1b1388: 0xe6540008  swc1        $f20, 0x8($s2)
    ctx->pc = 0x1b1388u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x1b138c: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1b138cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b1390: 0x92450018  lbu         $a1, 0x18($s2)
    ctx->pc = 0x1b1390u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b1394: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x1b1394u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b1398: 0x2403fffb  addiu       $v1, $zero, -0x5
    ctx->pc = 0x1b1398u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x1b139c: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b139cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b13a0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b13a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b13a4: 0x52f7c  dsll32      $a1, $a1, 29
    ctx->pc = 0x1b13a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 29));
    // 0x1b13a8: 0x527fe  dsrl32      $a0, $a1, 31
    ctx->pc = 0x1b13a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x1b13ac: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B13ACu;
    {
        const bool branch_taken_0x1b13ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B13ACu;
        // 0x1b13b0: 0xa2430018  sb          $v1, 0x18($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b13ac) {
            ctx->pc = 0x1B1400u;
            goto label_1b1400;
        }
    }
    ctx->pc = 0x1B13B4u;
    // 0x1b13b4: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x1b13b4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b13b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b13b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b13bc: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x1b13bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x1b13c0: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x1b13c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x1b13c4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B13C4u;
    {
        const bool branch_taken_0x1b13c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1b13c4) {
            ctx->pc = 0x1B13D4u;
            goto label_1b13d4;
        }
    }
    ctx->pc = 0x1B13CCu;
    // 0x1b13cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B13CCu;
    {
        const bool branch_taken_0x1b13cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B13D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B13CCu;
        // 0x1b13d0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b13cc) {
            ctx->pc = 0x1B13D8u;
            goto label_1b13d8;
        }
    }
    ctx->pc = 0x1B13D4u;
label_1b13d4:
    // 0x1b13d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b13d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b13d8:
    // 0x1b13d8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b13d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b13dc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1b13dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b13e0:
    // 0x1b13e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1b13e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b13e4: 0xc073770  jal         func_1CDDC0
    ctx->pc = 0x1B13E4u;
    SET_GPR_U32(ctx, 31, 0x1B13ECu);
    ctx->pc = 0x1B13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B13E4u;
    // 0x1b13e8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDDC0u, 0x1B13E4u, 0x1B13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B13ECu;
label_1b13ec:
    // 0x1b13ec: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b13ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b13f0: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x1b13f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b13f4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B13F4u;
    {
        const bool branch_taken_0x1b13f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B13F4u;
        // 0x1b13f8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b13f4) {
            ctx->pc = 0x1B13E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b13e0;
        }
    }
    ctx->pc = 0x1B13FCu;
    // 0x1b13fc: 0x0  nop
    ctx->pc = 0x1b13fcu;
    // NOP
label_1b1400:
    // 0x1b1400: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x1b1400u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b1404: 0x31fbc  dsll32      $v1, $v1, 30
    ctx->pc = 0x1b1404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 30));
    // 0x1b1408: 0x31ffe  dsrl32      $v1, $v1, 31
    ctx->pc = 0x1b1408u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 31));
    // 0x1b140c: 0x14600020  bnez        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B140Cu;
    {
        const bool branch_taken_0x1b140c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b140c) {
            ctx->pc = 0x1B1490u;
            goto label_1b1490;
        }
    }
    ctx->pc = 0x1B1414u;
    // 0x1b1414: 0x92450018  lbu         $a1, 0x18($s2)
    ctx->pc = 0x1b1414u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
label_1b1418:
    // 0x1b1418: 0x30030001  andi        $v1, $zero, 0x1
    ctx->pc = 0x1b1418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) & (uint64_t)(uint16_t)1);
    // 0x1b141c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x1b141cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1b1420: 0x2403fff7  addiu       $v1, $zero, -0x9
    ctx->pc = 0x1b1420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
    // 0x1b1424: 0xa31824  and         $v1, $a1, $v1
    ctx->pc = 0x1b1424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x1b1428: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1b1428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x1b142c: 0x52f3c  dsll32      $a1, $a1, 28
    ctx->pc = 0x1b142cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 28));
    // 0x1b1430: 0x527fe  dsrl32      $a0, $a1, 31
    ctx->pc = 0x1b1430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) >> (32 + 31));
    // 0x1b1434: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1B1434u;
    {
        const bool branch_taken_0x1b1434 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1434u;
        // 0x1b1438: 0xa2430018  sb          $v1, 0x18($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 24), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1434) {
            ctx->pc = 0x1B14D8u;
            goto label_1b14d8;
        }
    }
    ctx->pc = 0x1B143Cu;
    // 0x1b143c: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x1b143cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1b1440: 0xc6540074  lwc1        $f20, 0x74($s2)
    ctx->pc = 0x1b1440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b1444: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1b1444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b1448: 0xc073810  jal         func_1CE040
    ctx->pc = 0x1B1448u;
    SET_GPR_U32(ctx, 31, 0x1B1450u);
    ctx->pc = 0x1B144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1448u;
    // 0x1b144c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE040u, 0x1B1448u, 0x1B1450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1450u;
label_1b1450:
    // 0x1b1450: 0xc6400014  lwc1        $f0, 0x14($s2)
    ctx->pc = 0x1b1450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b1454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b1454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1458: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x1b1458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1b145c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x1b145cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x1b1460: 0xc073850  jal         func_1CE140
    ctx->pc = 0x1B1460u;
    SET_GPR_U32(ctx, 31, 0x1B1468u);
    ctx->pc = 0x1B1464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1460u;
    // 0x1b1464: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE140u, 0x1B1460u, 0x1B1468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1468u;
label_1b1468:
    // 0x1b1468: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1B1468u;
    {
        const bool branch_taken_0x1b1468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B146Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1468u;
        // 0x1b146c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1468) {
            ctx->pc = 0x1B14DCu;
            goto label_1b14dc;
        }
    }
    ctx->pc = 0x1B1470u;
label_1b1470:
    // 0x1b1470: 0x92430018  lbu         $v1, 0x18($s2)
    ctx->pc = 0x1b1470u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x1b1474: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1b1474u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1b1478: 0x1460ff8e  bnez        $v1, . + 4 + (-0x72 << 2)
    ctx->pc = 0x1B1478u;
    {
        const bool branch_taken_0x1b1478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b1478) {
            ctx->pc = 0x1B12B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b12b4;
        }
    }
    ctx->pc = 0x1B1480u;
    // 0x1b1480: 0xc06c440  jal         func_1B1100
    ctx->pc = 0x1B1480u;
    SET_GPR_U32(ctx, 31, 0x1B1488u);
    ctx->pc = 0x1B1484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B1480u;
    // 0x1b1484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1100u, 0x1B1480u, 0x1B1488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B1488u;
label_1b1488:
    // 0x1b1488: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x1B1488u;
    {
        const bool branch_taken_0x1b1488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B1488u;
        // 0x1b148c: 0x92430018  lbu         $v1, 0x18($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b1488) {
            ctx->pc = 0x1B1330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1330;
        }
    }
    ctx->pc = 0x1B1490u;
label_1b1490:
    // 0x1b1490: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b1490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b1494: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x1b1494u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b1498:
    // 0x1b1498: 0x8e430064  lw          $v1, 0x64($s2)
    ctx->pc = 0x1b1498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
    // 0x1b149c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x1b149cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1b14a0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1b14a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1b14a4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B14A4u;
    {
        const bool branch_taken_0x1b14a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1B14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B14A4u;
        // 0x1b14a8: 0x31203  sra         $v0, $v1, 8 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b14a4) {
            ctx->pc = 0x1B14B4u;
            goto label_1b14b4;
        }
    }
    ctx->pc = 0x1B14ACu;
    // 0x1b14ac: 0x246200ff  addiu       $v0, $v1, 0xFF
    ctx->pc = 0x1b14acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 255));
    // 0x1b14b0: 0x21203  sra         $v0, $v0, 8
    ctx->pc = 0x1b14b0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 8));
label_1b14b4:
    // 0x1b14b4: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1b14b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1b14b8: 0xc073744  jal         func_1CDD10
    ctx->pc = 0x1B14B8u;
    SET_GPR_U32(ctx, 31, 0x1B14C0u);
    ctx->pc = 0x1B14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B14B8u;
    // 0x1b14bc: 0x304500ff  andi        $a1, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDD10u, 0x1B14B8u, 0x1B14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B14C0u;
label_1b14c0:
    // 0x1b14c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b14c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b14c4: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x1b14c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b14c8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x1B14C8u;
    {
        const bool branch_taken_0x1b14c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B14CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B14C8u;
        // 0x1b14cc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b14c8) {
            ctx->pc = 0x1B1498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1498;
        }
    }
    ctx->pc = 0x1B14D0u;
    // 0x1b14d0: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    ctx->pc = 0x1B14D0u;
    {
        const bool branch_taken_0x1b14d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B14D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B14D0u;
        // 0x1b14d4: 0x92450018  lbu         $a1, 0x18($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b14d0) {
            ctx->pc = 0x1B1418u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b1418;
        }
    }
    ctx->pc = 0x1B14D8u;
label_1b14d8:
    // 0x1b14d8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1b14d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1b14dc:
    // 0x1b14dc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b14dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b14e0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b14e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b14e4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b14e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b14e8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b14e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b14ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b14ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b14f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B14F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B14F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B14F0u;
        // 0x1b14f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B14F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B14F8u;
    // 0x1b14f8: 0x0  nop
    ctx->pc = 0x1b14f8u;
    // NOP
    // 0x1b14fc: 0x0  nop
    ctx->pc = 0x1b14fcu;
    // NOP
    ctx->pc = 0x1b1500u;
}
