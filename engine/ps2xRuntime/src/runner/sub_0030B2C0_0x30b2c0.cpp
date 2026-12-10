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

// Function: sub_0030B2C0
// Address: 0x30b2c0 - 0x30b7f0
void sub_0030B2C0_0x30b2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0030B2C0_0x30b2c0");
#endif

    switch (ctx->pc) {
        case 0x30b304u: goto label_30b304;
        case 0x30b33cu: goto label_30b33c;
        case 0x30b348u: goto label_30b348;
        case 0x30b358u: goto label_30b358;
        case 0x30b370u: goto label_30b370;
        case 0x30b378u: goto label_30b378;
        case 0x30b394u: goto label_30b394;
        case 0x30b3c0u: goto label_30b3c0;
        case 0x30b3d0u: goto label_30b3d0;
        case 0x30b3e0u: goto label_30b3e0;
        case 0x30b3f8u: goto label_30b3f8;
        case 0x30b444u: goto label_30b444;
        case 0x30b468u: goto label_30b468;
        case 0x30b478u: goto label_30b478;
        case 0x30b490u: goto label_30b490;
        case 0x30b498u: goto label_30b498;
        case 0x30b4b4u: goto label_30b4b4;
        case 0x30b4b8u: goto label_30b4b8;
        case 0x30b4e0u: goto label_30b4e0;
        case 0x30b4f0u: goto label_30b4f0;
        case 0x30b508u: goto label_30b508;
        case 0x30b510u: goto label_30b510;
        case 0x30b524u: goto label_30b524;
        case 0x30b548u: goto label_30b548;
        case 0x30b558u: goto label_30b558;
        case 0x30b570u: goto label_30b570;
        case 0x30b578u: goto label_30b578;
        case 0x30b594u: goto label_30b594;
        case 0x30b5a8u: goto label_30b5a8;
        case 0x30b5b4u: goto label_30b5b4;
        case 0x30b5bcu: goto label_30b5bc;
        case 0x30b5d8u: goto label_30b5d8;
        case 0x30b5e8u: goto label_30b5e8;
        case 0x30b618u: goto label_30b618;
        case 0x30b628u: goto label_30b628;
        case 0x30b638u: goto label_30b638;
        case 0x30b660u: goto label_30b660;
        case 0x30b6a0u: goto label_30b6a0;
        case 0x30b6fcu: goto label_30b6fc;
        case 0x30b750u: goto label_30b750;
        case 0x30b764u: goto label_30b764;
        case 0x30b7a0u: goto label_30b7a0;
        case 0x30b7b0u: goto label_30b7b0;
        case 0x30b7b8u: goto label_30b7b8;
        default: break;
    }

    ctx->pc = 0x30b2c0u;

    // 0x30b2c0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x30b2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x30b2c4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x30b2c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x30b2c8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x30b2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x30b2cc: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x30b2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x30b2d0: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x30b2d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b2d4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x30b2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x30b2d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30b2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x30b2dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x30b2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x30b2e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x30b2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x30b2e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x30b2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x30b2e8: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x30b2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x30b2ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30b2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x30b2f0: 0x27a400cd  addiu       $a0, $sp, 0xCD
    ctx->pc = 0x30b2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 205));
    // 0x30b2f4: 0xafa500bc  sw          $a1, 0xBC($sp)
    ctx->pc = 0x30b2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 5));
    // 0x30b2f8: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x30b2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x30b2fc: 0xc0bccc8  jal         func_2F3320
    ctx->pc = 0x30B2FCu;
    SET_GPR_U32(ctx, 31, 0x30B304u);
    ctx->pc = 0x30B300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B2FCu;
    // 0x30b300: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3320u, 0x30B2FCu, 0x30B304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B304u;
label_30b304:
    // 0x30b304: 0x33d200ff  andi        $s2, $fp, 0xFF
    ctx->pc = 0x30b304u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x30b308: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x30b308u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x30b30c: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x30b30cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x30b310: 0x121a80  sll         $v1, $s2, 10
    ctx->pc = 0x30b310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
    // 0x30b314: 0x522823  subu        $a1, $v0, $s2
    ctx->pc = 0x30b314u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x30b318: 0x24842380  addiu       $a0, $a0, 0x2380
    ctx->pc = 0x30b318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9088));
    // 0x30b31c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x30b31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x30b320: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x30b320u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b324: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x30b324u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30b328: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x30b328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x30b32c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x30b32cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x30b330: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x30b330u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x30b334: 0x828021  addu        $s0, $a0, $v0
    ctx->pc = 0x30b334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x30b338: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x30b338u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b33c:
    // 0x30b33c: 0x96c30046  lhu         $v1, 0x46($s6)
    ctx->pc = 0x30b33cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 70)));
    // 0x30b340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30b340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b344: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30b344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30b348:
    // 0x30b348: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x30b348u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x30b34c: 0x1043009b  beq         $v0, $v1, . + 4 + (0x9B << 2)
    ctx->pc = 0x30B34Cu;
    {
        const bool branch_taken_0x30b34c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x30b34c) {
            ctx->pc = 0x30B5BCu;
            goto label_30b5bc;
        }
    }
    ctx->pc = 0x30B354u;
    // 0x30b354: 0x0  nop
    ctx->pc = 0x30b354u;
    // NOP
