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

// Function: sub_008CD6C0
// Address: 0x8cd6c0 - 0x8cda00
void sub_008CD6C0_0x8cd6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CD6C0_0x8cd6c0");
#endif

    switch (ctx->pc) {
        case 0x8cd734u: goto label_8cd734;
        case 0x8cd73cu: goto label_8cd73c;
        case 0x8cd74cu: goto label_8cd74c;
        case 0x8cd760u: goto label_8cd760;
        case 0x8cd79cu: goto label_8cd79c;
        case 0x8cd7a4u: goto label_8cd7a4;
        case 0x8cd7acu: goto label_8cd7ac;
        case 0x8cd7b0u: goto label_8cd7b0;
        case 0x8cd7d4u: goto label_8cd7d4;
        case 0x8cd7dcu: goto label_8cd7dc;
        case 0x8cd7e0u: goto label_8cd7e0;
        case 0x8cd7f8u: goto label_8cd7f8;
        case 0x8cd808u: goto label_8cd808;
        case 0x8cd824u: goto label_8cd824;
        case 0x8cd838u: goto label_8cd838;
        case 0x8cd850u: goto label_8cd850;
        case 0x8cd890u: goto label_8cd890;
        case 0x8cd8c0u: goto label_8cd8c0;
        case 0x8cd90cu: goto label_8cd90c;
        case 0x8cd934u: goto label_8cd934;
        case 0x8cd95cu: goto label_8cd95c;
        case 0x8cd968u: goto label_8cd968;
        case 0x8cd974u: goto label_8cd974;
        case 0x8cd97cu: goto label_8cd97c;
        case 0x8cd984u: goto label_8cd984;
        case 0x8cd990u: goto label_8cd990;
        case 0x8cd998u: goto label_8cd998;
        case 0x8cd9a4u: goto label_8cd9a4;
        case 0x8cd9acu: goto label_8cd9ac;
        case 0x8cd9b4u: goto label_8cd9b4;
        case 0x8cd9c0u: goto label_8cd9c0;
        case 0x8cd9c8u: goto label_8cd9c8;
        default: break;
    }

    ctx->pc = 0x8cd6c0u;

    // 0x8cd6c0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x8cd6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x8cd6c4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x8cd6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x8cd6c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x8cd6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x8cd6cc: 0x2442faac  addiu       $v0, $v0, -0x554
    ctx->pc = 0x8cd6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965932));
    // 0x8cd6d0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x8cd6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x8cd6d4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x8cd6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x8cd6d8: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x8cd6d8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x8cd6dc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x8cd6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x8cd6e0: 0x3c17008d  lui         $s7, 0x8D
    ctx->pc = 0x8cd6e0u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)141 << 16));
    // 0x8cd6e4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x8cd6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x8cd6e8: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x8cd6e8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x8cd6ec: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x8cd6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x8cd6f0: 0x26d6f9c8  addiu       $s6, $s6, -0x638
    ctx->pc = 0x8cd6f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294965704));
    // 0x8cd6f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8cd6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8cd6f8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x8cd6f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd6fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x8cd6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x8cd700: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x8cd700u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x8cd704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8cd704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8cd708: 0x3c12008d  lui         $s2, 0x8D
    ctx->pc = 0x8cd708u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)141 << 16));
    // 0x8cd70c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x8cd70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x8cd710: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x8cd710u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x8cd714: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cd714u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cd718: 0x2673fab0  addiu       $s3, $s3, -0x550
    ctx->pc = 0x8cd718u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294965936));
    // 0x8cd71c: 0x2610f9c4  addiu       $s0, $s0, -0x63C
    ctx->pc = 0x8cd71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965700));
    // 0x8cd720: 0x2652f9cc  addiu       $s2, $s2, -0x634
    ctx->pc = 0x8cd720u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965708));
    // 0x8cd724: 0x2631fa2c  addiu       $s1, $s1, -0x5D4
    ctx->pc = 0x8cd724u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965804));
    // 0x8cd728: 0x26f7faa4  addiu       $s7, $s7, -0x55C
    ctx->pc = 0x8cd728u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4294965924));
    // 0x8cd72c: 0x27defaa8  addiu       $fp, $fp, -0x558
    ctx->pc = 0x8cd72cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294965928));
    // 0x8cd730: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x8cd730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
