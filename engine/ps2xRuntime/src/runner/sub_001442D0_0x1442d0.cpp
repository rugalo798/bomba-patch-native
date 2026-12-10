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

// Function: sub_001442D0
// Address: 0x1442d0 - 0x1446e0
void sub_001442D0_0x1442d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001442D0_0x1442d0");
#endif

    switch (ctx->pc) {
        case 0x14434cu: goto label_14434c;
        case 0x144368u: goto label_144368;
        case 0x144378u: goto label_144378;
        case 0x1443a0u: goto label_1443a0;
        case 0x1443dcu: goto label_1443dc;
        case 0x1443e4u: goto label_1443e4;
        case 0x1443fcu: goto label_1443fc;
        case 0x144404u: goto label_144404;
        case 0x14442cu: goto label_14442c;
        case 0x144448u: goto label_144448;
        case 0x14444cu: goto label_14444c;
        case 0x144458u: goto label_144458;
        case 0x14446cu: goto label_14446c;
        case 0x144488u: goto label_144488;
        case 0x1444a0u: goto label_1444a0;
        case 0x1444b8u: goto label_1444b8;
        case 0x1444d0u: goto label_1444d0;
        case 0x1444ecu: goto label_1444ec;
        case 0x144508u: goto label_144508;
        case 0x144518u: goto label_144518;
        case 0x144548u: goto label_144548;
        case 0x144564u: goto label_144564;
        case 0x144580u: goto label_144580;
        case 0x1445acu: goto label_1445ac;
        case 0x1445b4u: goto label_1445b4;
        case 0x1445dcu: goto label_1445dc;
        case 0x1445f8u: goto label_1445f8;
        case 0x144620u: goto label_144620;
        case 0x144658u: goto label_144658;
        case 0x144660u: goto label_144660;
        case 0x144688u: goto label_144688;
        case 0x1446b0u: goto label_1446b0;
        default: break;
    }

    ctx->pc = 0x1442d0u;

    // 0x1442d0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1442d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1442d4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1442d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1442d8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1442d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1442dc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1442dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1442e0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1442e0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1442e4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1442e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1442e8: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x1442e8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1442ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1442ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1442f0: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1442f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1442f4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1442f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1442f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1442f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1442fc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1442fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x144300: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x144300u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144304: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x144304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x144308: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x144308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14430c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14430cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x144310: 0x12a0002b  beqz        $s5, . + 4 + (0x2B << 2)
    ctx->pc = 0x144310u;
    {
        const bool branch_taken_0x144310 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x144314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144310u;
        // 0x144314: 0xafa900ac  sw          $t1, 0xAC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144310) {
            ctx->pc = 0x1443C0u;
            goto label_1443c0;
        }
    }
    ctx->pc = 0x144318u;
    // 0x144318: 0x12800029  beqz        $s4, . + 4 + (0x29 << 2)
    ctx->pc = 0x144318u;
    {
        const bool branch_taken_0x144318 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x144318) {
            ctx->pc = 0x1443C0u;
            goto label_1443c0;
        }
    }
    ctx->pc = 0x144320u;
    // 0x144320: 0x161900  sll         $v1, $s6, 4
    ctx->pc = 0x144320u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x144324: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144324u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144328: 0x761821  addu        $v1, $v1, $s6
    ctx->pc = 0x144328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x14432c: 0x2442a868  addiu       $v0, $v0, -0x5798
    ctx->pc = 0x14432cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944872));
    // 0x144330: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x144330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x144334: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x144334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x144338: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x144338u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x14433c: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x14433Cu;
    {
        const bool branch_taken_0x14433c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14433c) {
            ctx->pc = 0x1443E4u;
            goto label_1443e4;
        }
    }
    ctx->pc = 0x144344u;
    // 0x144344: 0xc0493b4  jal         func_124ED0
    ctx->pc = 0x144344u;
    SET_GPR_U32(ctx, 31, 0x14434Cu);
    ctx->pc = 0x144348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144344u;
    // 0x144348: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124ED0u, 0x144344u, 0x14434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14434Cu;
label_14434c:
    // 0x14434c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x14434Cu;
    {
        const bool branch_taken_0x14434c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14434c) {
            ctx->pc = 0x144404u;
            goto label_144404;
        }
    }
    ctx->pc = 0x144354u;
    // 0x144354: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x144354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144358: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x144358u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14435c: 0x15102a  slt         $v0, $zero, $s5
    ctx->pc = 0x14435cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x144360: 0x14400039  bnez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x144360u;
    {
        const bool branch_taken_0x144360 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144360u;
        // 0x144364: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144360) {
            ctx->pc = 0x144448u;
            goto label_144448;
        }
    }
    ctx->pc = 0x144368u;
