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

// Function: sub_002FFB20
// Address: 0x2ffb20 - 0x2ffd90
void sub_002FFB20_0x2ffb20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FFB20_0x2ffb20");
#endif

    switch (ctx->pc) {
        case 0x2ffb80u: goto label_2ffb80;
        case 0x2ffb90u: goto label_2ffb90;
        case 0x2ffbb4u: goto label_2ffbb4;
        case 0x2ffbbcu: goto label_2ffbbc;
        case 0x2ffbc4u: goto label_2ffbc4;
        case 0x2ffbdcu: goto label_2ffbdc;
        case 0x2ffbf0u: goto label_2ffbf0;
        case 0x2ffc0cu: goto label_2ffc0c;
        case 0x2ffc30u: goto label_2ffc30;
        case 0x2ffc44u: goto label_2ffc44;
        case 0x2ffc64u: goto label_2ffc64;
        case 0x2ffc74u: goto label_2ffc74;
        case 0x2ffc7cu: goto label_2ffc7c;
        case 0x2ffc8cu: goto label_2ffc8c;
        case 0x2ffc94u: goto label_2ffc94;
        case 0x2ffc9cu: goto label_2ffc9c;
        case 0x2ffcc4u: goto label_2ffcc4;
        case 0x2ffcccu: goto label_2ffccc;
        case 0x2ffcd4u: goto label_2ffcd4;
        case 0x2ffce0u: goto label_2ffce0;
        case 0x2ffcfcu: goto label_2ffcfc;
        case 0x2ffd08u: goto label_2ffd08;
        case 0x2ffd10u: goto label_2ffd10;
        case 0x2ffd1cu: goto label_2ffd1c;
        case 0x2ffd2cu: goto label_2ffd2c;
        case 0x2ffd64u: goto label_2ffd64;
        default: break;
    }

    ctx->pc = 0x2ffb20u;

    // 0x2ffb20: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2ffb20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2ffb24: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ffb24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ffb28: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2ffb28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2ffb2c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ffb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2ffb30: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2ffb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2ffb34: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ffb34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ffb38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ffb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2ffb3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2ffb3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2ffb40: 0x8c92003c  lw          $s2, 0x3C($a0)
    ctx->pc = 0x2ffb40u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2ffb44: 0x8c4288bc  lw          $v0, -0x7744($v0)
    ctx->pc = 0x2ffb44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC788BCu));
    // 0x2ffb48: 0x8c910048  lw          $s1, 0x48($a0)
    ctx->pc = 0x2ffb48u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x2ffb4c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2ffb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x2ffb50: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2FFB50u;
    {
        const bool branch_taken_0x2ffb50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2FFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB50u;
        // 0x2ffb54: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffb50) {
            ctx->pc = 0x2FFBB4u;
            goto label_2ffbb4;
        }
    }
    ctx->pc = 0x2FFB58u;
    // 0x2ffb58: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ffb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ffb5c: 0x8c5088a4  lw          $s0, -0x775C($v0)
    ctx->pc = 0x2ffb5cu;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0xC788A4u));
    // 0x2ffb60: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2FFB60u;
    {
        const bool branch_taken_0x2ffb60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ffb60) {
            ctx->pc = 0x2FFBBCu;
            goto label_2ffbbc;
        }
    }
    ctx->pc = 0x2FFB68u;
    // 0x2ffb68: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2ffb68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ffb6c: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2FFB6Cu;
    {
        const bool branch_taken_0x2ffb6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2ffb6c) {
            ctx->pc = 0x2FFBBCu;
            goto label_2ffbbc;
        }
    }
    ctx->pc = 0x2FFB74u;
    // 0x2ffb74: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ffb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ffb78: 0xc0bcc28  jal         func_2F30A0
    ctx->pc = 0x2FFB78u;
    SET_GPR_U32(ctx, 31, 0x2FFB80u);
    ctx->pc = 0x2FFB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFB78u;
    // 0x2ffb7c: 0x904488a8  lbu         $a0, -0x7758($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294936744)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F30A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F30A0u, 0x2FFB78u, 0x2FFB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFB80u;
