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

// Function: sub_002DC360
// Address: 0x2dc360 - 0x2dc720
void sub_002DC360_0x2dc360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DC360_0x2dc360");
#endif

    switch (ctx->pc) {
        case 0x2dc3d0u: goto label_2dc3d0;
        case 0x2dc410u: goto label_2dc410;
        case 0x2dc418u: goto label_2dc418;
        case 0x2dc42cu: goto label_2dc42c;
        case 0x2dc480u: goto label_2dc480;
        case 0x2dc4f4u: goto label_2dc4f4;
        case 0x2dc55cu: goto label_2dc55c;
        case 0x2dc5dcu: goto label_2dc5dc;
        case 0x2dc640u: goto label_2dc640;
        case 0x2dc688u: goto label_2dc688;
        case 0x2dc6b8u: goto label_2dc6b8;
        case 0x2dc6c0u: goto label_2dc6c0;
        case 0x2dc6dcu: goto label_2dc6dc;
        case 0x2dc6e4u: goto label_2dc6e4;
        default: break;
    }

    ctx->pc = 0x2dc360u;

label_2dc360:
    // 0x2dc360: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2dc360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2dc364: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x2dc364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x2dc368: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x2dc368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x2dc36c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x2dc36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x2dc370: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2dc370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2dc374: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x2dc374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x2dc378: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x2dc378u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc37c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2dc37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2dc380: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2dc380u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc384: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2dc384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2dc388: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2dc388u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc38c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2dc38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2dc390: 0x295082a  slt         $at, $s4, $s5
    ctx->pc = 0x2dc390u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2dc394: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2dc394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2dc398: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2dc398u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc39c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2dc39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2dc3a0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2dc3a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc3a4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2dc3a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2dc3a8: 0xafa400bc  sw          $a0, 0xBC($sp)
    ctx->pc = 0x2dc3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 4));
    // 0x2dc3ac: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2dc3acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2dc3b0: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x2dc3b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc3b4: 0x14200026  bnez        $at, . + 4 + (0x26 << 2)
    ctx->pc = 0x2DC3B4u;
    {
        const bool branch_taken_0x2dc3b4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DC3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC3B4u;
        // 0x2dc3b8: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc3b4) {
            ctx->pc = 0x2DC450u;
            goto label_2dc450;
        }
    }
    ctx->pc = 0x2DC3BCu;
    // 0x2dc3bc: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x2dc3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x2dc3c0: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x2dc3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2dc3c4: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2dc3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dc3c8: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x2dc3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x2dc3cc: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x2dc3ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dc3d0:
    // 0x2dc3d0: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x2dc3d0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2dc3d4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dc3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dc3d8: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2DC3D8u;
    {
        const bool branch_taken_0x2dc3d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dc3d8) {
            ctx->pc = 0x2DC418u;
            goto label_2dc418;
        }
    }
    ctx->pc = 0x2DC3E0u;
    // 0x2dc3e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dc3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dc3e4: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DC3E4u;
    {
        const bool branch_taken_0x2dc3e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dc3e4) {
            ctx->pc = 0x2DC3F8u;
            goto label_2dc3f8;
        }
    }
    ctx->pc = 0x2DC3ECu;
    // 0x2dc3ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2DC3ECu;
    {
        const bool branch_taken_0x2dc3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc3ec) {
            ctx->pc = 0x2DC430u;
            goto label_2dc430;
        }
    }
    ctx->pc = 0x2DC3F4u;
    // 0x2dc3f4: 0x0  nop
    ctx->pc = 0x2dc3f4u;
    // NOP
label_2dc3f8:
    // 0x2dc3f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dc3f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc3fc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2dc3fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2dc400: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2dc400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc404: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2dc404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc408: 0xc0b721c  jal         func_2DC870
    ctx->pc = 0x2DC408u;
    SET_GPR_U32(ctx, 31, 0x2DC410u);
    ctx->pc = 0x2DC40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC408u;
    // 0x2dc40c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC870u, 0x2DC408u, 0x2DC410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC410u;
label_2dc410:
    // 0x2dc410: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2DC410u;
    {
        const bool branch_taken_0x2dc410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc410) {
            ctx->pc = 0x2DC430u;
            goto label_2dc430;
        }
    }
    ctx->pc = 0x2DC418u;