label_144368:
    // 0x144368: 0x16400057  bnez        $s2, . + 4 + (0x57 << 2)
    ctx->pc = 0x144368u;
    {
        const bool branch_taken_0x144368 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x144368) {
            ctx->pc = 0x1444C8u;
            goto label_1444c8;
        }
    }
    ctx->pc = 0x144370u;
    // 0x144370: 0xc049398  jal         func_124E60
    ctx->pc = 0x144370u;
    SET_GPR_U32(ctx, 31, 0x144378u);
    ctx->pc = 0x144374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144370u;
    // 0x144374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x144370u, 0x144378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144378u;
label_144378:
    // 0x144378: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x144378u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x14437c: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x14437cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x144380: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x144380u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x144384: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x144384u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x144388: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x144388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x14438c: 0x24a58bf0  addiu       $a1, $a1, -0x7410
    ctx->pc = 0x14438cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937584));
    // 0x144390: 0x240601dd  addiu       $a2, $zero, 0x1DD
    ctx->pc = 0x144390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 477));
    // 0x144394: 0x24e79220  addiu       $a3, $a3, -0x6DE0
    ctx->pc = 0x144394u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294939168));
    // 0x144398: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x144398u;
    SET_GPR_U32(ctx, 31, 0x1443A0u);
    ctx->pc = 0x14439Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144398u;
    // 0x14439c: 0x25089230  addiu       $t0, $t0, -0x6DD0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294939184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x144398u, 0x1443A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1443A0u;
label_1443a0:
    // 0x1443a0: 0x0  nop
    ctx->pc = 0x1443a0u;
    // NOP
    // 0x1443a4: 0x0  nop
    ctx->pc = 0x1443a4u;
    // NOP
    // 0x1443a8: 0x0  nop
    ctx->pc = 0x1443a8u;
    // NOP
    // 0x1443ac: 0x0  nop
    ctx->pc = 0x1443acu;
    // NOP
    // 0x1443b0: 0x0  nop
    ctx->pc = 0x1443b0u;
    // NOP
    // 0x1443b4: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1443B4u;
    {
        const bool branch_taken_0x1443b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1443b4) {
            ctx->pc = 0x1443A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1443a0;
        }
    }
    ctx->pc = 0x1443BCu;
    // 0x1443bc: 0x0  nop
    ctx->pc = 0x1443bcu;
    // NOP
label_1443c0:
    // 0x1443c0: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1443c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1443c4: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1443c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1443c8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1443c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1443cc: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1443ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1443d0: 0x24849270  addiu       $a0, $a0, -0x6D90
    ctx->pc = 0x1443d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939248));
    // 0x1443d4: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1443D4u;
    SET_GPR_U32(ctx, 31, 0x1443DCu);
    ctx->pc = 0x1443D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1443D4u;
    // 0x1443d8: 0x24a58bf0  addiu       $a1, $a1, -0x7410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1443D4u, 0x1443DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1443DCu;
label_1443dc:
    // 0x1443dc: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x1443DCu;
    {
        const bool branch_taken_0x1443dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1443E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1443DCu;
        // 0x1443e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1443dc) {
            ctx->pc = 0x1446B0u;
            goto label_1446b0;
        }
    }
    ctx->pc = 0x1443E4u;
label_1443e4:
    // 0x1443e4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1443e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1443e8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1443e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1443ec: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1443ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1443f0: 0x248492d0  addiu       $a0, $a0, -0x6D30
    ctx->pc = 0x1443f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939344));
    // 0x1443f4: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1443F4u;
    SET_GPR_U32(ctx, 31, 0x1443FCu);
    ctx->pc = 0x1443F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1443F4u;
    // 0x1443f8: 0x24a58bf0  addiu       $a1, $a1, -0x7410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1443F4u, 0x1443FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1443FCu;
label_1443fc:
    // 0x1443fc: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x1443FCu;
    {
        const bool branch_taken_0x1443fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1443FCu;
        // 0x144400: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1443fc) {
            ctx->pc = 0x1446B0u;
            goto label_1446b0;
        }
    }
    ctx->pc = 0x144404u;
