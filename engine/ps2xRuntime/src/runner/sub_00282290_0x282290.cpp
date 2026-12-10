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

// Function: sub_00282290
// Address: 0x282290 - 0x282450
void sub_00282290_0x282290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282290_0x282290");
#endif

    switch (ctx->pc) {
        case 0x2822d0u: goto label_2822d0;
        case 0x2822f8u: goto label_2822f8;
        case 0x28230cu: goto label_28230c;
        case 0x28231cu: goto label_28231c;
        case 0x282358u: goto label_282358;
        case 0x282370u: goto label_282370;
        case 0x282378u: goto label_282378;
        case 0x282380u: goto label_282380;
        case 0x2823b4u: goto label_2823b4;
        case 0x2823e4u: goto label_2823e4;
        default: break;
    }

    ctx->pc = 0x282290u;

    // 0x282290: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x282290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x282294: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x282294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x282298: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x282298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x28229c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x28229cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2822a0: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x2822a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2822a4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2822a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2822a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2822a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2822ac: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2822acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2822b0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2822b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2822b4: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x2822b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2822b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2822b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2822bc: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x2822bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2822c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2822c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2822c4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2822c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2822c8: 0xc0a9b4c  jal         func_2A6D30
    ctx->pc = 0x2822C8u;
    SET_GPR_U32(ctx, 31, 0x2822D0u);
    ctx->pc = 0x2822CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2822C8u;
    // 0x2822cc: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A6D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A6D30u, 0x2822C8u, 0x2822D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2822D0u;
label_2822d0:
    // 0x2822d0: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x2822d0u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2822d4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2822d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2822d8: 0x12c30051  beq         $s6, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x2822D8u;
    {
        const bool branch_taken_0x2822d8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        if (branch_taken_0x2822d8) {
            ctx->pc = 0x282420u;
            goto label_282420;
        }
    }
    ctx->pc = 0x2822E0u;
    // 0x2822e0: 0x2161821  addu        $v1, $s0, $s6
    ctx->pc = 0x2822e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x2822e4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x2822e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2822e8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2822E8u;
    {
        const bool branch_taken_0x2822e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2822e8) {
            ctx->pc = 0x2822F8u;
            goto label_2822f8;
        }
    }
    ctx->pc = 0x2822F0u;
    // 0x2822f0: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2822F0u;
    {
        const bool branch_taken_0x2822f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2822F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2822F0u;
        // 0x2822f4: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2822f0) {
            ctx->pc = 0x282424u;
            goto label_282424;
        }
    }
    ctx->pc = 0x2822F8u;
label_2822f8:
    // 0x2822f8: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x2822f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x2822fc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2822fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282300: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x282300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x282304: 0x27b00090  addiu       $s0, $sp, 0x90
    ctx->pc = 0x282304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x282308: 0x8c5200a8  lw          $s2, 0xA8($v0)
    ctx->pc = 0x282308u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
label_28230c:
    // 0x28230c: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x28230cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x282310: 0x90510128  lbu         $s1, 0x128($v0)
    ctx->pc = 0x282310u;
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 296)));
    // 0x282314: 0xc0a208c  jal         func_288230
    ctx->pc = 0x282314u;
    SET_GPR_U32(ctx, 31, 0x28231Cu);
    ctx->pc = 0x282318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282314u;
    // 0x282318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288230u, 0x282314u, 0x28231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28231Cu;
label_28231c:
    // 0x28231c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x28231cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x282320: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x282320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x282324: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x282324u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x282328: 0x2463ab10  addiu       $v1, $v1, -0x54F0
    ctx->pc = 0x282328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945552));
    // 0x28232c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x28232cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x282330: 0x643821  addu        $a3, $v1, $a0
    ctx->pc = 0x282330u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x282334: 0x2442aa90  addiu       $v0, $v0, -0x5570
    ctx->pc = 0x282334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945424));
    // 0x282338: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x282338u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28233c: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x28233cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x282340: 0x27a800f0  addiu       $t0, $sp, 0xF0
    ctx->pc = 0x282340u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x282344: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x282344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x282348: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x282348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28234c: 0x2442aad0  addiu       $v0, $v0, -0x5530
    ctx->pc = 0x28234cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945488));
    // 0x282350: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x282350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x282354: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x282354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_282358:
    // 0x282358: 0x11240007  beq         $t1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x282358u;
    {
        const bool branch_taken_0x282358 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 4));
        if (branch_taken_0x282358) {
            ctx->pc = 0x282378u;
            goto label_282378;
        }
    }
    ctx->pc = 0x282360u;
    // 0x282360: 0x11230003  beq         $t1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x282360u;
    {
        const bool branch_taken_0x282360 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 3));
        if (branch_taken_0x282360) {
            ctx->pc = 0x282370u;
            goto label_282370;
        }
    }
    ctx->pc = 0x282368u;
    // 0x282368: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x282368u;
    {
        const bool branch_taken_0x282368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x282368) {
            ctx->pc = 0x282380u;
            goto label_282380;
        }
    }
    ctx->pc = 0x282370u;