label_2dc418:
    // 0x2dc418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dc418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc41c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2dc41cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2dc420: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2dc420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc424: 0xc0b71c8  jal         func_2DC720
    ctx->pc = 0x2DC424u;
    SET_GPR_U32(ctx, 31, 0x2DC42Cu);
    ctx->pc = 0x2DC428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC424u;
    // 0x2dc428: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC720u, 0x2DC424u, 0x2DC42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC42Cu;
label_2dc42c:
    // 0x2dc42c: 0x0  nop
    ctx->pc = 0x2dc42cu;
    // NOP
label_2dc430:
    // 0x2dc430: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x2dc430u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2dc434: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2dc434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2dc438: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DC438u;
    {
        const bool branch_taken_0x2dc438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc438) {
            ctx->pc = 0x2DC450u;
            goto label_2dc450;
        }
    }
    ctx->pc = 0x2DC440u;
    // 0x2dc440: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2dc440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2dc444: 0x291082a  slt         $at, $s4, $s1
    ctx->pc = 0x2dc444u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x2dc448: 0x1020ffe1  beqz        $at, . + 4 + (-0x1F << 2)
    ctx->pc = 0x2DC448u;
    {
        const bool branch_taken_0x2dc448 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC448u;
        // 0x2dc44c: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc448) {
            ctx->pc = 0x2DC3D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc3d0;
        }
    }
    ctx->pc = 0x2DC450u;
label_2dc450:
    // 0x2dc450: 0x295082a  slt         $at, $s4, $s5
    ctx->pc = 0x2dc450u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2dc454: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x2dc454u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2dc458: 0x14200094  bnez        $at, . + 4 + (0x94 << 2)
    ctx->pc = 0x2DC458u;
    {
        const bool branch_taken_0x2dc458 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc458) {
            ctx->pc = 0x2DC6ACu;
            goto label_2dc6ac;
        }
    }
    ctx->pc = 0x2DC460u;
    // 0x2dc460: 0x1518c0  sll         $v1, $s5, 3
    ctx->pc = 0x2dc460u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 3));
    // 0x2dc464: 0x27b100d4  addiu       $s1, $sp, 0xD4
    ctx->pc = 0x2dc464u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x2dc468: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x2dc468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2dc46c: 0x27b700d8  addiu       $s7, $sp, 0xD8
    ctx->pc = 0x2dc46cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x2dc470: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x2dc470u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2dc474: 0x27be00dc  addiu       $fp, $sp, 0xDC
    ctx->pc = 0x2dc474u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x2dc478: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x2dc478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x2dc47c: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x2dc47cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2dc480:
    // 0x2dc480: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x2dc480u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2dc484: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2dc484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2dc488: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x2DC488u;
    {
        const bool branch_taken_0x2dc488 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dc488) {
            ctx->pc = 0x2DC590u;
            goto label_2dc590;
        }
    }
    ctx->pc = 0x2DC490u;
    // 0x2dc490: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2dc490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2dc494: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DC494u;
    {
        const bool branch_taken_0x2dc494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2dc494) {
            ctx->pc = 0x2DC4A8u;
            goto label_2dc4a8;
        }
    }
    ctx->pc = 0x2DC49Cu;
    // 0x2dc49c: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x2DC49Cu;
    {
        const bool branch_taken_0x2dc49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc49c) {
            ctx->pc = 0x2DC660u;
            goto label_2dc660;
        }
    }
    ctx->pc = 0x2DC4A4u;
    // 0x2dc4a4: 0x0  nop
    ctx->pc = 0x2dc4a4u;
    // NOP
label_2dc4a8:
    // 0x2dc4a8: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x2dc4a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2dc4ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dc4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc4b0: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x2dc4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc4b4: 0x3064000f  andi        $a0, $v1, 0xF
    ctx->pc = 0x2dc4b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x2dc4b8: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2DC4B8u;
    {
        const bool branch_taken_0x2dc4b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC4B8u;
        // 0x2dc4bc: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc4b8) {
            ctx->pc = 0x2DC528u;
            goto label_2dc528;
        }
    }
    ctx->pc = 0x2DC4C0u;
    // 0x2dc4c0: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2DC4C0u;
    {
        const bool branch_taken_0x2dc4c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc4c0) {
            ctx->pc = 0x2DC528u;
            goto label_2dc528;
        }
    }
    ctx->pc = 0x2DC4C8u;
    // 0x2dc4c8: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x2dc4c8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2dc4cc: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2dc4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2dc4d0: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x2dc4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc4d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dc4d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc4d8: 0x0  nop
    ctx->pc = 0x2dc4d8u;
    // NOP
    // 0x2dc4dc: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2dc4dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2dc4e0: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DC4E0u;
    {
        const bool branch_taken_0x2dc4e0 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x2DC4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC4E0u;
        // 0x2dc4e4: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc4e0) {
            ctx->pc = 0x2DC4F4u;
            goto label_2dc4f4;
        }
    }
    ctx->pc = 0x2DC4E8u;
    // 0x2dc4e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2dc4e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc4ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DC4ECu;
    {
        const bool branch_taken_0x2dc4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC4ECu;
        // 0x2dc4f0: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc4ec) {
            ctx->pc = 0x2DC510u;
            goto label_2dc510;
        }
    }
    ctx->pc = 0x2DC4F4u;