label_144404:
    // 0x144404: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x144404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x144408: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x144408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x14440c: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x14440cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x144410: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x144410u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x144414: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x144414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x144418: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x144418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
    // 0x14441c: 0x240600cb  addiu       $a2, $zero, 0xCB
    ctx->pc = 0x14441cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x144420: 0x24e78f58  addiu       $a3, $a3, -0x70A8
    ctx->pc = 0x144420u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938456));
    // 0x144424: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x144424u;
    SET_GPR_U32(ctx, 31, 0x14442Cu);
    ctx->pc = 0x144428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144424u;
    // 0x144428: 0x25088f70  addiu       $t0, $t0, -0x7090 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x144424u, 0x14442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14442Cu;
label_14442c:
    // 0x14442c: 0x0  nop
    ctx->pc = 0x14442cu;
    // NOP
    // 0x144430: 0x0  nop
    ctx->pc = 0x144430u;
    // NOP
    // 0x144434: 0x0  nop
    ctx->pc = 0x144434u;
    // NOP
    // 0x144438: 0x0  nop
    ctx->pc = 0x144438u;
    // NOP
    // 0x14443c: 0x0  nop
    ctx->pc = 0x14443cu;
    // NOP
    // 0x144440: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x144440u;
    {
        const bool branch_taken_0x144440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144440) {
            ctx->pc = 0x14442Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14442c;
        }
    }
    ctx->pc = 0x144448u;
label_144448:
    // 0x144448: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x144448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_14444c:
    // 0x14444c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x14444cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x144450: 0xc05121c  jal         func_144870
    ctx->pc = 0x144450u;
    SET_GPR_U32(ctx, 31, 0x144458u);
    ctx->pc = 0x144454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144450u;
    // 0x144454: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144870u, 0x144450u, 0x144458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144458u;
label_144458:
    // 0x144458: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x144458u;
    {
        const bool branch_taken_0x144458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144458) {
            ctx->pc = 0x1444A0u;
            goto label_1444a0;
        }
    }
    ctx->pc = 0x144460u;
    // 0x144460: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x144460u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x144464: 0xc05121c  jal         func_144870
    ctx->pc = 0x144464u;
    SET_GPR_U32(ctx, 31, 0x14446Cu);
    ctx->pc = 0x144468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144464u;
    // 0x144468: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x144870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144870u, 0x144464u, 0x14446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14446Cu;
label_14446c:
    // 0x14446c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x14446Cu;
    {
        const bool branch_taken_0x14446c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14446c) {
            ctx->pc = 0x1444A0u;
            goto label_1444a0;
        }
    }
    ctx->pc = 0x144474u;
    // 0x144474: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x144474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x144478: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x144478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x14447c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x14447cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x144480: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x144480u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x144484: 0x0  nop
    ctx->pc = 0x144484u;
    // NOP
label_144488:
    // 0x144488: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x144488u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x14448c: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x14448cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x144490: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x144490u;
    {
        const bool branch_taken_0x144490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144490u;
        // 0x144494: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144490) {
            ctx->pc = 0x14444Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14444c;
        }
    }
    ctx->pc = 0x144498u;
    // 0x144498: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x144498u;
    {
        const bool branch_taken_0x144498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144498) {
            ctx->pc = 0x144368u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144368;
        }
    }
    ctx->pc = 0x1444A0u;
label_1444a0:
    // 0x1444a0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x1444a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1444a4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1444a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1444a8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1444a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1444ac: 0x248492a0  addiu       $a0, $a0, -0x6D60
    ctx->pc = 0x1444acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939296));
    // 0x1444b0: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1444B0u;
    SET_GPR_U32(ctx, 31, 0x1444B8u);
    ctx->pc = 0x1444B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1444B0u;
    // 0x1444b4: 0x24a58bf0  addiu       $a1, $a1, -0x7410 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1444B0u, 0x1444B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1444B8u;
label_1444b8:
    // 0x1444b8: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x1444b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1444bc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x1444BCu;
    {
        const bool branch_taken_0x1444bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1444C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1444BCu;
        // 0x1444c0: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1444bc) {
            ctx->pc = 0x144488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144488;
        }
    }
    ctx->pc = 0x1444C4u;
    // 0x1444c4: 0x0  nop
    ctx->pc = 0x1444c4u;
    // NOP
