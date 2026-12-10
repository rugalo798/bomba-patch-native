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

// Function: sub_0011F6A8
// Address: 0x11f6a8 - 0x11f930
void sub_0011F6A8_0x11f6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011F6A8_0x11f6a8");
#endif

    switch (ctx->pc) {
        case 0x11f6e0u: goto label_11f6e0;
        case 0x11f6f0u: goto label_11f6f0;
        case 0x11f730u: goto label_11f730;
        case 0x11f7c8u: goto label_11f7c8;
        case 0x11f7d8u: goto label_11f7d8;
        case 0x11f7e8u: goto label_11f7e8;
        case 0x11f7fcu: goto label_11f7fc;
        case 0x11f870u: goto label_11f870;
        case 0x11f8c8u: goto label_11f8c8;
        case 0x11f904u: goto label_11f904;
        default: break;
    }

    ctx->pc = 0x11f6a8u;

    // 0x11f6a8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x11f6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x11f6ac: 0xffa40060  sd          $a0, 0x60($sp)
    ctx->pc = 0x11f6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 4));
    // 0x11f6b0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x11f6b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x11f6b4: 0xffa50068  sd          $a1, 0x68($sp)
    ctx->pc = 0x11f6b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 5));
    // 0x11f6b8: 0xffb00070  sd          $s0, 0x70($sp)
    ctx->pc = 0x11f6b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 16));
    // 0x11f6bc: 0xffb10078  sd          $s1, 0x78($sp)
    ctx->pc = 0x11f6bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 17));
    // 0x11f6c0: 0xffb20080  sd          $s2, 0x80($sp)
    ctx->pc = 0x11f6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 18));
    // 0x11f6c4: 0xffb30088  sd          $s3, 0x88($sp)
    ctx->pc = 0x11f6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 19));
    // 0x11f6c8: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x11f6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x11f6cc: 0xffb50098  sd          $s5, 0x98($sp)
    ctx->pc = 0x11f6ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 21));
    // 0x11f6d0: 0xffb600a0  sd          $s6, 0xA0($sp)
    ctx->pc = 0x11f6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 22));
    // 0x11f6d4: 0xffbf00a8  sd          $ra, 0xA8($sp)
    ctx->pc = 0x11f6d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 31));
    // 0x11f6d8: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11F6D8u;
    SET_GPR_U32(ctx, 31, 0x11F6E0u);
    ctx->pc = 0x11F6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F6D8u;
    // 0x11f6dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11F6D8u, 0x11F6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F6E0u;
label_11f6e0:
    // 0x11f6e0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x11f6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11f6e4: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x11f6e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x11f6e8: 0xc047cb2  jal         func_11F2C8
    ctx->pc = 0x11F6E8u;
    SET_GPR_U32(ctx, 31, 0x11F6F0u);
    ctx->pc = 0x11F6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F6E8u;
    // 0x11f6ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F2C8u, 0x11F6E8u, 0x11F6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F6F0u;
label_11f6f0:
    // 0x11f6f0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x11f6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11f6f4: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x11f6f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11f6f8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x11F6F8u;
    {
        const bool branch_taken_0x11f6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6F8u;
        // 0x11f6fc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f6f8) {
            ctx->pc = 0x11F75Cu;
            goto label_11f75c;
        }
    }
    ctx->pc = 0x11F700u;
    // 0x11f700: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x11f700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11f704: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x11f704u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x11f708: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x11F708u;
    {
        const bool branch_taken_0x11f708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f708) {
            ctx->pc = 0x11F70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F708u;
            // 0x11f70c: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F784u;
            goto label_11f784;
        }
    }
    ctx->pc = 0x11F710u;
    // 0x11f710: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x11f710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x11f714: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11F714u;
    {
        const bool branch_taken_0x11f714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F714u;
        // 0x11f718: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f714) {
            ctx->pc = 0x11F730u;
            goto label_11f730;
        }
    }
    ctx->pc = 0x11F71Cu;
    // 0x11f71c: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x11f71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x11f720: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x11F720u;
    {
        const bool branch_taken_0x11f720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f720) {
            ctx->pc = 0x11F724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F720u;
            // 0x11f724: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F75Cu;
            goto label_11f75c;
        }
    }
    ctx->pc = 0x11F728u;
    // 0x11f728: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x11F728u;
    {
        const bool branch_taken_0x11f728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F728u;
        // 0x11f72c: 0x3c02003b  lui         $v0, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f728) {
            ctx->pc = 0x11F744u;
            goto label_11f744;
        }
    }
    ctx->pc = 0x11F730u;