label_2dc4f4:
    // 0x2dc4f4: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x2dc4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x2dc4f8: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2dc4f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2dc4fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2dc4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2dc500: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2dc500u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc504: 0x0  nop
    ctx->pc = 0x2dc504u;
    // NOP
    // 0x2dc508: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2dc508u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2dc50c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2dc50cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2dc510:
    // 0x2dc510: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x2dc510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc514: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2dc514u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc518: 0x0  nop
    ctx->pc = 0x2dc518u;
    // NOP
    // 0x2dc51c: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2dc51cu;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2dc520: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x2dc520u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2dc524: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x2dc524u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_2dc528:
    // 0x2dc528: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x2dc528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x2dc52c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2dc52cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc530: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x2dc530u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x2dc534: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2dc534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc538: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x2dc538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x2dc53c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2dc53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc540: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x2dc540u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x2dc544: 0xe6e00000  swc1        $f0, 0x0($s7)
    ctx->pc = 0x2dc544u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x2dc548: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2dc548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc54c: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x2dc54cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x2dc550: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2dc550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2dc554: 0xc07a90c  jal         func_1EA430
    ctx->pc = 0x2DC554u;
    SET_GPR_U32(ctx, 31, 0x2DC55Cu);
    ctx->pc = 0x2DC558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC554u;
    // 0x2dc558: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EA430u, 0x2DC554u, 0x2DC55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC55Cu;
label_2dc55c:
    // 0x2dc55c: 0xc6020014  lwc1        $f2, 0x14($s0)
    ctx->pc = 0x2dc55cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2dc560: 0x3c0340c0  lui         $v1, 0x40C0
    ctx->pc = 0x2dc560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16576 << 16));
    // 0x2dc564: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x2dc564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc568: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2dc568u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc56c: 0x0  nop
    ctx->pc = 0x2dc56cu;
    // NOP
    // 0x2dc570: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x2dc570u;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x2dc574: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x2dc574u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x2dc578: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2dc578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc57c: 0x45000038  bc1f        . + 4 + (0x38 << 2)
    ctx->pc = 0x2DC57Cu;
    {
        const bool branch_taken_0x2dc57c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dc57c) {
            ctx->pc = 0x2DC660u;
            goto label_2dc660;
        }
    }
    ctx->pc = 0x2DC584u;
    // 0x2dc584: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2DC584u;
    {
        const bool branch_taken_0x2dc584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC584u;
        // 0x2dc588: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc584) {
            ctx->pc = 0x2DC660u;
            goto label_2dc660;
        }
    }
    ctx->pc = 0x2DC58Cu;
    // 0x2dc58c: 0x0  nop
    ctx->pc = 0x2dc58cu;
    // NOP