label_1444c8:
    // 0x1444c8: 0xc0493b4  jal         func_124ED0
    ctx->pc = 0x1444C8u;
    SET_GPR_U32(ctx, 31, 0x1444D0u);
    ctx->pc = 0x1444CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1444C8u;
    // 0x1444cc: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124ED0u, 0x1444C8u, 0x1444D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1444D0u;
label_1444d0:
    // 0x1444d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1444d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1444d4: 0x12000037  beqz        $s0, . + 4 + (0x37 << 2)
    ctx->pc = 0x1444D4u;
    {
        const bool branch_taken_0x1444d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1444d4) {
            ctx->pc = 0x1445B4u;
            goto label_1445b4;
        }
    }
    ctx->pc = 0x1444DCu;
    // 0x1444dc: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x1444dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x1444e0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x1444e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1444e4: 0xc04939c  jal         func_124E70
    ctx->pc = 0x1444E4u;
    SET_GPR_U32(ctx, 31, 0x1444ECu);
    ctx->pc = 0x1444E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1444E4u;
    // 0x1444e8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E70u, 0x1444E4u, 0x1444ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1444ECu;
label_1444ec:
    // 0x1444ec: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1444ECu;
    {
        const bool branch_taken_0x1444ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1444ec) {
            ctx->pc = 0x1445F8u;
            goto label_1445f8;
        }
    }
    ctx->pc = 0x1444F4u;
    // 0x1444f4: 0x15082a  slt         $at, $zero, $s5
    ctx->pc = 0x1444f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x1444f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1444f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1444fc: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x1444FCu;
    {
        const bool branch_taken_0x1444fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x144500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1444FCu;
        // 0x144500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1444fc) {
            ctx->pc = 0x144528u;
            goto label_144528;
        }
    }
    ctx->pc = 0x144504u;
    // 0x144504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x144504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_144508:
    // 0x144508: 0x2241021  addu        $v0, $s1, $a0
    ctx->pc = 0x144508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x14450c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x14450cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x144510: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x144510u;
    {
        const bool branch_taken_0x144510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x144510) {
            ctx->pc = 0x144640u;
            goto label_144640;
        }
    }
    ctx->pc = 0x144518u;
label_144518:
    // 0x144518: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x144518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x14451c: 0x95102a  slt         $v0, $a0, $s5
    ctx->pc = 0x14451cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x144520: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x144520u;
    {
        const bool branch_taken_0x144520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x144524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144520u;
        // 0x144524: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144520) {
            ctx->pc = 0x144508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144508;
        }
    }
    ctx->pc = 0x144528u;
label_144528:
    // 0x144528: 0xae1e000c  sw          $fp, 0xC($s0)
    ctx->pc = 0x144528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 30));
    // 0x14452c: 0x12e0004a  beqz        $s7, . + 4 + (0x4A << 2)
    ctx->pc = 0x14452Cu;
    {
        const bool branch_taken_0x14452c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x144530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14452Cu;
        // 0x144530: 0xa2160014  sb          $s6, 0x14($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14452c) {
            ctx->pc = 0x144658u;
            goto label_144658;
        }
    }
    ctx->pc = 0x144534u;
    // 0x144534: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x144534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x144538: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x144538u;
    {
        const bool branch_taken_0x144538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144538) {
            ctx->pc = 0x144658u;
            goto label_144658;
        }
    }
    ctx->pc = 0x144540u;
    // 0x144540: 0xc0493b4  jal         func_124ED0
    ctx->pc = 0x144540u;
    SET_GPR_U32(ctx, 31, 0x144548u);
    ctx->pc = 0x144544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144540u;
    // 0x144544: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124ED0u, 0x144540u, 0x144548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144548u;
label_144548:
    // 0x144548: 0x10400045  beqz        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x144548u;
    {
        const bool branch_taken_0x144548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x144548) {
            ctx->pc = 0x144660u;
            goto label_144660;
        }
    }
    ctx->pc = 0x144550u;
    // 0x144550: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x144550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x144554: 0x8fa600ac  lw          $a2, 0xAC($sp)
    ctx->pc = 0x144554u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x144558: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x144558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x14455c: 0xc06fb52  jal         func_1BED48
    ctx->pc = 0x14455Cu;
    SET_GPR_U32(ctx, 31, 0x144564u);
    ctx->pc = 0x144560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14455Cu;
    // 0x144560: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BED48u, 0x14455Cu, 0x144564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144564u;
