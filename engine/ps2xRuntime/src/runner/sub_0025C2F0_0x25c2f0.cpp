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

// Function: sub_0025C2F0
// Address: 0x25c2f0 - 0x25c560
void sub_0025C2F0_0x25c2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C2F0_0x25c2f0");
#endif

    switch (ctx->pc) {
        case 0x25c32cu: goto label_25c32c;
        case 0x25c340u: goto label_25c340;
        case 0x25c364u: goto label_25c364;
        case 0x25c380u: goto label_25c380;
        case 0x25c388u: goto label_25c388;
        case 0x25c394u: goto label_25c394;
        case 0x25c3c0u: goto label_25c3c0;
        case 0x25c3f4u: goto label_25c3f4;
        case 0x25c404u: goto label_25c404;
        case 0x25c474u: goto label_25c474;
        case 0x25c484u: goto label_25c484;
        case 0x25c48cu: goto label_25c48c;
        case 0x25c49cu: goto label_25c49c;
        case 0x25c4a8u: goto label_25c4a8;
        case 0x25c4b8u: goto label_25c4b8;
        case 0x25c4c0u: goto label_25c4c0;
        case 0x25c4d0u: goto label_25c4d0;
        case 0x25c4dcu: goto label_25c4dc;
        case 0x25c4ecu: goto label_25c4ec;
        case 0x25c4f4u: goto label_25c4f4;
        case 0x25c508u: goto label_25c508;
        case 0x25c510u: goto label_25c510;
        case 0x25c518u: goto label_25c518;
        case 0x25c520u: goto label_25c520;
        case 0x25c528u: goto label_25c528;
        default: break;
    }

    ctx->pc = 0x25c2f0u;

    // 0x25c2f0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x25c2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x25c2f4: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c2f8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x25c2f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x25c2fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c300: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x25c300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x25c304: 0x2484d170  addiu       $a0, $a0, -0x2E90
    ctx->pc = 0x25c304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955376));
    // 0x25c308: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x25c308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x25c30c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x25c30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x25c310: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25c310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25c314: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x25c314u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c318: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25c318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25c31c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25c31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25c320: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25c320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25c324: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25c324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25c328: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x25c328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25c32c:
    // 0x25c32c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25c32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25c330: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25C330u;
    {
        const bool branch_taken_0x25c330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x25c330) {
            ctx->pc = 0x25C334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C330u;
            // 0x25c334: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C340u;
            goto label_25c340;
        }
    }
    ctx->pc = 0x25C338u;
    // 0x25c338: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x25C338u;
    {
        const bool branch_taken_0x25c338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C338u;
        // 0x25c33c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c338) {
            ctx->pc = 0x25C528u;
            goto label_25c528;
        }
    }
    ctx->pc = 0x25C340u;
label_25c340:
    // 0x25c340: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x25c340u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x25c344: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25C344u;
    {
        const bool branch_taken_0x25c344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C344u;
        // 0x25c348: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c344) {
            ctx->pc = 0x25C32Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c32c;
        }
    }
    ctx->pc = 0x25C34Cu;
    // 0x25c34c: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c34cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c350: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25c350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c354: 0x2484d170  addiu       $a0, $a0, -0x2E90
    ctx->pc = 0x25c354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955376));
    // 0x25c358: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x25c358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x25c35c: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x25C35Cu;
    SET_GPR_U32(ctx, 31, 0x25C364u);
    ctx->pc = 0x25C360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C35Cu;
    // 0x25c360: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x25C35Cu, 0x25C364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C364u;
label_25c364:
    // 0x25c364: 0x3c160057  lui         $s6, 0x57
    ctx->pc = 0x25c364u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)87 << 16));
    // 0x25c368: 0x3c120057  lui         $s2, 0x57
    ctx->pc = 0x25c368u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)87 << 16));
    // 0x25c36c: 0x3c110057  lui         $s1, 0x57
    ctx->pc = 0x25c36cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)87 << 16));
    // 0x25c370: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x25c370u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c374: 0x26d615b0  addiu       $s6, $s6, 0x15B0
    ctx->pc = 0x25c374u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 5552));
    // 0x25c378: 0x2652d170  addiu       $s2, $s2, -0x2E90
    ctx->pc = 0x25c378u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294955376));
    // 0x25c37c: 0x2631d150  addiu       $s1, $s1, -0x2EB0
    ctx->pc = 0x25c37cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294955344));
label_25c380:
    // 0x25c380: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x25c380u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c384: 0x0  nop
    ctx->pc = 0x25c384u;
    // NOP