label_11f730:
    // 0x11f730: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x11F730u;
    {
        const bool branch_taken_0x11f730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F730u;
        // 0x11f734: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f730) {
            ctx->pc = 0x11F750u;
            goto label_11f750;
        }
    }
    ctx->pc = 0x11F738u;
    // 0x11f738: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x11F738u;
    {
        const bool branch_taken_0x11f738 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f738) {
            ctx->pc = 0x11F73Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F738u;
            // 0x11f73c: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F784u;
            goto label_11f784;
        }
    }
    ctx->pc = 0x11F740u;
    // 0x11f740: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x11f740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
label_11f744:
    // 0x11f744: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x11F744u;
    {
        const bool branch_taken_0x11f744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F744u;
        // 0x11f748: 0x24448290  addiu       $a0, $v0, -0x7D70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935184));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f744) {
            ctx->pc = 0x11F8FCu;
            goto label_11f8fc;
        }
    }
    ctx->pc = 0x11F74Cu;
    // 0x11f74c: 0x0  nop
    ctx->pc = 0x11f74cu;
    // NOP
label_11f750:
    // 0x11f750: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11F750u;
    {
        const bool branch_taken_0x11f750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F750u;
        // 0x11f754: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f750) {
            ctx->pc = 0x11F778u;
            goto label_11f778;
        }
    }
    ctx->pc = 0x11F758u;
    // 0x11f758: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11f758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_11f75c:
    // 0x11f75c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11f75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f760: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x11f760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x11f764: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11f764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11f768: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11f768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11f76c: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x11F76Cu;
    {
        const bool branch_taken_0x11f76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F76Cu;
        // 0x11f770: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f76c) {
            ctx->pc = 0x11F8FCu;
            goto label_11f8fc;
        }
    }
    ctx->pc = 0x11F774u;
    // 0x11f774: 0x0  nop
    ctx->pc = 0x11f774u;
    // NOP
label_11f778:
    // 0x11f778: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x11F778u;
    {
        const bool branch_taken_0x11f778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F778u;
        // 0x11f77c: 0xdfb30010  ld          $s3, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f778) {
            ctx->pc = 0x11F7A0u;
            goto label_11f7a0;
        }
    }
    ctx->pc = 0x11F780u;
    // 0x11f780: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x11f780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_11f784:
    // 0x11f784: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x11f784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f788: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11f788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11f78c: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x11f78cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x11f790: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11f790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11f794: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x11F794u;
    {
        const bool branch_taken_0x11f794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F794u;
        // 0x11f798: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f794) {
            ctx->pc = 0x11F8FCu;
            goto label_11f8fc;
        }
    }
    ctx->pc = 0x11F79Cu;
    // 0x11f79c: 0x0  nop
    ctx->pc = 0x11f79cu;
    // NOP
label_11f7a0:
    // 0x11f7a0: 0x3c15ffff  lui         $s5, 0xFFFF
    ctx->pc = 0x11f7a0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)65535 << 16));
    // 0x11f7a4: 0x15a83e  dsrl32      $s5, $s5, 0
    ctx->pc = 0x11f7a4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) >> (32 + 0));
    // 0x11f7a8: 0xdfb20030  ld          $s2, 0x30($sp)
    ctx->pc = 0x11f7a8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11f7ac: 0x2758024  and         $s0, $s3, $s5
    ctx->pc = 0x11f7acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & GPR_U64(ctx, 21));
    // 0x11f7b0: 0x13983e  dsrl32      $s3, $s3, 0
    ctx->pc = 0x11f7b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) >> (32 + 0));
    // 0x11f7b4: 0x255b024  and         $s6, $s2, $s5
    ctx->pc = 0x11f7b4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 18) & GPR_U64(ctx, 21));
    // 0x11f7b8: 0x12903e  dsrl32      $s2, $s2, 0
    ctx->pc = 0x11f7b8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) >> (32 + 0));
    // 0x11f7bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11f7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7c0: 0xc0474f4  jal         func_11D3D0
    ctx->pc = 0x11F7C0u;
    SET_GPR_U32(ctx, 31, 0x11F7C8u);
    ctx->pc = 0x11F7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7C0u;
    // 0x11f7c4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3D0u, 0x11F7C0u, 0x11F7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7C8u;