label_8cd734:
    // 0x8cd734: 0xc0b778c  jal         func_2DDE30
    ctx->pc = 0x8CD734u;
    SET_GPR_U32(ctx, 31, 0x8CD73Cu);
    ctx->pc = 0x8CD738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD734u;
    // 0x8cd738: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDE30u, 0x8CD734u, 0x8CD73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD73Cu;
label_8cd73c:
    // 0x8cd73c: 0x9264009d  lbu         $a0, 0x9D($s3)
    ctx->pc = 0x8cd73cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 157)));
    // 0x8cd740: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cd740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd744: 0x50830042  beql        $a0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x8CD744u;
    {
        const bool branch_taken_0x8cd744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cd744) {
            ctx->pc = 0x8CD748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD744u;
            // 0x8cd748: 0xa260009d  sb          $zero, 0x9D($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 157), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD850u;
            goto label_8cd850;
        }
    }
    ctx->pc = 0x8CD74Cu;
label_8cd74c:
    // 0x8cd74c: 0x16800004  bnez        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x8CD74Cu;
    {
        const bool branch_taken_0x8cd74c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cd74c) {
            ctx->pc = 0x8CD760u;
            goto label_8cd760;
        }
    }
    ctx->pc = 0x8CD754u;
    // 0x8cd754: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x8cd754u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x8cd758: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD758u;
    {
        const bool branch_taken_0x8cd758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD758u;
        // 0x8cd75c: 0x26b5f8d0  addiu       $s5, $s5, -0x730 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294965456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd758) {
            ctx->pc = 0x8CD768u;
            goto label_8cd768;
        }
    }
    ctx->pc = 0x8CD760u;
label_8cd760:
    // 0x8cd760: 0x3c15008d  lui         $s5, 0x8D
    ctx->pc = 0x8cd760u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)141 << 16));
    // 0x8cd764: 0x26b5f510  addiu       $s5, $s5, -0xAF0
    ctx->pc = 0x8cd764u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964496));
label_8cd768:
    // 0x8cd768: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x8cd768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8cd76c: 0x1445000f  bne         $v0, $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x8CD76Cu;
    {
        const bool branch_taken_0x8cd76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x8cd76c) {
            ctx->pc = 0x8CD7ACu;
            goto label_8cd7ac;
        }
    }
    ctx->pc = 0x8CD774u;
    // 0x8cd774: 0x926400a0  lbu         $a0, 0xA0($s3)
    ctx->pc = 0x8cd774u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x8cd778: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cd778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd77c: 0x50830077  beql        $a0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x8CD77Cu;
    {
        const bool branch_taken_0x8cd77c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cd77c) {
            ctx->pc = 0x8CD780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD77Cu;
            // 0x8cd780: 0xa26000a0  sb          $zero, 0xA0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 160), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD95Cu;
            goto label_8cd95c;
        }
    }
    ctx->pc = 0x8CD784u;
    // 0x8cd784: 0x14850009  bne         $a0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x8CD784u;
    {
        const bool branch_taken_0x8cd784 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x8cd784) {
            ctx->pc = 0x8CD7ACu;
            goto label_8cd7ac;
        }
    }
    ctx->pc = 0x8CD78Cu;
    // 0x8cd78c: 0xa26000a0  sb          $zero, 0xA0($s3)
    ctx->pc = 0x8cd78cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 160), (uint8_t)GPR_U32(ctx, 0));
    // 0x8cd790: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x8cd790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd794: 0xc0b7bbc  jal         func_2DEEF0
    ctx->pc = 0x8CD794u;
    SET_GPR_U32(ctx, 31, 0x8CD79Cu);
    ctx->pc = 0x8CD798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD794u;
    // 0x8cd798: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DEEF0u, 0x8CD794u, 0x8CD79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD79Cu;
label_8cd79c:
    // 0x8cd79c: 0xc0b77c8  jal         func_2DDF20
    ctx->pc = 0x8CD79Cu;
    SET_GPR_U32(ctx, 31, 0x8CD7A4u);
    ctx->pc = 0x8CD7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD79Cu;
    // 0x8cd7a0: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF20u, 0x8CD79Cu, 0x8CD7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD7A4u;
label_8cd7a4:
    // 0x8cd7a4: 0xc233878  jal         func_8CE1E0
    ctx->pc = 0x8CD7A4u;
    SET_GPR_U32(ctx, 31, 0x8CD7ACu);
    ctx->pc = 0x8CD7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD7A4u;
    // 0x8cd7a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE1E0u, 0x8CD7A4u, 0x8CD7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD7ACu;