label_144564:
    // 0x144564: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144568: 0x3c06004f  lui         $a2, 0x4F
    ctx->pc = 0x144568u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)79 << 16));
    // 0x14456c: 0x8c42a810  lw          $v0, -0x57F0($v0)
    ctx->pc = 0x14456cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4EA810u));
    // 0x144570: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x144570u;
    {
        const bool branch_taken_0x144570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x144574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144570u;
        // 0x144574: 0x24c6a810  addiu       $a2, $a2, -0x57F0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944784));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144570) {
            ctx->pc = 0x1446A8u;
            goto label_1446a8;
        }
    }
    ctx->pc = 0x144578u;
    // 0x144578: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x144578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x14457c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x14457cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_144580:
    // 0x144580: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x144580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x144584: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x144584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x144588: 0x90c50008  lbu         $a1, 0x8($a2)
    ctx->pc = 0x144588u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x14458c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x14458cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x144590: 0x90c20009  lbu         $v0, 0x9($a2)
    ctx->pc = 0x144590u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x144594: 0xacd00004  sw          $s0, 0x4($a2)
    ctx->pc = 0x144594u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
    // 0x144598: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x144598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x14459c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1445a0: 0xa0c50008  sb          $a1, 0x8($a2)
    ctx->pc = 0x1445a0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x1445a4: 0xc049398  jal         func_124E60
    ctx->pc = 0x1445A4u;
    SET_GPR_U32(ctx, 31, 0x1445ACu);
    ctx->pc = 0x1445A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1445A4u;
    // 0x1445a8: 0xa0c20009  sb          $v0, 0x9($a2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124E60u, 0x1445A4u, 0x1445ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1445ACu;
label_1445ac:
    // 0x1445ac: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x1445ACu;
    {
        const bool branch_taken_0x1445ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1445B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1445ACu;
        // 0x1445b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1445ac) {
            ctx->pc = 0x1446B0u;
            goto label_1446b0;
        }
    }
    ctx->pc = 0x1445B4u;
label_1445b4:
    // 0x1445b4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1445b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1445b8: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1445b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x1445bc: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x1445bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x1445c0: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x1445c0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x1445c4: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x1445c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x1445c8: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x1445c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
    // 0x1445cc: 0x240600cb  addiu       $a2, $zero, 0xCB
    ctx->pc = 0x1445ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x1445d0: 0x24e78f58  addiu       $a3, $a3, -0x70A8
    ctx->pc = 0x1445d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938456));
    // 0x1445d4: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x1445D4u;
    SET_GPR_U32(ctx, 31, 0x1445DCu);
    ctx->pc = 0x1445D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1445D4u;
    // 0x1445d8: 0x25088f70  addiu       $t0, $t0, -0x7090 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x1445D4u, 0x1445DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1445DCu;
label_1445dc:
    // 0x1445dc: 0x0  nop
    ctx->pc = 0x1445dcu;
    // NOP
    // 0x1445e0: 0x0  nop
    ctx->pc = 0x1445e0u;
    // NOP
    // 0x1445e4: 0x0  nop
    ctx->pc = 0x1445e4u;
    // NOP
    // 0x1445e8: 0x0  nop
    ctx->pc = 0x1445e8u;
    // NOP
    // 0x1445ec: 0x0  nop
    ctx->pc = 0x1445ecu;
    // NOP
    // 0x1445f0: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x1445F0u;
    {
        const bool branch_taken_0x1445f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1445f0) {
            ctx->pc = 0x1445DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1445dc;
        }
    }
    ctx->pc = 0x1445F8u;
label_1445f8:
    // 0x1445f8: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x1445f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x1445fc: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x1445fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x144600: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x144600u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x144604: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x144604u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x144608: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x144608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x14460c: 0x24a58bd0  addiu       $a1, $a1, -0x7430
    ctx->pc = 0x14460cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937552));
    // 0x144610: 0x240600d5  addiu       $a2, $zero, 0xD5
    ctx->pc = 0x144610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 213));
    // 0x144614: 0x24e78f58  addiu       $a3, $a3, -0x70A8
    ctx->pc = 0x144614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938456));
    // 0x144618: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x144618u;
    SET_GPR_U32(ctx, 31, 0x144620u);
    ctx->pc = 0x14461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144618u;
    // 0x14461c: 0x25088f70  addiu       $t0, $t0, -0x7090 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x144618u, 0x144620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144620u;