label_30b358:
    // 0x30b358: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30b358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30b35c: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x30b35cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b360: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x30b360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x30b364: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30B364u;
    {
        const bool branch_taken_0x30b364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b364) {
            ctx->pc = 0x30B348u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b348;
        }
    }
    ctx->pc = 0x30B36Cu;
    // 0x30b36c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30b36cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b370:
    // 0x30b370: 0x14600099  bnez        $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x30B370u;
    {
        const bool branch_taken_0x30b370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b370) {
            ctx->pc = 0x30B5D8u;
            goto label_30b5d8;
        }
    }
    ctx->pc = 0x30B378u;
label_30b378:
    // 0x30b378: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x30b378u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x30b37c: 0x2a820020  slti        $v0, $s4, 0x20
    ctx->pc = 0x30b37cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b380: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x30B380u;
    {
        const bool branch_taken_0x30b380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B380u;
        // 0x30b384: 0x26d60348  addiu       $s6, $s6, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b380) {
            ctx->pc = 0x30B33Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b33c;
        }
    }
    ctx->pc = 0x30B388u;
    // 0x30b388: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x30b388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x30b38c: 0xc0bc934  jal         func_2F24D0
    ctx->pc = 0x30B38Cu;
    SET_GPR_U32(ctx, 31, 0x30B394u);
    ctx->pc = 0x30B390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B38Cu;
    // 0x30b390: 0x27a500c4  addiu       $a1, $sp, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F24D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F24D0u, 0x30B38Cu, 0x30B394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B394u;
label_30b394:
    // 0x30b394: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x30b394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x30b398: 0x33c300ff  andi        $v1, $fp, 0xFF
    ctx->pc = 0x30b398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x30b39c: 0x14620028  bne         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x30B39Cu;
    {
        const bool branch_taken_0x30b39c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30b39c) {
            ctx->pc = 0x30B440u;
            goto label_30b440;
        }
    }
    ctx->pc = 0x30B3A4u;
    // 0x30b3a4: 0x8fa300c0  lw          $v1, 0xC0($sp)
    ctx->pc = 0x30b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x30b3a8: 0x122a80  sll         $a1, $s2, 10
    ctx->pc = 0x30b3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
    // 0x30b3ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x30b3acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b3b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30b3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b3b4: 0x2407ff7f  addiu       $a3, $zero, -0x81
    ctx->pc = 0x30b3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x30b3b8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x30b3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x30b3bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x30b3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30b3c0:
    // 0x30b3c0: 0x94880046  lhu         $t0, 0x46($a0)
    ctx->pc = 0x30b3c0u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 70)));
    // 0x30b3c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x30b3c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b3c8: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x30b3c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b3cc: 0x0  nop
    ctx->pc = 0x30b3ccu;
    // NOP
label_30b3d0:
    // 0x30b3d0: 0x952600c4  lhu         $a2, 0xC4($t1)
    ctx->pc = 0x30b3d0u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 196)));
    // 0x30b3d4: 0x10c800b6  beq         $a2, $t0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x30B3D4u;
    {
        const bool branch_taken_0x30b3d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 8));
        if (branch_taken_0x30b3d4) {
            ctx->pc = 0x30B6B0u;
            goto label_30b6b0;
        }
    }
    ctx->pc = 0x30B3DCu;
    // 0x30b3dc: 0x0  nop
    ctx->pc = 0x30b3dcu;
    // NOP