label_25c388:
    // 0x25c388: 0x96c40000  lhu         $a0, 0x0($s6)
    ctx->pc = 0x25c388u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x25c38c: 0xc0b893c  jal         func_2E24F0
    ctx->pc = 0x25C38Cu;
    SET_GPR_U32(ctx, 31, 0x25C394u);
    ctx->pc = 0x25C390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C38Cu;
    // 0x25c390: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24F0u, 0x25C38Cu, 0x25C394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C394u;
label_25c394:
    // 0x25c394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25c394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c398: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x25C398u;
    {
        const bool branch_taken_0x25c398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c398) {
            ctx->pc = 0x25C420u;
            goto label_25c420;
        }
    }
    ctx->pc = 0x25C3A0u;
    // 0x25c3a0: 0x92030003  lbu         $v1, 0x3($s0)
    ctx->pc = 0x25c3a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x25c3a4: 0x1060001e  beqz        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x25C3A4u;
    {
        const bool branch_taken_0x25c3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c3a4) {
            ctx->pc = 0x25C420u;
            goto label_25c420;
        }
    }
    ctx->pc = 0x25C3ACu;
    // 0x25c3ac: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x25c3acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x25c3b0: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x25C3B0u;
    {
        const bool branch_taken_0x25c3b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C3B0u;
        // 0x25c3b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c3b0) {
            ctx->pc = 0x25C3E0u;
            goto label_25c3e0;
        }
    }
    ctx->pc = 0x25C3B8u;
    // 0x25c3b8: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x25c3b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x25c3bc: 0x2484d150  addiu       $a0, $a0, -0x2EB0
    ctx->pc = 0x25c3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955344));
label_25c3c0:
    // 0x25c3c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25c3c4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25C3C4u;
    {
        const bool branch_taken_0x25c3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25c3c4) {
            ctx->pc = 0x25C3E0u;
            goto label_25c3e0;
        }
    }
    ctx->pc = 0x25C3CCu;
    // 0x25c3cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x25c3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x25c3d0: 0xb3102a  slt         $v0, $a1, $s3
    ctx->pc = 0x25c3d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x25c3d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x25C3D4u;
    {
        const bool branch_taken_0x25c3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C3D4u;
        // 0x25c3d8: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c3d4) {
            ctx->pc = 0x25C3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c3c0;
        }
    }
    ctx->pc = 0x25C3DCu;
    // 0x25c3dc: 0x0  nop
    ctx->pc = 0x25c3dcu;
    // NOP
label_25c3e0:
    // 0x25c3e0: 0xb3082a  slt         $at, $a1, $s3
    ctx->pc = 0x25c3e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x25c3e4: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x25C3E4u;
    {
        const bool branch_taken_0x25c3e4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c3e4) {
            ctx->pc = 0x25C420u;
            goto label_25c420;
        }
    }
    ctx->pc = 0x25C3ECu;
    // 0x25c3ec: 0xc074e08  jal         func_1D3820
    ctx->pc = 0x25C3ECu;
    SET_GPR_U32(ctx, 31, 0x25C3F4u);
    ctx->pc = 0x25C3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C3ECu;
    // 0x25c3f0: 0x306400ff  andi        $a0, $v1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3820u, 0x25C3ECu, 0x25C3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C3F4u;
label_25c3f4:
    // 0x25c3f4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x25C3F4u;
    {
        const bool branch_taken_0x25c3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c3f4) {
            ctx->pc = 0x25C420u;
            goto label_25c420;
        }
    }
    ctx->pc = 0x25C3FCu;
    // 0x25c3fc: 0xc074f94  jal         func_1D3E50
    ctx->pc = 0x25C3FCu;
    SET_GPR_U32(ctx, 31, 0x25C404u);
    ctx->pc = 0x25C400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C3FCu;
    // 0x25c400: 0x92040003  lbu         $a0, 0x3($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3E50u, 0x25C3FCu, 0x25C404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C404u;