label_144620:
    // 0x144620: 0x0  nop
    ctx->pc = 0x144620u;
    // NOP
    // 0x144624: 0x0  nop
    ctx->pc = 0x144624u;
    // NOP
    // 0x144628: 0x0  nop
    ctx->pc = 0x144628u;
    // NOP
    // 0x14462c: 0x0  nop
    ctx->pc = 0x14462cu;
    // NOP
    // 0x144630: 0x0  nop
    ctx->pc = 0x144630u;
    // NOP
    // 0x144634: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x144634u;
    {
        const bool branch_taken_0x144634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x144634) {
            ctx->pc = 0x144620u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144620;
        }
    }
    ctx->pc = 0x14463Cu;
    // 0x14463c: 0x0  nop
    ctx->pc = 0x14463cu;
    // NOP
label_144640:
    // 0x144640: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x144640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x144644: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x144644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x144648: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x144648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x14464c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x14464cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x144650: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x144650u;
    {
        const bool branch_taken_0x144650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x144654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144650u;
        // 0x144654: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144650) {
            ctx->pc = 0x144518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144518;
        }
    }
    ctx->pc = 0x144658u;
label_144658:
    // 0x144658: 0x1000ffc2  b           . + 4 + (-0x3E << 2)
    ctx->pc = 0x144658u;
    {
        const bool branch_taken_0x144658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144658u;
        // 0x14465c: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144658) {
            ctx->pc = 0x144564u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144564;
        }
    }
    ctx->pc = 0x144660u;
label_144660:
    // 0x144660: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x144660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x144664: 0x3c05003b  lui         $a1, 0x3B
    ctx->pc = 0x144664u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
    // 0x144668: 0x3c07003b  lui         $a3, 0x3B
    ctx->pc = 0x144668u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)59 << 16));
    // 0x14466c: 0x3c08003b  lui         $t0, 0x3B
    ctx->pc = 0x14466cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)59 << 16));
    // 0x144670: 0x24848d70  addiu       $a0, $a0, -0x7290
    ctx->pc = 0x144670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937968));
    // 0x144674: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x144674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
    // 0x144678: 0x240600cb  addiu       $a2, $zero, 0xCB
    ctx->pc = 0x144678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x14467c: 0x24e78f58  addiu       $a3, $a3, -0x70A8
    ctx->pc = 0x14467cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294938456));
    // 0x144680: 0xc05083c  jal         func_1420F0
    ctx->pc = 0x144680u;
    SET_GPR_U32(ctx, 31, 0x144688u);
    ctx->pc = 0x144684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x144680u;
    // 0x144684: 0x25088f70  addiu       $t0, $t0, -0x7090 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294938480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1420F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1420F0u, 0x144680u, 0x144688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x144688u;
label_144688:
    // 0x144688: 0x0  nop
    ctx->pc = 0x144688u;
    // NOP
    // 0x14468c: 0x0  nop
    ctx->pc = 0x14468cu;
    // NOP
    // 0x144690: 0x0  nop
    ctx->pc = 0x144690u;
    // NOP
    // 0x144694: 0x0  nop
    ctx->pc = 0x144694u;
    // NOP
    // 0x144698: 0x0  nop
    ctx->pc = 0x144698u;
    // NOP
    // 0x14469c: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x14469Cu;
    {
        const bool branch_taken_0x14469c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14469c) {
            ctx->pc = 0x144688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144688;
        }
    }
    ctx->pc = 0x1446A4u;
    // 0x1446a4: 0x0  nop
    ctx->pc = 0x1446a4u;
    // NOP
label_1446a8:
    // 0x1446a8: 0x1000ffb5  b           . + 4 + (-0x4B << 2)
    ctx->pc = 0x1446A8u;
    {
        const bool branch_taken_0x1446a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1446ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1446A8u;
        // 0x1446ac: 0xacd00000  sw          $s0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1446a8) {
            ctx->pc = 0x144580u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144580;
        }
    }
    ctx->pc = 0x1446B0u;
label_1446b0:
    // 0x1446b0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1446b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1446b4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1446b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1446b8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1446b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1446bc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1446bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1446c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1446c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1446c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1446c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1446c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1446c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1446cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1446ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1446d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1446d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1446d4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1446d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1446d8: 0x3e00008  jr          $ra
    ctx->pc = 0x1446D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1446DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1446D8u;
        // 0x1446dc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1446D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1446E0u;
}