label_30b3e0:
    // 0x30b3e0: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x30b3e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x30b3e4: 0x29460020  slti        $a2, $t2, 0x20
    ctx->pc = 0x30b3e4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 10) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b3e8: 0x25290020  addiu       $t1, $t1, 0x20
    ctx->pc = 0x30b3e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 32));
    // 0x30b3ec: 0x14c0fff8  bnez        $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30B3ECu;
    {
        const bool branch_taken_0x30b3ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b3ec) {
            ctx->pc = 0x30B3D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b3d0;
        }
    }
    ctx->pc = 0x30B3F4u;
    // 0x30b3f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x30b3f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b3f8:
    // 0x30b3f8: 0x1100000d  beqz        $t0, . + 4 + (0xD << 2)
    ctx->pc = 0x30B3F8u;
    {
        const bool branch_taken_0x30b3f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b3f8) {
            ctx->pc = 0x30B430u;
            goto label_30b430;
        }
    }
    ctx->pc = 0x30B400u;
    // 0x30b400: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x30b400u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x30b404: 0x14460006  bne         $v0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x30B404u;
    {
        const bool branch_taken_0x30b404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x30b404) {
            ctx->pc = 0x30B420u;
            goto label_30b420;
        }
    }
    ctx->pc = 0x30B40Cu;
    // 0x30b40c: 0x8ea6001c  lw          $a2, 0x1C($s5)
    ctx->pc = 0x30b40cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x30b410: 0x34c60080  ori         $a2, $a2, 0x80
    ctx->pc = 0x30b410u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x30b414: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x30B414u;
    {
        const bool branch_taken_0x30b414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B414u;
        // 0x30b418: 0xaea6001c  sw          $a2, 0x1C($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b414) {
            ctx->pc = 0x30B430u;
            goto label_30b430;
        }
    }
    ctx->pc = 0x30B41Cu;
    // 0x30b41c: 0x0  nop
    ctx->pc = 0x30b41cu;
    // NOP
label_30b420:
    // 0x30b420: 0x8ea6001c  lw          $a2, 0x1C($s5)
    ctx->pc = 0x30b420u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 28)));
    // 0x30b424: 0xc73024  and         $a2, $a2, $a3
    ctx->pc = 0x30b424u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 7));
    // 0x30b428: 0xaea6001c  sw          $a2, 0x1C($s5)
    ctx->pc = 0x30b428u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 28), GPR_U32(ctx, 6));
    // 0x30b42c: 0x0  nop
    ctx->pc = 0x30b42cu;
    // NOP
label_30b430:
    // 0x30b430: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30b430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30b434: 0x28460020  slti        $a2, $v0, 0x20
    ctx->pc = 0x30b434u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b438: 0x14c0ffe1  bnez        $a2, . + 4 + (-0x1F << 2)
    ctx->pc = 0x30B438u;
    {
        const bool branch_taken_0x30b438 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x30B43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B438u;
        // 0x30b43c: 0x24840348  addiu       $a0, $a0, 0x348 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 840));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b438) {
            ctx->pc = 0x30B3C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b3c0;
        }
    }
    ctx->pc = 0x30B440u;
label_30b440:
    // 0x30b440: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x30b440u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b444:
    // 0x30b444: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x30b444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x30b448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30b448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b44c: 0x541823  subu        $v1, $v0, $s4
    ctx->pc = 0x30b44cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x30b450: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30b450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b454: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x30b454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30b458: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x30b458u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30b45c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30b45cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30b460: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x30b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x30b464: 0x94430046  lhu         $v1, 0x46($v0)
    ctx->pc = 0x30b464u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
label_30b468:
    // 0x30b468: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x30b468u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x30b46c: 0x10430098  beq         $v0, $v1, . + 4 + (0x98 << 2)
    ctx->pc = 0x30B46Cu;
    {
        const bool branch_taken_0x30b46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x30b46c) {
            ctx->pc = 0x30B6D0u;
            goto label_30b6d0;
        }
    }
    ctx->pc = 0x30B474u;
    // 0x30b474: 0x0  nop
    ctx->pc = 0x30b474u;
    // NOP
label_30b478:
    // 0x30b478: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30b478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30b47c: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x30b47cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b480: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x30b480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x30b484: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30B484u;
    {
        const bool branch_taken_0x30b484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b484) {
            ctx->pc = 0x30B468u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b468;
        }
    }
    ctx->pc = 0x30B48Cu;
    // 0x30b48c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30b48cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b490:
    // 0x30b490: 0x14600097  bnez        $v1, . + 4 + (0x97 << 2)
    ctx->pc = 0x30B490u;
    {
        const bool branch_taken_0x30b490 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b490) {
            ctx->pc = 0x30B6F0u;
            goto label_30b6f0;
        }
    }
    ctx->pc = 0x30B498u;