label_25c404:
    // 0x25c404: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x25c404u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25c408: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x25c408u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x25c40c: 0xae550000  sw          $s5, 0x0($s2)
    ctx->pc = 0x25c40cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 21));
    // 0x25c410: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x25c410u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x25c414: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x25c414u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x25c418: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x25c418u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x25c41c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x25c41cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_25c420:
    // 0x25c420: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x25c420u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x25c424: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x25c424u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x25c428: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    ctx->pc = 0x25C428u;
    {
        const bool branch_taken_0x25c428 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c428) {
            ctx->pc = 0x25C388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c388;
        }
    }
    ctx->pc = 0x25C430u;
    // 0x25c430: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x25c430u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x25c434: 0x2ae20002  slti        $v0, $s7, 0x2
    ctx->pc = 0x25c434u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x25c438: 0x1440ffd1  bnez        $v0, . + 4 + (-0x2F << 2)
    ctx->pc = 0x25C438u;
    {
        const bool branch_taken_0x25c438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C438u;
        // 0x25c43c: 0x26d60002  addiu       $s6, $s6, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c438) {
            ctx->pc = 0x25C380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c380;
        }
    }
    ctx->pc = 0x25C440u;
    // 0x25c440: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25c440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25c444: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x25c444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x25c448: 0x90441609  lbu         $a0, 0x1609($v0)
    ctx->pc = 0x25c448u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x571609u));
    // 0x25c44c: 0x10830029  beq         $a0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x25C44Cu;
    {
        const bool branch_taken_0x25c44c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x25c44c) {
            ctx->pc = 0x25C4F4u;
            goto label_25c4f4;
        }
    }
    ctx->pc = 0x25C454u;
    // 0x25c454: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x25c454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25c458: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25C458u;
    {
        const bool branch_taken_0x25c458 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x25c458) {
            ctx->pc = 0x25C474u;
            goto label_25c474;
        }
    }
    ctx->pc = 0x25C460u;
    // 0x25c460: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x25c460u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x25c464: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25c464u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25c468: 0x2631da70  addiu       $s1, $s1, -0x2590
    ctx->pc = 0x25c468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957680));
    // 0x25c46c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25C46Cu;
    {
        const bool branch_taken_0x25c46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C46Cu;
        // 0x25c470: 0x2610da78  addiu       $s0, $s0, -0x2588 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957688));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c46c) {
            ctx->pc = 0x25C484u;
            goto label_25c484;
        }
    }
    ctx->pc = 0x25C474u;
label_25c474:
    // 0x25c474: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x25c474u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x25c478: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25c478u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25c47c: 0x2631da50  addiu       $s1, $s1, -0x25B0
    ctx->pc = 0x25c47cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957648));
    // 0x25c480: 0x2610da58  addiu       $s0, $s0, -0x25A8
    ctx->pc = 0x25c480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957656));
label_25c484:
    // 0x25c484: 0xc074214  jal         func_1D0850
    ctx->pc = 0x25C484u;
    SET_GPR_U32(ctx, 31, 0x25C48Cu);
    ctx->pc = 0x25C488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C484u;
    // 0x25c488: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0850u, 0x25C484u, 0x25C48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C48Cu;
label_25c48c:
    // 0x25c48c: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x25C48Cu;
    {
        const bool branch_taken_0x25c48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c48c) {
            ctx->pc = 0x25C490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C48Cu;
            // 0x25c490: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C508u;
            goto label_25c508;
        }
    }
    ctx->pc = 0x25C494u;
    // 0x25c494: 0xc074114  jal         func_1D0450
    ctx->pc = 0x25C494u;
    SET_GPR_U32(ctx, 31, 0x25C49Cu);
    ctx->pc = 0x25C498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C494u;
    // 0x25c498: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0450u, 0x25C494u, 0x25C49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C49Cu;
label_25c49c:
    // 0x25c49c: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x25c49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x25c4a0: 0xc053d08  jal         func_14F420
    ctx->pc = 0x25C4A0u;
    SET_GPR_U32(ctx, 31, 0x25C4A8u);
    ctx->pc = 0x25C4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4A0u;
    // 0x25c4a4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x25C4A0u, 0x25C4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4A8u;
label_25c4a8:
    // 0x25c4a8: 0xaf829f5c  sw          $v0, -0x60A4($gp)
    ctx->pc = 0x25c4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942556), GPR_U32(ctx, 2));
    // 0x25c4ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25c4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c4b0: 0xc0ae2fc  jal         func_2B8BF0
    ctx->pc = 0x25C4B0u;
    SET_GPR_U32(ctx, 31, 0x25C4B8u);
    ctx->pc = 0x25C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4B0u;
    // 0x25c4b4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8BF0u, 0x25C4B0u, 0x25C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4B8u;
label_25c4b8:
    // 0x25c4b8: 0xc074214  jal         func_1D0850
    ctx->pc = 0x25C4B8u;
    SET_GPR_U32(ctx, 31, 0x25C4C0u);
    ctx->pc = 0x25C4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4B8u;
    // 0x25c4bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0850u, 0x25C4B8u, 0x25C4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4C0u;
