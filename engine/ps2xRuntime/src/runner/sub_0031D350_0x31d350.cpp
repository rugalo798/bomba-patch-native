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

// Function: sub_0031D350
// Address: 0x31d350 - 0x31d520
void sub_0031D350_0x31d350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D350_0x31d350");
#endif

    switch (ctx->pc) {
        case 0x31d380u: goto label_31d380;
        case 0x31d39cu: goto label_31d39c;
        case 0x31d3ccu: goto label_31d3cc;
        case 0x31d43cu: goto label_31d43c;
        case 0x31d444u: goto label_31d444;
        case 0x31d458u: goto label_31d458;
        case 0x31d484u: goto label_31d484;
        case 0x31d4acu: goto label_31d4ac;
        case 0x31d4bcu: goto label_31d4bc;
        case 0x31d4e8u: goto label_31d4e8;
        default: break;
    }

    ctx->pc = 0x31d350u;

    // 0x31d350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x31d350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x31d354: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x31d354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x31d358: 0x10a20054  beq         $a1, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x31D358u;
    {
        const bool branch_taken_0x31d358 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x31D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D358u;
        // 0x31d35c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d358) {
            ctx->pc = 0x31D4ACu;
            goto label_31d4ac;
        }
    }
    ctx->pc = 0x31D360u;
    // 0x31d360: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x31d360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x31d364: 0x50a20037  beql        $a1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x31D364u;
    {
        const bool branch_taken_0x31d364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x31d364) {
            ctx->pc = 0x31D368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D364u;
            // 0x31d368: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D444u;
            goto label_31d444;
        }
    }
    ctx->pc = 0x31D36Cu;
    // 0x31d36c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x31d36cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d370: 0x50a30003  beql        $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31D370u;
    {
        const bool branch_taken_0x31d370 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x31d370) {
            ctx->pc = 0x31D374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D370u;
            // 0x31d374: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D380u;
            goto label_31d380;
        }
    }
    ctx->pc = 0x31D378u;
    // 0x31d378: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x31D378u;
    {
        const bool branch_taken_0x31d378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d378) {
            ctx->pc = 0x31D508u;
            goto label_31d508;
        }
    }
    ctx->pc = 0x31D380u;
label_31d380:
    // 0x31d380: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31d380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31d384: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x31d384u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x31d388: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31d388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d38c: 0xac80003c  sw          $zero, 0x3C($a0)
    ctx->pc = 0x31d38cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
    // 0x31d390: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x31d390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d394: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x31d394u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x31d398: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x31d398u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