label_30b498:
    // 0x30b498: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x30b498u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x30b49c: 0x2a820020  slti        $v0, $s4, 0x20
    ctx->pc = 0x30b49cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b4a0: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x30B4A0u;
    {
        const bool branch_taken_0x30b4a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b4a0) {
            ctx->pc = 0x30B444u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b444;
        }
    }
    ctx->pc = 0x30B4A8u;
    // 0x30b4a8: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x30b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x30b4ac: 0xc0c1b28  jal         func_306CA0
    ctx->pc = 0x30B4ACu;
    SET_GPR_U32(ctx, 31, 0x30B4B4u);
    ctx->pc = 0x30B4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B4ACu;
    // 0x30b4b0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306CA0u, 0x30B4ACu, 0x30B4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B4B4u;
label_30b4b4:
    // 0x30b4b4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x30b4b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b4b8:
    // 0x30b4b8: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x30b4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x30b4bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30b4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b4c0: 0x531823  subu        $v1, $v0, $s3
    ctx->pc = 0x30b4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x30b4c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30b4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b4c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x30b4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30b4cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x30b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30b4d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30b4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30b4d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x30b4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x30b4d8: 0x94430046  lhu         $v1, 0x46($v0)
    ctx->pc = 0x30b4d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x30b4dc: 0x0  nop
    ctx->pc = 0x30b4dcu;
    // NOP
label_30b4e0:
    // 0x30b4e0: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x30b4e0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x30b4e4: 0x10430092  beq         $v0, $v1, . + 4 + (0x92 << 2)
    ctx->pc = 0x30B4E4u;
    {
        const bool branch_taken_0x30b4e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x30b4e4) {
            ctx->pc = 0x30B730u;
            goto label_30b730;
        }
    }
    ctx->pc = 0x30B4ECu;
    // 0x30b4ec: 0x0  nop
    ctx->pc = 0x30b4ecu;
    // NOP
label_30b4f0:
    // 0x30b4f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30b4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30b4f4: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x30b4f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b4f8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x30b4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x30b4fc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30B4FCu;
    {
        const bool branch_taken_0x30b4fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b4fc) {
            ctx->pc = 0x30B4E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b4e0;
        }
    }
    ctx->pc = 0x30B504u;
    // 0x30b504: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30b504u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b508:
    // 0x30b508: 0x14600091  bnez        $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x30B508u;
    {
        const bool branch_taken_0x30b508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b508) {
            ctx->pc = 0x30B750u;
            goto label_30b750;
        }
    }
    ctx->pc = 0x30B510u;
label_30b510:
    // 0x30b510: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x30b510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x30b514: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x30b514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b518: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x30B518u;
    {
        const bool branch_taken_0x30b518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b518) {
            ctx->pc = 0x30B4B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b4b8;
        }
    }
    ctx->pc = 0x30B520u;
    // 0x30b520: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x30b520u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b524:
    // 0x30b524: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x30b524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x30b528: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x30b528u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b52c: 0x531823  subu        $v1, $v0, $s3
    ctx->pc = 0x30b52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x30b530: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x30b530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b534: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x30b534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x30b538: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x30b538u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x30b53c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x30b53cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x30b540: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x30b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x30b544: 0x94430046  lhu         $v1, 0x46($v0)
    ctx->pc = 0x30b544u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
label_30b548:
    // 0x30b548: 0x948200c4  lhu         $v0, 0xC4($a0)
    ctx->pc = 0x30b548u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 196)));
    // 0x30b54c: 0x10430088  beq         $v0, $v1, . + 4 + (0x88 << 2)
    ctx->pc = 0x30B54Cu;
    {
        const bool branch_taken_0x30b54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x30b54c) {
            ctx->pc = 0x30B770u;
            goto label_30b770;
        }
    }
    ctx->pc = 0x30B554u;
    // 0x30b554: 0x0  nop
    ctx->pc = 0x30b554u;
    // NOP
label_30b558:
    // 0x30b558: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x30b558u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x30b55c: 0x28a20020  slti        $v0, $a1, 0x20
    ctx->pc = 0x30b55cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b560: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x30b560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x30b564: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x30B564u;
    {
        const bool branch_taken_0x30b564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b564) {
            ctx->pc = 0x30B548u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b548;
        }
    }
    ctx->pc = 0x30B56Cu;
    // 0x30b56c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x30b56cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30b570:
    // 0x30b570: 0x14600087  bnez        $v1, . + 4 + (0x87 << 2)
    ctx->pc = 0x30B570u;
    {
        const bool branch_taken_0x30b570 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b570) {
            ctx->pc = 0x30B790u;
            goto label_30b790;
        }
    }
    ctx->pc = 0x30B578u;