label_8cd7ac:
    // 0x8cd7ac: 0x9263009e  lbu         $v1, 0x9E($s3)
    ctx->pc = 0x8cd7acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 158)));
label_8cd7b0:
    // 0x8cd7b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x8cd7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd7b4: 0x50640073  beql        $v1, $a0, . + 4 + (0x73 << 2)
    ctx->pc = 0x8CD7B4u;
    {
        const bool branch_taken_0x8cd7b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x8cd7b4) {
            ctx->pc = 0x8CD7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD7B4u;
            // 0x8cd7b8: 0xa260009e  sb          $zero, 0x9E($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 158), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD984u;
            goto label_8cd984;
        }
    }
    ctx->pc = 0x8CD7BCu;
    // 0x8cd7bc: 0x9263009f  lbu         $v1, 0x9F($s3)
    ctx->pc = 0x8cd7bcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 159)));
    // 0x8cd7c0: 0x14640006  bne         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x8CD7C0u;
    {
        const bool branch_taken_0x8cd7c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x8cd7c0) {
            ctx->pc = 0x8CD7DCu;
            goto label_8cd7dc;
        }
    }
    ctx->pc = 0x8CD7C8u;
    // 0x8cd7c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x8cd7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd7cc: 0xc233878  jal         func_8CE1E0
    ctx->pc = 0x8CD7CCu;
    SET_GPR_U32(ctx, 31, 0x8CD7D4u);
    ctx->pc = 0x8CD7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD7CCu;
    // 0x8cd7d0: 0xa260009f  sb          $zero, 0x9F($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 159), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE1E0u, 0x8CD7CCu, 0x8CD7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD7D4u;
label_8cd7d4:
    // 0x8cd7d4: 0xc0b77e0  jal         func_2DDF80
    ctx->pc = 0x8CD7D4u;
    SET_GPR_U32(ctx, 31, 0x8CD7DCu);
    ctx->pc = 0x8CD7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD7D4u;
    // 0x8cd7d8: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF80u, 0x8CD7D4u, 0x8CD7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD7DCu;
label_8cd7dc:
    // 0x8cd7dc: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x8cd7dcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_8cd7e0:
    // 0x8cd7e0: 0x2a830002  slti        $v1, $s4, 0x2
    ctx->pc = 0x8cd7e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x8cd7e4: 0x1460ffd3  bnez        $v1, . + 4 + (-0x2D << 2)
    ctx->pc = 0x8CD7E4u;
    {
        const bool branch_taken_0x8cd7e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD7E4u;
        // 0x8cd7e8: 0x267300a8  addiu       $s3, $s3, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd7e4) {
            ctx->pc = 0x8CD734u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd734;
        }
    }
    ctx->pc = 0x8CD7ECu;
    // 0x8cd7ec: 0x3c10008d  lui         $s0, 0x8D
    ctx->pc = 0x8cd7ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)141 << 16));
    // 0x8cd7f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x8cd7f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd7f4: 0x2610fab0  addiu       $s0, $s0, -0x550
    ctx->pc = 0x8cd7f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294965936));
label_8cd7f8:
    // 0x8cd7f8: 0x920400a1  lbu         $a0, 0xA1($s0)
    ctx->pc = 0x8cd7f8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 161)));
    // 0x8cd7fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8cd7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8cd800: 0x5083006c  beql        $a0, $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x8CD800u;
    {
        const bool branch_taken_0x8cd800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x8cd800) {
            ctx->pc = 0x8CD804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8CD800u;
            // 0x8cd804: 0xa20000a1  sb          $zero, 0xA1($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 161), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8CD9B4u;
            goto label_8cd9b4;
        }
    }
    ctx->pc = 0x8CD808u;
label_8cd808:
    // 0x8cd808: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8cd808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x8cd80c: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x8cd80cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x8cd810: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CD810u;
    {
        const bool branch_taken_0x8cd810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD810u;
        // 0x8cd814: 0x261000a8  addiu       $s0, $s0, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd810) {
            ctx->pc = 0x8CD7F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd7f8;
        }
    }
    ctx->pc = 0x8CD818u;
    // 0x8cd818: 0x3c11008d  lui         $s1, 0x8D
    ctx->pc = 0x8cd818u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)141 << 16));
    // 0x8cd81c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x8cd81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd820: 0x2631fab0  addiu       $s1, $s1, -0x550
    ctx->pc = 0x8cd820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294965936));