label_11f7c8:
    // 0x11f7c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11f7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11f7ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7d0: 0xc0474f4  jal         func_11D3D0
    ctx->pc = 0x11F7D0u;
    SET_GPR_U32(ctx, 31, 0x11F7D8u);
    ctx->pc = 0x11F7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7D0u;
    // 0x11f7d4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3D0u, 0x11F7D0u, 0x11F7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7D8u;
label_11f7d8:
    // 0x11f7d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x11f7d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7dc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11f7dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7e0: 0xc0474f4  jal         func_11D3D0
    ctx->pc = 0x11F7E0u;
    SET_GPR_U32(ctx, 31, 0x11F7E8u);
    ctx->pc = 0x11F7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7E0u;
    // 0x11f7e4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3D0u, 0x11F7E0u, 0x11F7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7E8u;
label_11f7e8:
    // 0x11f7e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11f7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11f7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11f7f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7f4: 0xc0474f4  jal         func_11D3D0
    ctx->pc = 0x11F7F4u;
    SET_GPR_U32(ctx, 31, 0x11F7FCu);
    ctx->pc = 0x11F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F7F4u;
    // 0x11f7f8: 0x230802d  daddu       $s0, $s1, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D3D0u, 0x11F7F4u, 0x11F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F7FCu;
label_11f7fc:
    // 0x11f7fc: 0x211882b  sltu        $s1, $s0, $s1
    ctx->pc = 0x11f7fcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11f800: 0x10303c  dsll32      $a2, $s0, 0
    ctx->pc = 0x11f800u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) << (32 + 0));
    // 0x11f804: 0x10803e  dsrl32      $s0, $s0, 0
    ctx->pc = 0x11f804u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) >> (32 + 0));
    // 0x11f808: 0x286302d  daddu       $a2, $s4, $a2
    ctx->pc = 0x11f808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 6));
    // 0x11f80c: 0x2158024  and         $s0, $s0, $s5
    ctx->pc = 0x11f80cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 21));
    // 0x11f810: 0x11883c  dsll32      $s1, $s1, 0
    ctx->pc = 0x11f810u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << (32 + 0));
    // 0x11f814: 0x202802d  daddu       $s0, $s0, $v0
    ctx->pc = 0x11f814u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 2));
    // 0x11f818: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x11f818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x11f81c: 0xd4a02b  sltu        $s4, $a2, $s4
    ctx->pc = 0x11f81cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x11f820: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x11f820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x11f824: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x11f824u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x11f828: 0x234882d  daddu       $s1, $s1, $s4
    ctx->pc = 0x11f828u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 20));
    // 0x11f82c: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x11f82cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x11f830: 0x230882d  daddu       $s1, $s1, $s0
    ctx->pc = 0x11f830u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 16));
    // 0x11f834: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x11f834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x11f838: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11f838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f83c: 0x318fa  dsrl        $v1, $v1, 3
    ctx->pc = 0x11f83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 3);
    // 0x11f840: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x11f840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
    // 0x11f844: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x11f844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x11f848: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x11f848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x11f84c: 0x71182b  sltu        $v1, $v1, $s1
    ctx->pc = 0x11f84cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11f850: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x11f850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x11f854: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x11F854u;
    {
        const bool branch_taken_0x11f854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F854u;
        // 0x11f858: 0xafa40048  sw          $a0, 0x48($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f854) {
            ctx->pc = 0x11F89Cu;
            goto label_11f89c;
        }
    }
    ctx->pc = 0x11F85Cu;
    // 0x11f85c: 0x34078000  ori         $a3, $zero, 0x8000
    ctx->pc = 0x11f85cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f860: 0x73c3c  dsll32      $a3, $a3, 16
    ctx->pc = 0x11f860u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 16));
    // 0x11f864: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x11f864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f868: 0x528fa  dsrl        $a1, $a1, 3
    ctx->pc = 0x11f868u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 3);
    // 0x11f86c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x11f86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_11f870:
    // 0x11f870: 0x11887a  dsrl        $s1, $s1, 1
    ctx->pc = 0x11f870u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) >> 1);
    // 0x11f874: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x11f874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x11f878: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x11f878u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x11f87c: 0xb1182b  sltu        $v1, $a1, $s1
    ctx->pc = 0x11f87cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11f880: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x11F880u;
    {
        const bool branch_taken_0x11f880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F880u;
        // 0x11f884: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f880) {
            ctx->pc = 0x11F890u;
            goto label_11f890;
        }
    }
    ctx->pc = 0x11F888u;
    // 0x11f888: 0x6307a  dsrl        $a2, $a2, 1
    ctx->pc = 0x11f888u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 1);
    // 0x11f88c: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x11f88cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