label_30b578:
    // 0x30b578: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x30b578u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x30b57c: 0x2a620020  slti        $v0, $s3, 0x20
    ctx->pc = 0x30b57cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x30b580: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x30B580u;
    {
        const bool branch_taken_0x30b580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b580) {
            ctx->pc = 0x30B524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b524;
        }
    }
    ctx->pc = 0x30B588u;
    // 0x30b588: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x30b588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x30b58c: 0xc0c1a80  jal         func_306A00
    ctx->pc = 0x30B58Cu;
    SET_GPR_U32(ctx, 31, 0x30B594u);
    ctx->pc = 0x30B590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B58Cu;
    // 0x30b590: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x306A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x306A00u, 0x30B58Cu, 0x30B594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B594u;
label_30b594:
    // 0x30b594: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x30b594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x30b598: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x30b598u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x30b59c: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x30b59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x30b5a0: 0xc0c19fc  jal         func_3067F0
    ctx->pc = 0x30B5A0u;
    SET_GPR_U32(ctx, 31, 0x30B5A8u);
    ctx->pc = 0x30B5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B5A0u;
    // 0x30b5a4: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3067F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3067F0u, 0x30B5A0u, 0x30B5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B5A8u;
label_30b5a8:
    // 0x30b5a8: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x30b5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x30b5ac: 0xc0c2c30  jal         func_30B0C0
    ctx->pc = 0x30B5ACu;
    SET_GPR_U32(ctx, 31, 0x30B5B4u);
    ctx->pc = 0x30B5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B5ACu;
    // 0x30b5b0: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30B0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30B0C0u, 0x30B5ACu, 0x30B5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B5B4u;
label_30b5b4:
    // 0x30b5b4: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x30B5B4u;
    {
        const bool branch_taken_0x30b5b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5B4u;
        // 0x30b5b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b5b4) {
            ctx->pc = 0x30B7B8u;
            goto label_30b7b8;
        }
    }
    ctx->pc = 0x30B5BCu;
label_30b5bc:
    // 0x30b5bc: 0x1060ff66  beqz        $v1, . + 4 + (-0x9A << 2)
    ctx->pc = 0x30B5BCu;
    {
        const bool branch_taken_0x30b5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b5bc) {
            ctx->pc = 0x30B358u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b358;
        }
    }
    ctx->pc = 0x30B5C4u;
    // 0x30b5c4: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x30b5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x30b5c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30b5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b5cc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x30b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x30b5d0: 0x1000ff67  b           . + 4 + (-0x99 << 2)
    ctx->pc = 0x30B5D0u;
    {
        const bool branch_taken_0x30b5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B5D0u;
        // 0x30b5d4: 0x245500c4  addiu       $s5, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b5d0) {
            ctx->pc = 0x30B370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b370;
        }
    }
    ctx->pc = 0x30B5D8u;
label_30b5d8:
    // 0x30b5d8: 0x96a60000  lhu         $a2, 0x0($s5)
    ctx->pc = 0x30b5d8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x30b5dc: 0x27a400cf  addiu       $a0, $sp, 0xCF
    ctx->pc = 0x30b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 207));
    // 0x30b5e0: 0xc0bdb28  jal         func_2F6CA0
    ctx->pc = 0x30B5E0u;
    SET_GPR_U32(ctx, 31, 0x30B5E8u);
    ctx->pc = 0x30B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B5E0u;
    // 0x30b5e4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F6CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F6CA0u, 0x30B5E0u, 0x30B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B5E8u;
label_30b5e8:
    // 0x30b5e8: 0x8ea30014  lw          $v1, 0x14($s5)
    ctx->pc = 0x30b5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x30b5ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x30b5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x30b5f0: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x30B5F0u;
    {
        const bool branch_taken_0x30b5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30b5f0) {
            ctx->pc = 0x30B690u;
            goto label_30b690;
        }
    }
    ctx->pc = 0x30B5F8u;
    // 0x30b5f8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x30b5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x30b5fc: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x30B5FCu;
    {
        const bool branch_taken_0x30b5fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30b5fc) {
            ctx->pc = 0x30B650u;
            goto label_30b650;
        }
    }
    ctx->pc = 0x30B604u;
    // 0x30b604: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x30b604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x30b608: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x30B608u;
    {
        const bool branch_taken_0x30b608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30b608) {
            ctx->pc = 0x30B618u;
            goto label_30b618;
        }
    }
    ctx->pc = 0x30B610u;
    // 0x30b610: 0x1000ff59  b           . + 4 + (-0xA7 << 2)
    ctx->pc = 0x30B610u;
    {
        const bool branch_taken_0x30b610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b610) {
            ctx->pc = 0x30B378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b378;
        }
    }
    ctx->pc = 0x30B618u;