label_8cd824:
    // 0x8cd824: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x8cd824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8cd828: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8CD828u;
    {
        const bool branch_taken_0x8cd828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd828) {
            ctx->pc = 0x8CD838u;
            goto label_8cd838;
        }
    }
    ctx->pc = 0x8CD830u;
    // 0x8cd830: 0xc0b7524  jal         func_2DD490
    ctx->pc = 0x8CD830u;
    SET_GPR_U32(ctx, 31, 0x8CD838u);
    ctx->pc = 0x2DD490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DD490u, 0x8CD830u, 0x8CD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD838u;
label_8cd838:
    // 0x8cd838: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x8cd838u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8cd83c: 0x2a030002  slti        $v1, $s0, 0x2
    ctx->pc = 0x8cd83cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x8cd840: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x8CD840u;
    {
        const bool branch_taken_0x8cd840 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CD844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD840u;
        // 0x8cd844: 0x263100a8  addiu       $s1, $s1, 0xA8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 168));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd840) {
            ctx->pc = 0x8CD824u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd824;
        }
    }
    ctx->pc = 0x8CD848u;
    // 0x8cd848: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x8CD848u;
    {
        const bool branch_taken_0x8cd848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd848) {
            ctx->pc = 0x8CD9C8u;
            goto label_8cd9c8;
        }
    }
    ctx->pc = 0x8CD850u;
label_8cd850:
    // 0x8cd850: 0x1680002e  bnez        $s4, . + 4 + (0x2E << 2)
    ctx->pc = 0x8CD850u;
    {
        const bool branch_taken_0x8cd850 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x8cd850) {
            ctx->pc = 0x8CD90Cu;
            goto label_8cd90c;
        }
    }
    ctx->pc = 0x8CD858u;
    // 0x8cd858: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd85c: 0x3c07008d  lui         $a3, 0x8D
    ctx->pc = 0x8cd85cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)141 << 16));
    // 0x8cd860: 0x8c6bf9c0  lw          $t3, -0x640($v1)
    ctx->pc = 0x8cd860u;
    SET_GPR_S32(ctx, 11, (int32_t)FAST_READ32(0x8CF9C0u));
    // 0x8cd864: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cd864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cd868: 0x8e0a0000  lw          $t2, 0x0($s0)
    ctx->pc = 0x8cd868u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cd86c: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cd86cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cd870: 0x8ec90000  lw          $t1, 0x0($s6)
    ctx->pc = 0x8cd870u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x8cd874: 0x24e7f8dc  addiu       $a3, $a3, -0x724
    ctx->pc = 0x8cd874u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965468));
    // 0x8cd878: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x8cd878u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x8cd87c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x8cd87cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8cd880: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd884: 0xacabf8d0  sw          $t3, -0x730($a1)
    ctx->pc = 0x8cd884u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x8CF8D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF8D0u, _value); } while (0);
    // 0x8cd888: 0xac8af8d4  sw          $t2, -0x72C($a0)
    ctx->pc = 0x8cd888u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x8CF8D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF8D4u, _value); } while (0);
    // 0x8cd88c: 0xac69f8d8  sw          $t1, -0x728($v1)
    ctx->pc = 0x8cd88cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x8CF8D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF8D8u, _value); } while (0);