label_2dc590:
    // 0x2dc590: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x2dc590u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2dc594: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2dc594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2dc598: 0xc6600004  lwc1        $f0, 0x4($s3)
    ctx->pc = 0x2dc598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc59c: 0x3064000f  andi        $a0, $v1, 0xF
    ctx->pc = 0x2dc59cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x2dc5a0: 0x1082001b  beq         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2DC5A0u;
    {
        const bool branch_taken_0x2dc5a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DC5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5A0u;
        // 0x2dc5a4: 0xc6410004  lwc1        $f1, 0x4($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc5a0) {
            ctx->pc = 0x2DC610u;
            goto label_2dc610;
        }
    }
    ctx->pc = 0x2DC5A8u;
    // 0x2dc5a8: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2DC5A8u;
    {
        const bool branch_taken_0x2dc5a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc5a8) {
            ctx->pc = 0x2DC610u;
            goto label_2dc610;
        }
    }
    ctx->pc = 0x2DC5B0u;
    // 0x2dc5b0: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->pc = 0x2dc5b0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x2dc5b4: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x2dc5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x2dc5b8: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x2dc5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc5bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2dc5bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc5c0: 0x0  nop
    ctx->pc = 0x2dc5c0u;
    // NOP
    // 0x2dc5c4: 0x46011041  sub.s       $f1, $f2, $f1
    ctx->pc = 0x2dc5c4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x2dc5c8: 0x4800004  bltz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DC5C8u;
    {
        const bool branch_taken_0x2dc5c8 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x2DC5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5C8u;
        // 0x2dc5cc: 0x460100c2  mul.s       $f3, $f0, $f1 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc5c8) {
            ctx->pc = 0x2DC5DCu;
            goto label_2dc5dc;
        }
    }
    ctx->pc = 0x2DC5D0u;
    // 0x2dc5d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x2dc5d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc5d4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2DC5D4u;
    {
        const bool branch_taken_0x2dc5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC5D4u;
        // 0x2dc5d8: 0x468000a0  cvt.s.w     $f2, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc5d4) {
            ctx->pc = 0x2DC5F8u;
            goto label_2dc5f8;
        }
    }
    ctx->pc = 0x2DC5DCu;
label_2dc5dc:
    // 0x2dc5dc: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x2dc5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x2dc5e0: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x2dc5e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2dc5e4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x2dc5e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x2dc5e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2dc5e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc5ec: 0x0  nop
    ctx->pc = 0x2dc5ecu;
    // NOP
    // 0x2dc5f0: 0x468000a0  cvt.s.w     $f2, $f0
    ctx->pc = 0x2dc5f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x2dc5f4: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x2dc5f4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_2dc5f8:
    // 0x2dc5f8: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x2dc5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc5fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x2dc5fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2dc600: 0x0  nop
    ctx->pc = 0x2dc600u;
    // NOP
    // 0x2dc604: 0x46010018  adda.s      $f0, $f1
    ctx->pc = 0x2dc604u;
    FPU_SET_ACC(ctx, FPU_ADD_S(ctx->f[0], ctx->f[1]));
    // 0x2dc608: 0x4603101c  madd.s      $f0, $f2, $f3
    ctx->pc = 0x2dc608u;
    ctx->f[0] = FPU_ADD_S(ctx->f_acc, FPU_MUL_S(ctx->f[2], ctx->f[3]));
    // 0x2dc60c: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x2dc60cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_2dc610:
    // 0x2dc610: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x2dc610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x2dc614: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x2dc614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc618: 0xe7a000c0  swc1        $f0, 0xC0($sp)
    ctx->pc = 0x2dc618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x2dc61c: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x2dc61cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc620: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x2dc620u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x2dc624: 0x27a200c8  addiu       $v0, $sp, 0xC8
    ctx->pc = 0x2dc624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x2dc628: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2dc628u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2dc62c: 0x27a200cc  addiu       $v0, $sp, 0xCC
    ctx->pc = 0x2dc62cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x2dc630: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x2dc630u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x2dc634: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2dc634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2dc638: 0xc079790  jal         func_1E5E40
    ctx->pc = 0x2DC638u;
    SET_GPR_U32(ctx, 31, 0x2DC640u);
    ctx->pc = 0x2DC63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC638u;
    // 0x2dc63c: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5E40u, 0x2DC638u, 0x2DC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DC640u;
label_2dc640:
    // 0x2dc640: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x2dc640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2dc644: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x2dc644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc648: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x2dc648u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x2dc64c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2dc64cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc650: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC650u;
    {
        const bool branch_taken_0x2dc650 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dc650) {
            ctx->pc = 0x2DC660u;
            goto label_2dc660;
        }
    }
    ctx->pc = 0x2DC658u;
    // 0x2dc658: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2dc658u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x2dc65c: 0x0  nop
    ctx->pc = 0x2dc65cu;
    // NOP