label_30b618:
    // 0x30b618: 0x93a600cf  lbu         $a2, 0xCF($sp)
    ctx->pc = 0x30b618u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x30b61c: 0x27a400ce  addiu       $a0, $sp, 0xCE
    ctx->pc = 0x30b61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 206));
    // 0x30b620: 0xc0bccb0  jal         func_2F32C0
    ctx->pc = 0x30B620u;
    SET_GPR_U32(ctx, 31, 0x30B628u);
    ctx->pc = 0x30B624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B620u;
    // 0x30b624: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F32C0u, 0x30B620u, 0x30B628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B628u;
label_30b628:
    // 0x30b628: 0x93a300ce  lbu         $v1, 0xCE($sp)
    ctx->pc = 0x30b628u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 206)));
    // 0x30b62c: 0x93a200cd  lbu         $v0, 0xCD($sp)
    ctx->pc = 0x30b62cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 205)));
    // 0x30b630: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x30B630u;
    {
        const bool branch_taken_0x30b630 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x30b630) {
            ctx->pc = 0x30B6A0u;
            goto label_30b6a0;
        }
    }
    ctx->pc = 0x30B638u;
label_30b638:
    // 0x30b638: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x30b638u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x30b63c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30b63cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30b640: 0xa6a20002  sh          $v0, 0x2($s5)
    ctx->pc = 0x30b640u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x30b644: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x30B644u;
    {
        const bool branch_taken_0x30b644 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B644u;
        // 0x30b648: 0xa6a00004  sh          $zero, 0x4($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b644) {
            ctx->pc = 0x30B378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b378;
        }
    }
    ctx->pc = 0x30B64Cu;
    // 0x30b64c: 0x0  nop
    ctx->pc = 0x30b64cu;
    // NOP
label_30b650:
    // 0x30b650: 0x93a600cf  lbu         $a2, 0xCF($sp)
    ctx->pc = 0x30b650u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x30b654: 0x27a400ce  addiu       $a0, $sp, 0xCE
    ctx->pc = 0x30b654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 206));
    // 0x30b658: 0xc0bcc98  jal         func_2F3260
    ctx->pc = 0x30B658u;
    SET_GPR_U32(ctx, 31, 0x30B660u);
    ctx->pc = 0x30B65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B658u;
    // 0x30b65c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3260u, 0x30B658u, 0x30B660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B660u;
label_30b660:
    // 0x30b660: 0x93a300ce  lbu         $v1, 0xCE($sp)
    ctx->pc = 0x30b660u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 206)));
    // 0x30b664: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x30b664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x30b668: 0x1062ff43  beq         $v1, $v0, . + 4 + (-0xBD << 2)
    ctx->pc = 0x30B668u;
    {
        const bool branch_taken_0x30b668 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x30b668) {
            ctx->pc = 0x30B378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b378;
        }
    }
    ctx->pc = 0x30B670u;
    // 0x30b670: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x30b670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x30b674: 0xaea20014  sw          $v0, 0x14($s5)
    ctx->pc = 0x30b674u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
    // 0x30b678: 0x96a20002  lhu         $v0, 0x2($s5)
    ctx->pc = 0x30b678u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 2)));
    // 0x30b67c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30b67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30b680: 0xa6a20002  sh          $v0, 0x2($s5)
    ctx->pc = 0x30b680u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x30b684: 0x1000ff3c  b           . + 4 + (-0xC4 << 2)
    ctx->pc = 0x30B684u;
    {
        const bool branch_taken_0x30b684 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B684u;
        // 0x30b688: 0xa6a00004  sh          $zero, 0x4($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b684) {
            ctx->pc = 0x30B378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b378;
        }
    }
    ctx->pc = 0x30B68Cu;
    // 0x30b68c: 0x0  nop
    ctx->pc = 0x30b68cu;
    // NOP
label_30b690:
    // 0x30b690: 0x96a20004  lhu         $v0, 0x4($s5)
    ctx->pc = 0x30b690u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x30b694: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30b694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x30b698: 0x1000ff37  b           . + 4 + (-0xC9 << 2)
    ctx->pc = 0x30B698u;
    {
        const bool branch_taken_0x30b698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B698u;
        // 0x30b69c: 0xa6a20004  sh          $v0, 0x4($s5) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b698) {
            ctx->pc = 0x30B378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b378;
        }
    }
    ctx->pc = 0x30B6A0u;