label_2ffb80:
    // 0x2ffb80: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2ffb80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffb84: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ffb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ffb88: 0x5682000e  bnel        $s4, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2FFB88u;
    {
        const bool branch_taken_0x2ffb88 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ffb88) {
            ctx->pc = 0x2FFB8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFB88u;
            // 0x2ffb8c: 0x141080  sll         $v0, $s4, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFBC4u;
            goto label_2ffbc4;
        }
    }
    ctx->pc = 0x2FFB90u;
label_2ffb90:
    // 0x2ffb90: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ffb90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ffb94: 0x8c4288e4  lw          $v0, -0x771C($v0)
    ctx->pc = 0x2ffb94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0xC788E4u));
    // 0x2ffb98: 0x16020036  bne         $s0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2FFB98u;
    {
        const bool branch_taken_0x2ffb98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ffb98) {
            ctx->pc = 0x2FFC74u;
            goto label_2ffc74;
        }
    }
    ctx->pc = 0x2FFBA0u;
    // 0x2ffba0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2ffba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ffba4: 0x16020033  bne         $s0, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x2FFBA4u;
    {
        const bool branch_taken_0x2ffba4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ffba4) {
            ctx->pc = 0x2FFC74u;
            goto label_2ffc74;
        }
    }
    ctx->pc = 0x2FFBACu;
    // 0x2ffbac: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x2FFBACu;
    {
        const bool branch_taken_0x2ffbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFBACu;
        // 0x2ffbb0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffbac) {
            ctx->pc = 0x2FFD64u;
            goto label_2ffd64;
        }
    }
    ctx->pc = 0x2FFBB4u;
label_2ffbb4:
    // 0x2ffbb4: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x2FFBB4u;
    {
        const bool branch_taken_0x2ffbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFBB4u;
        // 0x2ffbb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffbb4) {
            ctx->pc = 0x2FFD64u;
            goto label_2ffd64;
        }
    }
    ctx->pc = 0x2FFBBCu;
label_2ffbbc:
    // 0x2ffbbc: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x2FFBBCu;
    {
        const bool branch_taken_0x2ffbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFBBCu;
        // 0x2ffbc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffbbc) {
            ctx->pc = 0x2FFD64u;
            goto label_2ffd64;
        }
    }
    ctx->pc = 0x2FFBC4u;
label_2ffbc4:
    // 0x2ffbc4: 0x27a4006c  addiu       $a0, $sp, 0x6C
    ctx->pc = 0x2ffbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x2ffbc8: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2ffbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2ffbcc: 0x8c62031c  lw          $v0, 0x31C($v1)
    ctx->pc = 0x2ffbccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 796)));
    // 0x2ffbd0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ffbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2ffbd4: 0xc0bcdf8  jal         func_2F37E0
    ctx->pc = 0x2FFBD4u;
    SET_GPR_U32(ctx, 31, 0x2FFBDCu);
    ctx->pc = 0x2FFBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFBD4u;
    // 0x2ffbd8: 0xac62031c  sw          $v0, 0x31C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 796), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F37E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F37E0u, 0x2FFBD4u, 0x2FFBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFBDCu;
label_2ffbdc:
    // 0x2ffbdc: 0x3c0300c8  lui         $v1, 0xC8
    ctx->pc = 0x2ffbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)200 << 16));
    // 0x2ffbe0: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ffbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ffbe4: 0x904588e8  lbu         $a1, -0x7718($v0)
    ctx->pc = 0x2ffbe4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0xC788E8u));
    // 0x2ffbe8: 0xc0c9344  jal         func_324D10
    ctx->pc = 0x2FFBE8u;
    SET_GPR_U32(ctx, 31, 0x2FFBF0u);
    ctx->pc = 0x2FFBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFBE8u;
    // 0x2ffbec: 0x906488a8  lbu         $a0, -0x7758($v1) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294936744)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x324D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324D10u, 0x2FFBE8u, 0x2FFBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFBF0u;