label_282370:
    // 0x282370: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x282370u;
    {
        const bool branch_taken_0x282370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282370u;
        // 0x282374: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282370) {
            ctx->pc = 0x282388u;
            goto label_282388;
        }
    }
    ctx->pc = 0x282378u;
label_282378:
    // 0x282378: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x282378u;
    {
        const bool branch_taken_0x282378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282378u;
        // 0x28237c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282378) {
            ctx->pc = 0x282388u;
            goto label_282388;
        }
    }
    ctx->pc = 0x282380u;
label_282380:
    // 0x282380: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x282380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x282384: 0x0  nop
    ctx->pc = 0x282384u;
    // NOP
label_282388:
    // 0x282388: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x282388u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x28238c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x28238cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x282390: 0x29220003  slti        $v0, $t1, 0x3
    ctx->pc = 0x282390u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x282394: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x282394u;
    {
        const bool branch_taken_0x282394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x282398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282394u;
        // 0x282398: 0x25080004  addiu       $t0, $t0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282394) {
            ctx->pc = 0x282358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_282358;
        }
    }
    ctx->pc = 0x28239Cu;
    // 0x28239c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x28239cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2823a0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2823a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2823a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2823a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2823a8: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x2823a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2823ac: 0xc0a0f34  jal         func_283CD0
    ctx->pc = 0x2823ACu;
    SET_GPR_U32(ctx, 31, 0x2823B4u);
    ctx->pc = 0x2823B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2823ACu;
    // 0x2823b0: 0x24080064  addiu       $t0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283CD0u, 0x2823ACu, 0x2823B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2823B4u;
label_2823b4:
    // 0x2823b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2823b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2823b8: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x2823b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x2823bc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x2823bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x2823c0: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x2823c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x2823c4: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x2823C4u;
    {
        const bool branch_taken_0x2823c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2823C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2823C4u;
        // 0x2823c8: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2823c4) {
            ctx->pc = 0x28230Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_28230c;
        }
    }
    ctx->pc = 0x2823CCu;
    // 0x2823cc: 0x3c070028  lui         $a3, 0x28
    ctx->pc = 0x2823ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)40 << 16));
    // 0x2823d0: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2823d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2823d4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x2823d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2823d8: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2823d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2823dc: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x2823DCu;
    SET_GPR_U32(ctx, 31, 0x2823E4u);
    ctx->pc = 0x2823E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2823DCu;
    // 0x2823e0: 0x24e72800  addiu       $a3, $a3, 0x2800 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x2823DCu, 0x2823E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2823E4u;
label_2823e4:
    // 0x2823e4: 0x27a40094  addiu       $a0, $sp, 0x94
    ctx->pc = 0x2823e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x2823e8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2823e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2823ec: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2823ECu;
    {
        const bool branch_taken_0x2823ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2823F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2823ECu;
        // 0x2823f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2823ec) {
            ctx->pc = 0x28240Cu;
            goto label_28240c;
        }
    }
    ctx->pc = 0x2823F4u;
    // 0x2823f4: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x2823f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x2823f8: 0x31e3c  dsll32      $v1, $v1, 24
    ctx->pc = 0x2823f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 24));
    // 0x2823fc: 0x31f3e  dsrl32      $v1, $v1, 28
    ctx->pc = 0x2823fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 28));
    // 0x282400: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x282400u;
    {
        const bool branch_taken_0x282400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x282400) {
            ctx->pc = 0x28240Cu;
            goto label_28240c;
        }
    }
    ctx->pc = 0x282408u;
    // 0x282408: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x282408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_28240c:
    // 0x28240c: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x28240cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x282410: 0xa2f600bd  sb          $s6, 0xBD($s7)
    ctx->pc = 0x282410u;
    WRITE8(ADD32(GPR_U32(ctx, 23), 189), (uint8_t)GPR_U32(ctx, 22));
    // 0x282414: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x282414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x282418: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x282418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28241c: 0xa2e300be  sb          $v1, 0xBE($s7)
    ctx->pc = 0x28241cu;
    WRITE8(ADD32(GPR_U32(ctx, 23), 190), (uint8_t)GPR_U32(ctx, 3));
label_282420:
    // 0x282420: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x282420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
label_282424:
    // 0x282424: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x282424u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x282428: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x282428u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x28242c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x28242cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x282430: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x282430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x282434: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x282434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282438: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x282438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28243c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28243cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282440: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x282440u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282444: 0x3e00008  jr          $ra
    ctx->pc = 0x282444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282444u;
        // 0x282448: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28244Cu;
    // 0x28244c: 0x0  nop
    ctx->pc = 0x28244cu;
    // NOP
    ctx->pc = 0x282450u;
}