label_30b6a0:
    // 0x30b6a0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x30b6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x30b6a4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x30B6A4u;
    {
        const bool branch_taken_0x30b6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B6A4u;
        // 0x30b6a8: 0xaea20014  sw          $v0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b6a4) {
            ctx->pc = 0x30B638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b638;
        }
    }
    ctx->pc = 0x30B6ACu;
    // 0x30b6ac: 0x0  nop
    ctx->pc = 0x30b6acu;
    // NOP
label_30b6b0:
    // 0x30b6b0: 0x1100ff4b  beqz        $t0, . + 4 + (-0xB5 << 2)
    ctx->pc = 0x30B6B0u;
    {
        const bool branch_taken_0x30b6b0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b6b0) {
            ctx->pc = 0x30B3E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b3e0;
        }
    }
    ctx->pc = 0x30B6B8u;
    // 0x30b6b8: 0xa3140  sll         $a2, $t2, 5
    ctx->pc = 0x30b6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 10), 5));
    // 0x30b6bc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x30b6bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b6c0: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x30b6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x30b6c4: 0x1000ff4c  b           . + 4 + (-0xB4 << 2)
    ctx->pc = 0x30B6C4u;
    {
        const bool branch_taken_0x30b6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B6C4u;
        // 0x30b6c8: 0x24d500c4  addiu       $s5, $a2, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 6), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b6c4) {
            ctx->pc = 0x30B3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b3f8;
        }
    }
    ctx->pc = 0x30B6CCu;
    // 0x30b6cc: 0x0  nop
    ctx->pc = 0x30b6ccu;
    // NOP
label_30b6d0:
    // 0x30b6d0: 0x1060ff69  beqz        $v1, . + 4 + (-0x97 << 2)
    ctx->pc = 0x30B6D0u;
    {
        const bool branch_taken_0x30b6d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b6d0) {
            ctx->pc = 0x30B478u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b478;
        }
    }
    ctx->pc = 0x30B6D8u;
    // 0x30b6d8: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x30b6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x30b6dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30b6dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b6e0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x30b6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x30b6e4: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x30B6E4u;
    {
        const bool branch_taken_0x30b6e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B6E4u;
        // 0x30b6e8: 0x245300c4  addiu       $s3, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b6e4) {
            ctx->pc = 0x30B490u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b490;
        }
    }
    ctx->pc = 0x30B6ECu;
    // 0x30b6ec: 0x0  nop
    ctx->pc = 0x30b6ecu;
    // NOP
label_30b6f0:
    // 0x30b6f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x30b6f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b6f4: 0xc0bc9dc  jal         func_2F2770
    ctx->pc = 0x30B6F4u;
    SET_GPR_U32(ctx, 31, 0x30B6FCu);
    ctx->pc = 0x30B6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B6F4u;
    // 0x30b6f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2770u, 0x30B6F4u, 0x30B6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B6FCu;
label_30b6fc:
    // 0x30b6fc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x30B6FCu;
    {
        const bool branch_taken_0x30b6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b6fc) {
            ctx->pc = 0x30B718u;
            goto label_30b718;
        }
    }
    ctx->pc = 0x30B704u;
    // 0x30b704: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x30b704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x30b708: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x30b708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x30b70c: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x30B70Cu;
    {
        const bool branch_taken_0x30b70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B70Cu;
        // 0x30b710: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b70c) {
            ctx->pc = 0x30B498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b498;
        }
    }
    ctx->pc = 0x30B714u;
    // 0x30b714: 0x0  nop
    ctx->pc = 0x30b714u;
    // NOP
label_30b718:
    // 0x30b718: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x30b718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x30b71c: 0x2402feff  addiu       $v0, $zero, -0x101
    ctx->pc = 0x30b71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x30b720: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30b720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x30b724: 0x1000ff5c  b           . + 4 + (-0xA4 << 2)
    ctx->pc = 0x30B724u;
    {
        const bool branch_taken_0x30b724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B724u;
        // 0x30b728: 0xae62001c  sw          $v0, 0x1C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b724) {
            ctx->pc = 0x30B498u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b498;
        }
    }
    ctx->pc = 0x30B72Cu;
    // 0x30b72c: 0x0  nop
    ctx->pc = 0x30b72cu;
    // NOP