label_2ffbf0:
    // 0x2ffbf0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2FFBF0u;
    {
        const bool branch_taken_0x2ffbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ffbf0) {
            ctx->pc = 0x2FFC30u;
            goto label_2ffc30;
        }
    }
    ctx->pc = 0x2FFBF8u;
    // 0x2ffbf8: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ffbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ffbfc: 0xc7ac006c  lwc1        $f12, 0x6C($sp)
    ctx->pc = 0x2ffbfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2ffc00: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2ffc00u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2ffc04: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x2FFC04u;
    SET_GPR_U32(ctx, 31, 0x2FFC0Cu);
    ctx->pc = 0x2FFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFC04u;
    // 0x2ffc08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x2FFC04u, 0x2FFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFC0Cu;
label_2ffc0c:
    // 0x2ffc0c: 0x141100  sll         $v0, $s4, 4
    ctx->pc = 0x2ffc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x2ffc10: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x2ffc10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2ffc14: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x2ffc14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2ffc18: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x2ffc18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2ffc1c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2ffc1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2ffc20: 0x4501ffdb  bc1t        . + 4 + (-0x25 << 2)
    ctx->pc = 0x2FFC20u;
    {
        const bool branch_taken_0x2ffc20 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2FFC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC20u;
        // 0x2ffc24: 0x24620018  addiu       $v0, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffc20) {
            ctx->pc = 0x2FFB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ffb90;
        }
    }
    ctx->pc = 0x2FFC28u;
    // 0x2ffc28: 0x1000ffd9  b           . + 4 + (-0x27 << 2)
    ctx->pc = 0x2FFC28u;
    {
        const bool branch_taken_0x2ffc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC28u;
        // 0x2ffc2c: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffc28) {
            ctx->pc = 0x2FFB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ffb90;
        }
    }
    ctx->pc = 0x2FFC30u;
label_2ffc30:
    // 0x2ffc30: 0x3c0200c8  lui         $v0, 0xC8
    ctx->pc = 0x2ffc30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)200 << 16));
    // 0x2ffc34: 0xc7ac006c  lwc1        $f12, 0x6C($sp)
    ctx->pc = 0x2ffc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2ffc38: 0x904488a8  lbu         $a0, -0x7758($v0)
    ctx->pc = 0x2ffc38u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0xC788A8u));
    // 0x2ffc3c: 0xc0bcd64  jal         func_2F3590
    ctx->pc = 0x2FFC3Cu;
    SET_GPR_U32(ctx, 31, 0x2FFC44u);
    ctx->pc = 0x2FFC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFC3Cu;
    // 0x2ffc40: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3590u, 0x2FFC3Cu, 0x2FFC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFC44u;
label_2ffc44:
    // 0x2ffc44: 0x3a820001  xori        $v0, $s4, 0x1
    ctx->pc = 0x2ffc44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)1);
    // 0x2ffc48: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2ffc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ffc4c: 0x2a100  sll         $s4, $v0, 4
    ctx->pc = 0x2ffc4cu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2ffc50: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x2ffc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x2ffc54: 0xe7a0006c  swc1        $f0, 0x6C($sp)
    ctx->pc = 0x2ffc54u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 108), bits); }
    // 0x2ffc58: 0x2444001c  addiu       $a0, $v0, 0x1C
    ctx->pc = 0x2ffc58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x2ffc5c: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x2FFC5Cu;
    SET_GPR_U32(ctx, 31, 0x2FFC64u);
    ctx->pc = 0x2FFC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFC5Cu;
    // 0x2ffc60: 0x24450018  addiu       $a1, $v0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x2FFC5Cu, 0x2FFC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFC64u;
label_2ffc64:
    // 0x2ffc64: 0xc7a0006c  lwc1        $f0, 0x6C($sp)
    ctx->pc = 0x2ffc64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2ffc68: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x2ffc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x2ffc6c: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x2FFC6Cu;
    {
        const bool branch_taken_0x2ffc6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC6Cu;
        // 0x2ffc70: 0xe4400018  swc1        $f0, 0x18($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffc6c) {
            ctx->pc = 0x2FFB90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ffb90;
        }
    }
    ctx->pc = 0x2FFC74u;