label_11f890:
    // 0x11f890: 0x1460fff7  bnez        $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x11F890u;
    {
        const bool branch_taken_0x11f890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F890u;
        // 0x11f894: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f890) {
            ctx->pc = 0x11F870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f870;
        }
    }
    ctx->pc = 0x11F898u;
    // 0x11f898: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x11f898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
label_11f89c:
    // 0x11f89c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x11f89cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f8a0: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x11f8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x11f8a4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x11f8a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11f8a8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x11F8A8u;
    {
        const bool branch_taken_0x11f8a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F8A8u;
        // 0x11f8ac: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f8a8) {
            ctx->pc = 0x11F8F0u;
            goto label_11f8f0;
        }
    }
    ctx->pc = 0x11F8B0u;
    // 0x11f8b0: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x11f8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x11f8b4: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x11f8b4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11f8b8: 0x8443c  dsll32      $t0, $t0, 16
    ctx->pc = 0x11f8b8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (32 + 16));
    // 0x11f8bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x11f8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11f8c0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x11f8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11f8c4: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x11f8c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
label_11f8c8:
    // 0x11f8c8: 0x118878  dsll        $s1, $s1, 1
    ctx->pc = 0x11f8c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) << 1);
    // 0x11f8cc: 0xc81824  and         $v1, $a2, $t0
    ctx->pc = 0x11f8ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
    // 0x11f8d0: 0x2271025  or          $v0, $s1, $a3
    ctx->pc = 0x11f8d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 7));
    // 0x11f8d4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x11f8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x11f8d8: 0x43880b  movn        $s1, $v0, $v1
    ctx->pc = 0x11f8d8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x11f8dc: 0xb1102b  sltu        $v0, $a1, $s1
    ctx->pc = 0x11f8dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x11f8e0: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x11F8E0u;
    {
        const bool branch_taken_0x11f8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F8E0u;
        // 0x11f8e4: 0x63078  dsll        $a2, $a2, 1 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f8e0) {
            ctx->pc = 0x11F8C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11f8c8;
        }
    }
    ctx->pc = 0x11F8E8u;
    // 0x11f8e8: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x11f8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x11f8ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x11f8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_11f8f0:
    // 0x11f8f0: 0xffb10050  sd          $s1, 0x50($sp)
    ctx->pc = 0x11f8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 17));
    // 0x11f8f4: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x11f8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x11f8f8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x11f8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_11f8fc:
    // 0x11f8fc: 0xc047c7c  jal         func_11F1F0
    ctx->pc = 0x11F8FCu;
    SET_GPR_U32(ctx, 31, 0x11F904u);
    ctx->pc = 0x11F1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1F0u, 0x11F8FCu, 0x11F904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F904u;
label_11f904:
    // 0x11f904: 0xdfb00070  ld          $s0, 0x70($sp)
    ctx->pc = 0x11f904u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11f908: 0xdfb10078  ld          $s1, 0x78($sp)
    ctx->pc = 0x11f908u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x11f90c: 0xdfb20080  ld          $s2, 0x80($sp)
    ctx->pc = 0x11f90cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11f910: 0xdfb30088  ld          $s3, 0x88($sp)
    ctx->pc = 0x11f910u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x11f914: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x11f914u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11f918: 0xdfb50098  ld          $s5, 0x98($sp)
    ctx->pc = 0x11f918u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x11f91c: 0xdfb600a0  ld          $s6, 0xA0($sp)
    ctx->pc = 0x11f91cu;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11f920: 0xdfbf00a8  ld          $ra, 0xA8($sp)
    ctx->pc = 0x11f920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x11f924: 0x3e00008  jr          $ra
    ctx->pc = 0x11F924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F924u;
        // 0x11f928: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F92Cu;
    // 0x11f92c: 0x0  nop
    ctx->pc = 0x11f92cu;
    // NOP
    ctx->pc = 0x11f930u;
}