label_30b730:
    // 0x30b730: 0x1060ff6f  beqz        $v1, . + 4 + (-0x91 << 2)
    ctx->pc = 0x30B730u;
    {
        const bool branch_taken_0x30b730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b730) {
            ctx->pc = 0x30B4F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b4f0;
        }
    }
    ctx->pc = 0x30B738u;
    // 0x30b738: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x30b738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x30b73c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30b73cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b740: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x30b740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x30b744: 0x244200c4  addiu       $v0, $v0, 0xC4
    ctx->pc = 0x30b744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
    // 0x30b748: 0x1000ff6f  b           . + 4 + (-0x91 << 2)
    ctx->pc = 0x30B748u;
    {
        const bool branch_taken_0x30b748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B748u;
        // 0x30b74c: 0xafa200a0  sw          $v0, 0xA0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b748) {
            ctx->pc = 0x30B508u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b508;
        }
    }
    ctx->pc = 0x30B750u;
label_30b750:
    // 0x30b750: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x30b750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x30b754: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30b754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b758: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x30b758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b75c: 0xc0bcac8  jal         func_2F2B20
    ctx->pc = 0x30B75Cu;
    SET_GPR_U32(ctx, 31, 0x30B764u);
    ctx->pc = 0x30B760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B75Cu;
    // 0x30b760: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2B20u, 0x30B75Cu, 0x30B764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B764u;
label_30b764:
    // 0x30b764: 0x1000ff6a  b           . + 4 + (-0x96 << 2)
    ctx->pc = 0x30B764u;
    {
        const bool branch_taken_0x30b764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b764) {
            ctx->pc = 0x30B510u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b510;
        }
    }
    ctx->pc = 0x30B76Cu;
    // 0x30b76c: 0x0  nop
    ctx->pc = 0x30b76cu;
    // NOP
label_30b770:
    // 0x30b770: 0x1060ff79  beqz        $v1, . + 4 + (-0x87 << 2)
    ctx->pc = 0x30B770u;
    {
        const bool branch_taken_0x30b770 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b770) {
            ctx->pc = 0x30B558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b558;
        }
    }
    ctx->pc = 0x30B778u;
    // 0x30b778: 0x51140  sll         $v0, $a1, 5
    ctx->pc = 0x30b778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x30b77c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x30b77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x30b780: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x30b780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x30b784: 0x1000ff7a  b           . + 4 + (-0x86 << 2)
    ctx->pc = 0x30B784u;
    {
        const bool branch_taken_0x30b784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B784u;
        // 0x30b788: 0x245700c4  addiu       $s7, $v0, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b784) {
            ctx->pc = 0x30B570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b570;
        }
    }
    ctx->pc = 0x30B78Cu;
    // 0x30b78c: 0x0  nop
    ctx->pc = 0x30b78cu;
    // NOP
label_30b790:
    // 0x30b790: 0x26e4000a  addiu       $a0, $s7, 0xA
    ctx->pc = 0x30b790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 10));
    // 0x30b794: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30b794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b798: 0xc0bd2c0  jal         func_2F4B00
    ctx->pc = 0x30B798u;
    SET_GPR_U32(ctx, 31, 0x30B7A0u);
    ctx->pc = 0x30B79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B798u;
    // 0x30b79c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F4B00u, 0x30B798u, 0x30B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B7A0u;
label_30b7a0:
    // 0x30b7a0: 0x26e4000e  addiu       $a0, $s7, 0xE
    ctx->pc = 0x30b7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 14));
    // 0x30b7a4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x30b7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x30b7a8: 0xc0bd26c  jal         func_2F49B0
    ctx->pc = 0x30B7A8u;
    SET_GPR_U32(ctx, 31, 0x30B7B0u);
    ctx->pc = 0x30B7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B7A8u;
    // 0x30b7ac: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F49B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F49B0u, 0x30B7A8u, 0x30B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B7B0u;
label_30b7b0:
    // 0x30b7b0: 0x1000ff71  b           . + 4 + (-0x8F << 2)
    ctx->pc = 0x30B7B0u;
    {
        const bool branch_taken_0x30b7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30b7b0) {
            ctx->pc = 0x30B578u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_30b578;
        }
    }
    ctx->pc = 0x30B7B8u;
label_30b7b8:
    // 0x30b7b8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x30b7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x30b7bc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x30b7bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x30b7c0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x30b7c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x30b7c4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x30b7c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x30b7c8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30b7c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x30b7cc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x30b7ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x30b7d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x30b7d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x30b7d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x30b7d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30b7d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30b7d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x30b7dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x30b7dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x30b7e0: 0x3e00008  jr          $ra
    ctx->pc = 0x30B7E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7E0u;
        // 0x30b7e4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B7E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30B7E8u;
    // 0x30b7e8: 0x0  nop
    ctx->pc = 0x30b7e8u;
    // NOP
    // 0x30b7ec: 0x0  nop
    ctx->pc = 0x30b7ecu;
    // NOP
    ctx->pc = 0x30b7f0u;
}