label_2ffc74:
    // 0x2ffc74: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x2FFC74u;
    SET_GPR_U32(ctx, 31, 0x2FFC7Cu);
    ctx->pc = 0x2FFC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFC74u;
    // 0x2ffc78: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x2FFC74u, 0x2FFC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFC7Cu;
label_2ffc7c:
    // 0x2ffc7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2FFC7Cu;
    {
        const bool branch_taken_0x2ffc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ffc7c) {
            ctx->pc = 0x2FFC8Cu;
            goto label_2ffc8c;
        }
    }
    ctx->pc = 0x2FFC84u;
    // 0x2ffc84: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x2FFC84u;
    {
        const bool branch_taken_0x2ffc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC84u;
        // 0x2ffc88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffc84) {
            ctx->pc = 0x2FFD64u;
            goto label_2ffd64;
        }
    }
    ctx->pc = 0x2FFC8Cu;
label_2ffc8c:
    // 0x2ffc8c: 0xc0c5c78  jal         func_3171E0
    ctx->pc = 0x2FFC8Cu;
    SET_GPR_U32(ctx, 31, 0x2FFC94u);
    ctx->pc = 0x3171E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171E0u, 0x2FFC8Cu, 0x2FFC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFC94u;
label_2ffc94:
    // 0x2ffc94: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x2FFC94u;
    {
        const bool branch_taken_0x2ffc94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ffc94) {
            ctx->pc = 0x2FFC98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFC94u;
            // 0x2ffc98: 0x264400b4  addiu       $a0, $s2, 0xB4 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 180));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFD10u;
            goto label_2ffd10;
        }
    }
    ctx->pc = 0x2FFC9Cu;
label_2ffc9c:
    // 0x2ffc9c: 0x2e010010  sltiu       $at, $s0, 0x10
    ctx->pc = 0x2ffc9cu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x2ffca0: 0x1020000f  beqz        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x2FFCA0u;
    {
        const bool branch_taken_0x2ffca0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ffca0) {
            ctx->pc = 0x2FFCE0u;
            goto label_2ffce0;
        }
    }
    ctx->pc = 0x2FFCA8u;
    // 0x2ffca8: 0x3c03003c  lui         $v1, 0x3C
    ctx->pc = 0x2ffca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
    // 0x2ffcac: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x2ffcacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2ffcb0: 0x24632580  addiu       $v1, $v1, 0x2580
    ctx->pc = 0x2ffcb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9600));
    // 0x2ffcb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ffcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2ffcb8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2ffcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2ffcbc: 0x400008  jr          $v0
    ctx->pc = 0x2FFCBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2FFCC4u: goto label_2ffcc4;
            case 0x2FFCD4u: goto label_2ffcd4;
            case 0x2FFCE0u: goto label_2ffce0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFCBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2FFCC4u;
label_2ffcc4:
    // 0x2ffcc4: 0xc0c47d8  jal         func_311F60
    ctx->pc = 0x2FFCC4u;
    SET_GPR_U32(ctx, 31, 0x2FFCCCu);
    ctx->pc = 0x2FFCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFCC4u;
    // 0x2ffcc8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311F60u, 0x2FFCC4u, 0x2FFCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFCCCu;
label_2ffccc:
    // 0x2ffccc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2FFCCCu;
    {
        const bool branch_taken_0x2ffccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ffccc) {
            ctx->pc = 0x2FFCE0u;
            goto label_2ffce0;
        }
    }
    ctx->pc = 0x2FFCD4u;
label_2ffcd4:
    // 0x2ffcd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ffcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffcd8: 0xc0c3818  jal         func_30E060
    ctx->pc = 0x2FFCD8u;
    SET_GPR_U32(ctx, 31, 0x2FFCE0u);
    ctx->pc = 0x2FFCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFCD8u;
    // 0x2ffcdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x30E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x30E060u, 0x2FFCD8u, 0x2FFCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFCE0u;