label_31d39c:
    // 0x31d39c: 0xaca00040  sw          $zero, 0x40($a1)
    ctx->pc = 0x31d39cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 0));
    // 0x31d3a0: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x31d3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x31d3a4: 0xaca00044  sw          $zero, 0x44($a1)
    ctx->pc = 0x31d3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 68), GPR_U32(ctx, 0));
    // 0x31d3a8: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x31d3a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x31d3ac: 0xaca00048  sw          $zero, 0x48($a1)
    ctx->pc = 0x31d3acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 72), GPR_U32(ctx, 0));
    // 0x31d3b0: 0xaca0004c  sw          $zero, 0x4C($a1)
    ctx->pc = 0x31d3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 76), GPR_U32(ctx, 0));
    // 0x31d3b4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31D3B4u;
    {
        const bool branch_taken_0x31d3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D3B4u;
        // 0x31d3b8: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d3b4) {
            ctx->pc = 0x31D39Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d39c;
        }
    }
    ctx->pc = 0x31D3BCu;
    // 0x31d3bc: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x31d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x31d3c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31d3c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d3c4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x31d3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d3c8: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x31d3c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31d3cc:
    // 0x31d3cc: 0xaca30064  sw          $v1, 0x64($a1)
    ctx->pc = 0x31d3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 100), GPR_U32(ctx, 3));
    // 0x31d3d0: 0x24c60005  addiu       $a2, $a2, 0x5
    ctx->pc = 0x31d3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x31d3d4: 0xaca3006c  sw          $v1, 0x6C($a1)
    ctx->pc = 0x31d3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 108), GPR_U32(ctx, 3));
    // 0x31d3d8: 0x28c2000a  slti        $v0, $a2, 0xA
    ctx->pc = 0x31d3d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x31d3dc: 0xaca30068  sw          $v1, 0x68($a1)
    ctx->pc = 0x31d3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 3));
    // 0x31d3e0: 0xaca30070  sw          $v1, 0x70($a1)
    ctx->pc = 0x31d3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 112), GPR_U32(ctx, 3));
    // 0x31d3e4: 0xaca30078  sw          $v1, 0x78($a1)
    ctx->pc = 0x31d3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 120), GPR_U32(ctx, 3));
    // 0x31d3e8: 0xaca30080  sw          $v1, 0x80($a1)
    ctx->pc = 0x31d3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 3));
    // 0x31d3ec: 0xaca3007c  sw          $v1, 0x7C($a1)
    ctx->pc = 0x31d3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 124), GPR_U32(ctx, 3));
    // 0x31d3f0: 0xaca30084  sw          $v1, 0x84($a1)
    ctx->pc = 0x31d3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 3));
    // 0x31d3f4: 0xaca3008c  sw          $v1, 0x8C($a1)
    ctx->pc = 0x31d3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 140), GPR_U32(ctx, 3));
    // 0x31d3f8: 0xaca30094  sw          $v1, 0x94($a1)
    ctx->pc = 0x31d3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 148), GPR_U32(ctx, 3));
    // 0x31d3fc: 0xaca30090  sw          $v1, 0x90($a1)
    ctx->pc = 0x31d3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 144), GPR_U32(ctx, 3));
    // 0x31d400: 0xaca30098  sw          $v1, 0x98($a1)
    ctx->pc = 0x31d400u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 152), GPR_U32(ctx, 3));
    // 0x31d404: 0xaca300a0  sw          $v1, 0xA0($a1)
    ctx->pc = 0x31d404u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 160), GPR_U32(ctx, 3));
    // 0x31d408: 0xaca300a8  sw          $v1, 0xA8($a1)
    ctx->pc = 0x31d408u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 168), GPR_U32(ctx, 3));
    // 0x31d40c: 0xaca300a4  sw          $v1, 0xA4($a1)
    ctx->pc = 0x31d40cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 164), GPR_U32(ctx, 3));
    // 0x31d410: 0xaca300ac  sw          $v1, 0xAC($a1)
    ctx->pc = 0x31d410u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 172), GPR_U32(ctx, 3));
    // 0x31d414: 0xaca300b4  sw          $v1, 0xB4($a1)
    ctx->pc = 0x31d414u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 180), GPR_U32(ctx, 3));
    // 0x31d418: 0xaca300bc  sw          $v1, 0xBC($a1)
    ctx->pc = 0x31d418u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 188), GPR_U32(ctx, 3));
    // 0x31d41c: 0xaca300b8  sw          $v1, 0xB8($a1)
    ctx->pc = 0x31d41cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 184), GPR_U32(ctx, 3));
    // 0x31d420: 0xaca300c0  sw          $v1, 0xC0($a1)
    ctx->pc = 0x31d420u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 192), GPR_U32(ctx, 3));
    // 0x31d424: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x31D424u;
    {
        const bool branch_taken_0x31d424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D424u;
        // 0x31d428: 0x24a50064  addiu       $a1, $a1, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d424) {
            ctx->pc = 0x31D3CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d3cc;
        }
    }
    ctx->pc = 0x31D42Cu;
    // 0x31d42c: 0x2484000c  addiu       $a0, $a0, 0xC
    ctx->pc = 0x31d42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x31d430: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31d430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d434: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x31D434u;
    SET_GPR_U32(ctx, 31, 0x31D43Cu);
    ctx->pc = 0x31D438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D434u;
    // 0x31d438: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x31D434u, 0x31D43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D43Cu;
label_31d43c:
    // 0x31d43c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x31D43Cu;
    {
        const bool branch_taken_0x31d43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d43c) {
            ctx->pc = 0x31D508u;
            goto label_31d508;
        }
    }
    ctx->pc = 0x31D444u;