label_25c4c0:
    // 0x25c4c0: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x25C4C0u;
    {
        const bool branch_taken_0x25c4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c4c0) {
            ctx->pc = 0x25C4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C4C0u;
            // 0x25c4c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C518u;
            goto label_25c518;
        }
    }
    ctx->pc = 0x25C4C8u;
    // 0x25c4c8: 0xc074114  jal         func_1D0450
    ctx->pc = 0x25C4C8u;
    SET_GPR_U32(ctx, 31, 0x25C4D0u);
    ctx->pc = 0x25C4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4C8u;
    // 0x25c4cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0450u, 0x25C4C8u, 0x25C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4D0u;
label_25c4d0:
    // 0x25c4d0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x25c4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25c4d4: 0xc053d08  jal         func_14F420
    ctx->pc = 0x25C4D4u;
    SET_GPR_U32(ctx, 31, 0x25C4DCu);
    ctx->pc = 0x25C4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4D4u;
    // 0x25c4d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F420u, 0x25C4D4u, 0x25C4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4DCu;
label_25c4dc:
    // 0x25c4dc: 0xaf829f60  sw          $v0, -0x60A0($gp)
    ctx->pc = 0x25c4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942560), GPR_U32(ctx, 2));
    // 0x25c4e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25c4e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c4e4: 0xc0ae2fc  jal         func_2B8BF0
    ctx->pc = 0x25C4E4u;
    SET_GPR_U32(ctx, 31, 0x25C4ECu);
    ctx->pc = 0x25C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C4E4u;
    // 0x25c4e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B8BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8BF0u, 0x25C4E4u, 0x25C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C4ECu;
label_25c4ec:
    // 0x25c4ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25C4ECu;
    {
        const bool branch_taken_0x25c4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C4ECu;
        // 0x25c4f0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c4ec) {
            ctx->pc = 0x25C528u;
            goto label_25c528;
        }
    }
    ctx->pc = 0x25C4F4u;
label_25c4f4:
    // 0x25c4f4: 0x3c110039  lui         $s1, 0x39
    ctx->pc = 0x25c4f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)57 << 16));
    // 0x25c4f8: 0x3c100039  lui         $s0, 0x39
    ctx->pc = 0x25c4f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)57 << 16));
    // 0x25c4fc: 0x2631da60  addiu       $s1, $s1, -0x25A0
    ctx->pc = 0x25c4fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957664));
    // 0x25c500: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x25C500u;
    {
        const bool branch_taken_0x25c500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C500u;
        // 0x25c504: 0x2610da68  addiu       $s0, $s0, -0x2598 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957672));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c500) {
            ctx->pc = 0x25C484u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c484;
        }
    }
    ctx->pc = 0x25C508u;
label_25c508:
    // 0x25c508: 0xc07426c  jal         func_1D09B0
    ctx->pc = 0x25C508u;
    SET_GPR_U32(ctx, 31, 0x25C510u);
    ctx->pc = 0x25C50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C508u;
    // 0x25c50c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D09B0u, 0x25C508u, 0x25C510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C510u;
label_25c510:
    // 0x25c510: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x25C510u;
    {
        const bool branch_taken_0x25c510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C510u;
        // 0x25c514: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c510) {
            ctx->pc = 0x25C4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c4b8;
        }
    }
    ctx->pc = 0x25C518u;
label_25c518:
    // 0x25c518: 0xc07426c  jal         func_1D09B0
    ctx->pc = 0x25C518u;
    SET_GPR_U32(ctx, 31, 0x25C520u);
    ctx->pc = 0x25C51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C518u;
    // 0x25c51c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D09B0u, 0x25C518u, 0x25C520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C520u;
label_25c520:
    // 0x25c520: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x25C520u;
    {
        const bool branch_taken_0x25c520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C520u;
        // 0x25c524: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c520) {
            ctx->pc = 0x25C4ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25c4ec;
        }
    }
    ctx->pc = 0x25C528u;
label_25c528:
    // 0x25c528: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x25c528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25c52c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x25c52cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25c530: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x25c530u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25c534: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x25c534u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25c538: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25c538u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25c53c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25c53cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c540: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25c540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c544: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25c544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25c548: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25c548u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c54c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C54Cu;
        // 0x25c550: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C554u;
    // 0x25c554: 0x0  nop
    ctx->pc = 0x25c554u;
    // NOP
    // 0x25c558: 0x0  nop
    ctx->pc = 0x25c558u;
    // NOP
    // 0x25c55c: 0x0  nop
    ctx->pc = 0x25c55cu;
    // NOP
    ctx->pc = 0x25c560u;
}