label_8cd890:
    // 0x8cd890: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x8cd890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x8cd894: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x8cd894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x8cd898: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x8cd898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x8cd89c: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x8cd89cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x8cd8a0: 0x25080008  addiu       $t0, $t0, 0x8
    ctx->pc = 0x8cd8a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
    // 0x8cd8a4: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x8cd8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x8cd8a8: 0x1cc0fff9  bgtz        $a2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CD8A8u;
    {
        const bool branch_taken_0x8cd8a8 = (GPR_S64(ctx, 6) > 0);
        ctx->pc = 0x8CD8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD8A8u;
        // 0x8cd8ac: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd8a8) {
            ctx->pc = 0x8CD890u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd890;
        }
    }
    ctx->pc = 0x8CD8B0u;
    // 0x8cd8b0: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x8cd8b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x8cd8b4: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x8cd8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x8cd8b8: 0x24c6f93c  addiu       $a2, $a2, -0x6C4
    ctx->pc = 0x8cd8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965564));
    // 0x8cd8bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x8cd8bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8cd8c0:
    // 0x8cd8c0: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x8cd8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x8cd8c4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8cd8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8cd8c8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x8cd8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x8cd8cc: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x8cd8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
    // 0x8cd8d0: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x8cd8d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x8cd8d4: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x8cd8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x8cd8d8: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CD8D8u;
    {
        const bool branch_taken_0x8cd8d8 = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x8CD8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD8D8u;
        // 0x8cd8dc: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd8d8) {
            ctx->pc = 0x8CD8C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd8c0;
        }
    }
    ctx->pc = 0x8CD8E0u;
    // 0x8cd8e0: 0x7ba300a0  lq          $v1, 0xA0($sp)
    ctx->pc = 0x8cd8e0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x8cd8e4: 0xc6e20000  lwc1        $f2, 0x0($s7)
    ctx->pc = 0x8cd8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8cd8e8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x8cd8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x8cd8ec: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x8cd8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x8cd8f0: 0xc7c10000  lwc1        $f1, 0x0($fp)
    ctx->pc = 0x8cd8f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8cd8f4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x8cd8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8cd8f8: 0xe4a2f9b4  swc1        $f2, -0x64C($a1)
    ctx->pc = 0x8cd8f8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x8CF9B4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF9B4u, _value); } while (0); }
    // 0x8cd8fc: 0xe481f9b8  swc1        $f1, -0x648($a0)
    ctx->pc = 0x8cd8fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x8CF9B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8CF9B8u, _value); } while (0); }
    // 0x8cd900: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd904: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x8CD904u;
    {
        const bool branch_taken_0x8cd904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD904u;
        // 0x8cd908: 0xe460f9bc  swc1        $f0, -0x644($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294965692), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd904) {
            ctx->pc = 0x8CD74Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd74c;
        }
    }
    ctx->pc = 0x8CD90Cu;
label_8cd90c:
    // 0x8cd90c: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x8cd90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x8cd910: 0x3c07008d  lui         $a3, 0x8D
    ctx->pc = 0x8cd910u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)141 << 16));
    // 0x8cd914: 0x8c63f508  lw          $v1, -0xAF8($v1)
    ctx->pc = 0x8cd914u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8CF508u));
    // 0x8cd918: 0x24e7f510  addiu       $a3, $a3, -0xAF0
    ctx->pc = 0x8cd918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964496));
    // 0x8cd91c: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x8cd91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x8cd920: 0x24640001  addiu       $a0, $v1, 0x1
    ctx->pc = 0x8cd920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x8cd924: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x8cd924u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x8cd928: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x8cd928u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x8cd92c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x8cd92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x8cd930: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x8cd930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_8cd934:
    // 0x8cd934: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x8cd934u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x8cd938: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x8cd938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x8cd93c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x8cd93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8cd940: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x8cd940u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x8cd944: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x8cd944u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x8cd948: 0xace30004  sw          $v1, 0x4($a3)
    ctx->pc = 0x8cd948u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 3));
    // 0x8cd94c: 0x1ca0fff9  bgtz        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x8CD94Cu;
    {
        const bool branch_taken_0x8cd94c = (GPR_S64(ctx, 5) > 0);
        ctx->pc = 0x8CD950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD94Cu;
        // 0x8cd950: 0x24e70008  addiu       $a3, $a3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd94c) {
            ctx->pc = 0x8CD934u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd934;
        }
    }
    ctx->pc = 0x8CD954u;
    // 0x8cd954: 0x1000ff7d  b           . + 4 + (-0x83 << 2)
    ctx->pc = 0x8CD954u;
    {
        const bool branch_taken_0x8cd954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd954) {
            ctx->pc = 0x8CD74Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd74c;
        }
    }
    ctx->pc = 0x8CD95Cu;
label_8cd95c:
    // 0x8cd95c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x8cd95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd960: 0xc0b7bbc  jal         func_2DEEF0
    ctx->pc = 0x8CD960u;
    SET_GPR_U32(ctx, 31, 0x8CD968u);
    ctx->pc = 0x8CD964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD960u;
    // 0x8cd964: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DEEF0u, 0x8CD960u, 0x8CD968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD968u;
label_8cd968:
    // 0x8cd968: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x8cd968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd96c: 0xc0b77b0  jal         func_2DDEC0
    ctx->pc = 0x8CD96Cu;
    SET_GPR_U32(ctx, 31, 0x8CD974u);
    ctx->pc = 0x8CD970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD96Cu;
    // 0x8cd970: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDEC0u, 0x8CD96Cu, 0x8CD974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD974u;