label_2dc660:
    // 0x2dc660: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x2dc660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x2dc664: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x2dc664u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x2dc668: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2DC668u;
    {
        const bool branch_taken_0x2dc668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc668) {
            ctx->pc = 0x2DC66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC668u;
            // 0x2dc66c: 0x2b4082a  slt         $at, $s5, $s4 (Delay Slot)
            SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC688u;
            goto label_2dc688;
        }
    }
    ctx->pc = 0x2DC670u;
    // 0x2dc670: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x2dc670u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2dc674: 0x295082a  slt         $at, $s4, $s5
    ctx->pc = 0x2dc674u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2dc678: 0x1020ff81  beqz        $at, . + 4 + (-0x7F << 2)
    ctx->pc = 0x2DC678u;
    {
        const bool branch_taken_0x2dc678 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC678u;
        // 0x2dc67c: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc678) {
            ctx->pc = 0x2DC480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc480;
        }
    }
    ctx->pc = 0x2DC680u;
    // 0x2dc680: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2DC680u;
    {
        const bool branch_taken_0x2dc680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC680u;
        // 0x2dc684: 0x2b4182a  slt         $v1, $s5, $s4 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc680) {
            ctx->pc = 0x2DC6B0u;
            goto label_2dc6b0;
        }
    }
    ctx->pc = 0x2DC688u;
label_2dc688:
    // 0x2dc688: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x2DC688u;
    {
        const bool branch_taken_0x2dc688 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc688) {
            ctx->pc = 0x2DC6ACu;
            goto label_2dc6ac;
        }
    }
    ctx->pc = 0x2DC690u;
    // 0x2dc690: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x2dc690u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x2dc694: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x2dc694u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2dc698: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x2dc698u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dc69c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC69Cu;
    {
        const bool branch_taken_0x2dc69c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dc69c) {
            ctx->pc = 0x2DC6A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC69Cu;
            // 0x2dc6a0: 0xe6600004  swc1        $f0, 0x4($s3) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC6ACu;
            goto label_2dc6ac;
        }
    }
    ctx->pc = 0x2DC6A4u;
    // 0x2dc6a4: 0xe6540004  swc1        $f20, 0x4($s2)
    ctx->pc = 0x2dc6a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x2dc6a8: 0xe6740004  swc1        $f20, 0x4($s3)
    ctx->pc = 0x2dc6a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 4), bits); }
label_2dc6ac:
    // 0x2dc6ac: 0x2b4182a  slt         $v1, $s5, $s4
    ctx->pc = 0x2dc6acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
label_2dc6b0:
    // 0x2dc6b0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DC6B0u;
    {
        const bool branch_taken_0x2dc6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dc6b0) {
            ctx->pc = 0x2DC6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DC6B0u;
            // 0x2dc6b4: 0x8fa400bc  lw          $a0, 0xBC($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DC6C0u;
            goto label_2dc6c0;
        }
    }
    ctx->pc = 0x2DC6B8u;
label_2dc6b8:
    // 0x2dc6b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2DC6B8u;
    {
        const bool branch_taken_0x2dc6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC6B8u;
        // 0x2dc6bc: 0xdfbf00a0  ld          $ra, 0xA0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dc6b8) {
            ctx->pc = 0x2DC6E4u;
            goto label_2dc6e4;
        }
    }
    ctx->pc = 0x2DC6C0u;
label_2dc6c0:
    // 0x2dc6c0: 0x26a50001  addiu       $a1, $s5, 0x1
    ctx->pc = 0x2dc6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x2dc6c4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2dc6c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc6c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2dc6c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc6cc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x2dc6ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x2dc6d0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x2dc6d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dc6d4: 0xc0b70d8  jal         func_2DC360
    ctx->pc = 0x2DC6D4u;
    SET_GPR_U32(ctx, 31, 0x2DC6DCu);
    ctx->pc = 0x2DC6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DC6D4u;
    // 0x2dc6d8: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC360u;
    goto label_2dc360;
    ctx->pc = 0x2DC6DCu;
label_2dc6dc:
    // 0x2dc6dc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2DC6DCu;
    {
        const bool branch_taken_0x2dc6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dc6dc) {
            ctx->pc = 0x2DC6B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2dc6b8;
        }
    }
    ctx->pc = 0x2DC6E4u;
label_2dc6e4:
    // 0x2dc6e4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x2dc6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2dc6e8: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x2dc6e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2dc6ec: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2dc6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2dc6f0: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x2dc6f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2dc6f4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2dc6f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2dc6f8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x2dc6f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2dc6fc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2dc6fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2dc700: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2dc700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2dc704: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2dc704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2dc708: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2dc708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2dc70c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2dc70cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2dc710: 0x3e00008  jr          $ra
    ctx->pc = 0x2DC710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DC714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DC710u;
        // 0x2dc714: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DC710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DC718u;
    // 0x2dc718: 0x0  nop
    ctx->pc = 0x2dc718u;
    // NOP
    // 0x2dc71c: 0x0  nop
    ctx->pc = 0x2dc71cu;
    // NOP
    ctx->pc = 0x2dc720u;
}