label_2ffce0:
    // 0x2ffce0: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x2ffce0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x2ffce4: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x2ffce4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x2ffce8: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x2ffce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x2ffcec: 0x24a5faf0  addiu       $a1, $a1, -0x510
    ctx->pc = 0x2ffcecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966000));
    // 0x2ffcf0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2ffcf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2ffcf4: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x2FFCF4u;
    SET_GPR_U32(ctx, 31, 0x2FFCFCu);
    ctx->pc = 0x2FFCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFCF4u;
    // 0x2ffcf8: 0x24e72570  addiu       $a3, $a3, 0x2570 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x2FFCF4u, 0x2FFCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFCFCu;
label_2ffcfc:
    // 0x2ffcfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2ffcfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ffd00: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x2FFD00u;
    SET_GPR_U32(ctx, 31, 0x2FFD08u);
    ctx->pc = 0x2FFD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFD00u;
    // 0x2ffd04: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x2FFD00u, 0x2FFD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFD08u;
label_2ffd08:
    // 0x2ffd08: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x2FFD08u;
    {
        const bool branch_taken_0x2ffd08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD08u;
        // 0x2ffd0c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffd08) {
            ctx->pc = 0x2FFD64u;
            goto label_2ffd64;
        }
    }
    ctx->pc = 0x2FFD10u;
label_2ffd10:
    // 0x2ffd10: 0x26450074  addiu       $a1, $s2, 0x74
    ctx->pc = 0x2ffd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x2ffd14: 0xc06fb7e  jal         func_1BEDF8
    ctx->pc = 0x2FFD14u;
    SET_GPR_U32(ctx, 31, 0x2FFD1Cu);
    ctx->pc = 0x2FFD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFD14u;
    // 0x2ffd18: 0x24060240  addiu       $a2, $zero, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEDF8u, 0x2FFD14u, 0x2FFD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFD1Cu;
label_2ffd1c:
    // 0x2ffd1c: 0x3c0600c8  lui         $a2, 0xC8
    ctx->pc = 0x2ffd1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)200 << 16));
    // 0x2ffd20: 0x26450074  addiu       $a1, $s2, 0x74
    ctx->pc = 0x2ffd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 116));
    // 0x2ffd24: 0x24c688a4  addiu       $a2, $a2, -0x775C
    ctx->pc = 0x2ffd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936740));
    // 0x2ffd28: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2ffd28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2ffd2c:
    // 0x2ffd2c: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x2ffd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2ffd30: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2ffd30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2ffd34: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2ffd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2ffd38: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x2ffd38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x2ffd3c: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2ffd3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x2ffd40: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x2ffd40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x2ffd44: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2FFD44u;
    {
        const bool branch_taken_0x2ffd44 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x2FFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD44u;
        // 0x2ffd48: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffd44) {
            ctx->pc = 0x2FFD2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ffd2c;
        }
    }
    ctx->pc = 0x2FFD4Cu;
    // 0x2ffd4c: 0xae500004  sw          $s0, 0x4($s2)
    ctx->pc = 0x2ffd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 16));
    // 0x2ffd50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ffd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ffd54: 0x8e43008c  lw          $v1, 0x8C($s2)
    ctx->pc = 0x2ffd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x2ffd58: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2ffd58u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x2ffd5c: 0x1000ffcf  b           . + 4 + (-0x31 << 2)
    ctx->pc = 0x2FFD5Cu;
    {
        const bool branch_taken_0x2ffd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD5Cu;
        // 0x2ffd60: 0xa2420008  sb          $v0, 0x8($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffd5c) {
            ctx->pc = 0x2FFC9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ffc9c;
        }
    }
    ctx->pc = 0x2FFD64u;
label_2ffd64:
    // 0x2ffd64: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2ffd64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ffd68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ffd68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ffd6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ffd6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ffd70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ffd70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ffd74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ffd74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ffd78: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ffd78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ffd7c: 0x3e00008  jr          $ra
    ctx->pc = 0x2FFD7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD7Cu;
        // 0x2ffd80: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFD7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FFD84u;
    // 0x2ffd84: 0x0  nop
    ctx->pc = 0x2ffd84u;
    // NOP
    // 0x2ffd88: 0x0  nop
    ctx->pc = 0x2ffd88u;
    // NOP
    // 0x2ffd8c: 0x0  nop
    ctx->pc = 0x2ffd8cu;
    // NOP
    ctx->pc = 0x2ffd90u;
}