label_31d444:
    // 0x31d444: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31d444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31d448: 0xa0830004  sb          $v1, 0x4($a0)
    ctx->pc = 0x31d448u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x31d44c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31d44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d450: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x31d450u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x31d454: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x31d454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31d458:
    // 0x31d458: 0xac600040  sw          $zero, 0x40($v1)
    ctx->pc = 0x31d458u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
    // 0x31d45c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x31d45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x31d460: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x31d460u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
    // 0x31d464: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x31d464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x31d468: 0xac600048  sw          $zero, 0x48($v1)
    ctx->pc = 0x31d468u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 0));
    // 0x31d46c: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x31d46cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x31d470: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31D470u;
    {
        const bool branch_taken_0x31d470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D470u;
        // 0x31d474: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d470) {
            ctx->pc = 0x31D458u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d458;
        }
    }
    ctx->pc = 0x31D478u;
    // 0x31d478: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x31d478u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x31d47c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31d47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d480: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x31d480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31d484:
    // 0x31d484: 0xac830064  sw          $v1, 0x64($a0)
    ctx->pc = 0x31d484u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 100), GPR_U32(ctx, 3));
    // 0x31d488: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x31d488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x31d48c: 0xac8300dc  sw          $v1, 0xDC($a0)
    ctx->pc = 0x31d48cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 3));
    // 0x31d490: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x31d490u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x31d494: 0xac830068  sw          $v1, 0x68($a0)
    ctx->pc = 0x31d494u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 104), GPR_U32(ctx, 3));
    // 0x31d498: 0xac8300e0  sw          $v1, 0xE0($a0)
    ctx->pc = 0x31d498u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 3));
    // 0x31d49c: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31D49Cu;
    {
        const bool branch_taken_0x31d49c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D49Cu;
        // 0x31d4a0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d49c) {
            ctx->pc = 0x31D484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d484;
        }
    }
    ctx->pc = 0x31D4A4u;
    // 0x31d4a4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x31D4A4u;
    {
        const bool branch_taken_0x31d4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31d4a4) {
            ctx->pc = 0x31D508u;
            goto label_31d508;
        }
    }
    ctx->pc = 0x31D4ACu;
label_31d4ac:
    // 0x31d4ac: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31d4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31d4b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31d4b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d4b4: 0xa0820005  sb          $v0, 0x5($a0)
    ctx->pc = 0x31d4b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x31d4b8: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x31d4b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31d4bc:
    // 0x31d4bc: 0xac600040  sw          $zero, 0x40($v1)
    ctx->pc = 0x31d4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
    // 0x31d4c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x31d4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x31d4c4: 0xac600044  sw          $zero, 0x44($v1)
    ctx->pc = 0x31d4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 0));
    // 0x31d4c8: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x31d4c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x31d4cc: 0xac600048  sw          $zero, 0x48($v1)
    ctx->pc = 0x31d4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 0));
    // 0x31d4d0: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x31d4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
    // 0x31d4d4: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31D4D4u;
    {
        const bool branch_taken_0x31d4d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4D4u;
        // 0x31d4d8: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d4d4) {
            ctx->pc = 0x31D4BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d4bc;
        }
    }
    ctx->pc = 0x31D4DCu;
    // 0x31d4dc: 0x3c028fff  lui         $v0, 0x8FFF
    ctx->pc = 0x31d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36863 << 16));
    // 0x31d4e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x31d4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d4e4: 0x3443ffff  ori         $v1, $v0, 0xFFFF
    ctx->pc = 0x31d4e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31d4e8:
    // 0x31d4e8: 0xac8300b4  sw          $v1, 0xB4($a0)
    ctx->pc = 0x31d4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 180), GPR_U32(ctx, 3));
    // 0x31d4ec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x31d4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x31d4f0: 0xac83008c  sw          $v1, 0x8C($a0)
    ctx->pc = 0x31d4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 140), GPR_U32(ctx, 3));
    // 0x31d4f4: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x31d4f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x31d4f8: 0xac8300b8  sw          $v1, 0xB8($a0)
    ctx->pc = 0x31d4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 184), GPR_U32(ctx, 3));
    // 0x31d4fc: 0xac830090  sw          $v1, 0x90($a0)
    ctx->pc = 0x31d4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 3));
    // 0x31d500: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x31D500u;
    {
        const bool branch_taken_0x31d500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D500u;
        // 0x31d504: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d500) {
            ctx->pc = 0x31D4E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31d4e8;
        }
    }
    ctx->pc = 0x31D508u;
label_31d508:
    // 0x31d508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31d508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31d50c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d510: 0x3e00008  jr          $ra
    ctx->pc = 0x31D510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D510u;
        // 0x31d514: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D518u;
    // 0x31d518: 0x0  nop
    ctx->pc = 0x31d518u;
    // NOP
    // 0x31d51c: 0x0  nop
    ctx->pc = 0x31d51cu;
    // NOP
    ctx->pc = 0x31d520u;
}