label_8cd974:
    // 0x8cd974: 0xc233878  jal         func_8CE1E0
    ctx->pc = 0x8CD974u;
    SET_GPR_U32(ctx, 31, 0x8CD97Cu);
    ctx->pc = 0x8CD978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD974u;
    // 0x8cd978: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE1E0u, 0x8CD974u, 0x8CD97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD97Cu;
label_8cd97c:
    // 0x8cd97c: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x8CD97Cu;
    {
        const bool branch_taken_0x8cd97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD97Cu;
        // 0x8cd980: 0x9263009e  lbu         $v1, 0x9E($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 158)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd97c) {
            ctx->pc = 0x8CD7B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd7b0;
        }
    }
    ctx->pc = 0x8CD984u;
label_8cd984:
    // 0x8cd984: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x8cd984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd988: 0xc0b7bbc  jal         func_2DEEF0
    ctx->pc = 0x8CD988u;
    SET_GPR_U32(ctx, 31, 0x8CD990u);
    ctx->pc = 0x8CD98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD988u;
    // 0x8cd98c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DEEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DEEF0u, 0x8CD988u, 0x8CD990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD990u;
label_8cd990:
    // 0x8cd990: 0xc0b77f8  jal         func_2DDFE0
    ctx->pc = 0x8CD990u;
    SET_GPR_U32(ctx, 31, 0x8CD998u);
    ctx->pc = 0x8CD994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD990u;
    // 0x8cd994: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDFE0u, 0x8CD990u, 0x8CD998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD998u;
label_8cd998:
    // 0x8cd998: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x8cd998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x8cd99c: 0xc0b7cbc  jal         func_2DF2F0
    ctx->pc = 0x8CD99Cu;
    SET_GPR_U32(ctx, 31, 0x8CD9A4u);
    ctx->pc = 0x8CD9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD99Cu;
    // 0x8cd9a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF2F0u, 0x8CD99Cu, 0x8CD9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD9A4u;
label_8cd9a4:
    // 0x8cd9a4: 0xc233878  jal         func_8CE1E0
    ctx->pc = 0x8CD9A4u;
    SET_GPR_U32(ctx, 31, 0x8CD9ACu);
    ctx->pc = 0x8CD9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD9A4u;
    // 0x8cd9a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8CE1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8CE1E0u, 0x8CD9A4u, 0x8CD9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD9ACu;
label_8cd9ac:
    // 0x8cd9ac: 0x1000ff8c  b           . + 4 + (-0x74 << 2)
    ctx->pc = 0x8CD9ACu;
    {
        const bool branch_taken_0x8cd9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8CD9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD9ACu;
        // 0x8cd9b0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8cd9ac) {
            ctx->pc = 0x8CD7E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd7e0;
        }
    }
    ctx->pc = 0x8CD9B4u;
label_8cd9b4:
    // 0x8cd9b4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x8cd9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8cd9b8: 0xc0b7c94  jal         func_2DF250
    ctx->pc = 0x8CD9B8u;
    SET_GPR_U32(ctx, 31, 0x8CD9C0u);
    ctx->pc = 0x8CD9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8CD9B8u;
    // 0x8cd9bc: 0x920500a3  lbu         $a1, 0xA3($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 163)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DF250u, 0x8CD9B8u, 0x8CD9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8CD9C0u;
label_8cd9c0:
    // 0x8cd9c0: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x8CD9C0u;
    {
        const bool branch_taken_0x8cd9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x8cd9c0) {
            ctx->pc = 0x8CD808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_8cd808;
        }
    }
    ctx->pc = 0x8CD9C8u;
label_8cd9c8:
    // 0x8cd9c8: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x8cd9c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x8cd9cc: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x8cd9ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x8cd9d0: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x8cd9d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x8cd9d4: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x8cd9d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8cd9d8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x8cd9d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8cd9dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x8cd9dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8cd9e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8cd9e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8cd9e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x8cd9e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8cd9e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8cd9e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8cd9ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x8cd9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8cd9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x8CD9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8CD9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CD9F0u;
        // 0x8cd9f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CD9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CD9F8u;
    // 0x8cd9f8: 0x0  nop
    ctx->pc = 0x8cd9f8u;
    // NOP
    // 0x8cd9fc: 0x0  nop
    ctx->pc = 0x8cd9fcu;
    // NOP
    ctx->pc = 0x8cda00u;
}
