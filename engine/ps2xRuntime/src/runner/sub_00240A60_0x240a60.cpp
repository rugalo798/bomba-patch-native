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

// Function: sub_00240A60
// Address: 0x240a60 - 0x240d70
void sub_00240A60_0x240a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00240A60_0x240a60");
#endif

    switch (ctx->pc) {
        case 0x240ae4u: goto label_240ae4;
        case 0x240b10u: goto label_240b10;
        case 0x240b24u: goto label_240b24;
        case 0x240b50u: goto label_240b50;
        case 0x240b60u: goto label_240b60;
        case 0x240b68u: goto label_240b68;
        case 0x240b78u: goto label_240b78;
        case 0x240b80u: goto label_240b80;
        case 0x240b90u: goto label_240b90;
        case 0x240b98u: goto label_240b98;
        case 0x240ba8u: goto label_240ba8;
        case 0x240bbcu: goto label_240bbc;
        case 0x240bdcu: goto label_240bdc;
        case 0x240bf4u: goto label_240bf4;
        case 0x240c08u: goto label_240c08;
        case 0x240c14u: goto label_240c14;
        case 0x240c28u: goto label_240c28;
        case 0x240c30u: goto label_240c30;
        case 0x240c38u: goto label_240c38;
        case 0x240c4cu: goto label_240c4c;
        case 0x240c58u: goto label_240c58;
        case 0x240c6cu: goto label_240c6c;
        case 0x240c74u: goto label_240c74;
        case 0x240c8cu: goto label_240c8c;
        case 0x240cb4u: goto label_240cb4;
        case 0x240cdcu: goto label_240cdc;
        case 0x240d04u: goto label_240d04;
        case 0x240d14u: goto label_240d14;
        case 0x240d24u: goto label_240d24;
        case 0x240d34u: goto label_240d34;
        case 0x240d44u: goto label_240d44;
        default: break;
    }

    ctx->pc = 0x240a60u;

    // 0x240a60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x240a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x240a64: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x240a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x240a68: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x240a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x240a6c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x240a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x240a70: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x240a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x240a74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x240a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x240a78: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x240a78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a7c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x240a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x240a80: 0x3c130039  lui         $s3, 0x39
    ctx->pc = 0x240a80u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)57 << 16));
    // 0x240a84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x240a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x240a88: 0x2673c910  addiu       $s3, $s3, -0x36F0
    ctx->pc = 0x240a88u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294953232));
    // 0x240a8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x240a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x240a90: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x240a90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x240a94: 0xc465cb10  lwc1        $f5, -0x34F0($v1)
    ctx->pc = 0x240a94u;
    { uint32_t bits = FAST_READ32(0x38CB10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x240a98: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x240a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x240a9c: 0xc464cb14  lwc1        $f4, -0x34EC($v1)
    ctx->pc = 0x240a9cu;
    { uint32_t bits = FAST_READ32(0x38CB14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x240aa0: 0xe7a50070  swc1        $f5, 0x70($sp)
    ctx->pc = 0x240aa0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x240aa4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x240aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x240aa8: 0xc463cb18  lwc1        $f3, -0x34E8($v1)
    ctx->pc = 0x240aa8u;
    { uint32_t bits = FAST_READ32(0x38CB18u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x240aac: 0xe7a40074  swc1        $f4, 0x74($sp)
    ctx->pc = 0x240aacu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 116), bits); }
    // 0x240ab0: 0x8fb00074  lw          $s0, 0x74($sp)
    ctx->pc = 0x240ab0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x240ab4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x240ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x240ab8: 0xc462cb1c  lwc1        $f2, -0x34E4($v1)
    ctx->pc = 0x240ab8u;
    { uint32_t bits = FAST_READ32(0x38CB1Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x240abc: 0xe7a30078  swc1        $f3, 0x78($sp)
    ctx->pc = 0x240abcu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x240ac0: 0x8fb10078  lw          $s1, 0x78($sp)
    ctx->pc = 0x240ac0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x240ac4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x240ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x240ac8: 0xc461cb20  lwc1        $f1, -0x34E0($v1)
    ctx->pc = 0x240ac8u;
    { uint32_t bits = FAST_READ32(0x38CB20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x240acc: 0xe7a2007c  swc1        $f2, 0x7C($sp)
    ctx->pc = 0x240accu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 124), bits); }
    // 0x240ad0: 0x8fb5007c  lw          $s5, 0x7C($sp)
    ctx->pc = 0x240ad0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x240ad4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x240ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x240ad8: 0xc460cb24  lwc1        $f0, -0x34DC($v1)
    ctx->pc = 0x240ad8u;
    { uint32_t bits = FAST_READ32(0x38CB24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x240adc: 0xe7a10088  swc1        $f1, 0x88($sp)
    ctx->pc = 0x240adcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x240ae0: 0xe7a0008c  swc1        $f0, 0x8C($sp)
    ctx->pc = 0x240ae0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 140), bits); }
label_240ae4:
    // 0x240ae4: 0x82640001  lb          $a0, 0x1($s3)
    ctx->pc = 0x240ae4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x240ae8: 0x58800001  blezl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x240AE8u;
    {
        const bool branch_taken_0x240ae8 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x240ae8) {
            ctx->pc = 0x240AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240AE8u;
            // 0x240aec: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240AF0u;
            goto label_240af0;
        }
    }
    ctx->pc = 0x240AF0u;
label_240af0:
    // 0x240af0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x240af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x240af4: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x240AF4u;
    {
        const bool branch_taken_0x240af4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240af4) {
            ctx->pc = 0x240B10u;
            goto label_240b10;
        }
    }
    ctx->pc = 0x240AFCu;
    // 0x240afc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x240afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240b00: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x240B00u;
    {
        const bool branch_taken_0x240b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x240b00) {
            ctx->pc = 0x240B10u;
            goto label_240b10;
        }
    }
    ctx->pc = 0x240B08u;
    // 0x240b08: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x240B08u;
    {
        const bool branch_taken_0x240b08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B08u;
        // 0x240b0c: 0x8f839e08  lw          $v1, -0x61F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240b08) {
            ctx->pc = 0x240C74u;
            goto label_240c74;
        }
    }
    ctx->pc = 0x240B10u;
label_240b10:
    // 0x240b10: 0x8f829e08  lw          $v0, -0x61F8($gp)
    ctx->pc = 0x240b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240b14: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240b18: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x240b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x240b1c: 0x50400079  beql        $v0, $zero, . + 4 + (0x79 << 2)
    ctx->pc = 0x240B1Cu;
    {
        const bool branch_taken_0x240b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x240b1c) {
            ctx->pc = 0x240B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240B1Cu;
            // 0x240b20: 0x8f829e0c  lw          $v0, -0x61F4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240D04u;
            goto label_240d04;
        }
    }
    ctx->pc = 0x240B24u;
label_240b24:
    // 0x240b24: 0x82630002  lb          $v1, 0x2($s3)
    ctx->pc = 0x240b24u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x240b28: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x240B28u;
    {
        const bool branch_taken_0x240b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x240b28) {
            ctx->pc = 0x240B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240B28u;
            // 0x240b2c: 0x8f829e08  lw          $v0, -0x61F8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240B80u;
            goto label_240b80;
        }
    }
    ctx->pc = 0x240B30u;
    // 0x240b30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x240b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x240b34: 0x5062000c  beql        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x240B34u;
    {
        const bool branch_taken_0x240b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240b34) {
            ctx->pc = 0x240B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240B34u;
            // 0x240b38: 0x8f829e08  lw          $v0, -0x61F8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240B68u;
            goto label_240b68;
        }
    }
    ctx->pc = 0x240B3Cu;
    // 0x240b3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x240b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x240b40: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x240B40u;
    {
        const bool branch_taken_0x240b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x240b40) {
            ctx->pc = 0x240B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240B40u;
            // 0x240b44: 0x8f829e08  lw          $v0, -0x61F8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240B50u;
            goto label_240b50;
        }
    }
    ctx->pc = 0x240B48u;
    // 0x240b48: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x240B48u;
    {
        const bool branch_taken_0x240b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B48u;
        // 0x240b4c: 0x8f829e08  lw          $v0, -0x61F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240b48) {
            ctx->pc = 0x240B98u;
            goto label_240b98;
        }
    }
    ctx->pc = 0x240B50u;
label_240b50:
    // 0x240b50: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240b54: 0x8c440064  lw          $a0, 0x64($v0)
    ctx->pc = 0x240b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x240b58: 0xc2227c8  jal         func_889F20
    ctx->pc = 0x240B58u;
    SET_GPR_U32(ctx, 31, 0x240B60u);
    ctx->pc = 0x240B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240B58u;
    // 0x240b5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F20u, 0x240B58u, 0x240B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B60u;
label_240b60:
    // 0x240b60: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x240B60u;
    {
        const bool branch_taken_0x240b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240B60u;
        // 0x240b64: 0x8f829e08  lw          $v0, -0x61F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240b60) {
            ctx->pc = 0x240BACu;
            goto label_240bac;
        }
    }
    ctx->pc = 0x240B68u;
label_240b68:
    // 0x240b68: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240b6c: 0x8c440064  lw          $a0, 0x64($v0)
    ctx->pc = 0x240b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x240b70: 0xc2227c8  jal         func_889F20
    ctx->pc = 0x240B70u;
    SET_GPR_U32(ctx, 31, 0x240B78u);
    ctx->pc = 0x240B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240B70u;
    // 0x240b74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F20u, 0x240B70u, 0x240B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B78u;
label_240b78:
    // 0x240b78: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x240B78u;
    {
        const bool branch_taken_0x240b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240b78) {
            ctx->pc = 0x240BA8u;
            goto label_240ba8;
        }
    }
    ctx->pc = 0x240B80u;
label_240b80:
    // 0x240b80: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240b84: 0x8c440064  lw          $a0, 0x64($v0)
    ctx->pc = 0x240b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x240b88: 0xc2227c8  jal         func_889F20
    ctx->pc = 0x240B88u;
    SET_GPR_U32(ctx, 31, 0x240B90u);
    ctx->pc = 0x240B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240B88u;
    // 0x240b8c: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F20u, 0x240B88u, 0x240B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240B90u;
label_240b90:
    // 0x240b90: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x240B90u;
    {
        const bool branch_taken_0x240b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240b90) {
            ctx->pc = 0x240BA8u;
            goto label_240ba8;
        }
    }
    ctx->pc = 0x240B98u;
label_240b98:
    // 0x240b98: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240b9c: 0x8c440064  lw          $a0, 0x64($v0)
    ctx->pc = 0x240b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x240ba0: 0xc2227c8  jal         func_889F20
    ctx->pc = 0x240BA0u;
    SET_GPR_U32(ctx, 31, 0x240BA8u);
    ctx->pc = 0x240BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240BA0u;
    // 0x240ba4: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F20u, 0x240BA0u, 0x240BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BA8u;
label_240ba8:
    // 0x240ba8: 0x8f829e08  lw          $v0, -0x61F8($gp)
    ctx->pc = 0x240ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
label_240bac:
    // 0x240bac: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240bb0: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x240bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x240bb4: 0x5040005b  beql        $v0, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x240BB4u;
    {
        const bool branch_taken_0x240bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x240bb4) {
            ctx->pc = 0x240BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240BB4u;
            // 0x240bb8: 0x8f829e0c  lw          $v0, -0x61F4($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240D24u;
            goto label_240d24;
        }
    }
    ctx->pc = 0x240BBCu;
label_240bbc:
    // 0x240bbc: 0x82620032  lb          $v0, 0x32($s3)
    ctx->pc = 0x240bbcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 50)));
    // 0x240bc0: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240bc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x240bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x240bc8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240bcc: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x240bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x240bd0: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x240bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
    // 0x240bd4: 0xc2227c8  jal         func_889F20
    ctx->pc = 0x240BD4u;
    SET_GPR_U32(ctx, 31, 0x240BDCu);
    ctx->pc = 0x240BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240BD4u;
    // 0x240bd8: 0x8c6400a4  lw          $a0, 0xA4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F20u, 0x240BD4u, 0x240BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BDCu;
label_240bdc:
    // 0x240bdc: 0x82620002  lb          $v0, 0x2($s3)
    ctx->pc = 0x240bdcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x240be0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x240BE0u;
    {
        const bool branch_taken_0x240be0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x240be0) {
            ctx->pc = 0x240BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x240BE0u;
            // 0x240be4: 0x27a40094  addiu       $a0, $sp, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
            ctx->in_delay_slot = false;
            ctx->pc = 0x240C30u;
            goto label_240c30;
        }
    }
    ctx->pc = 0x240BE8u;
    // 0x240be8: 0x27a4009c  addiu       $a0, $sp, 0x9C
    ctx->pc = 0x240be8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x240bec: 0xc2227a8  jal         func_889EA0
    ctx->pc = 0x240BECu;
    SET_GPR_U32(ctx, 31, 0x240BF4u);
    ctx->pc = 0x240BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240BECu;
    // 0x240bf0: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889EA0u, 0x240BECu, 0x240BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240BF4u;
label_240bf4:
    // 0x240bf4: 0x8f829e08  lw          $v0, -0x61F8($gp)
    ctx->pc = 0x240bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240bf8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240bfc: 0x8c440084  lw          $a0, 0x84($v0)
    ctx->pc = 0x240bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x240c00: 0xc2227bc  jal         func_889EF0
    ctx->pc = 0x240C00u;
    SET_GPR_U32(ctx, 31, 0x240C08u);
    ctx->pc = 0x240C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C00u;
    // 0x240c04: 0x8fa5009c  lw          $a1, 0x9C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889EF0u, 0x240C00u, 0x240C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C08u;
label_240c08:
    // 0x240c08: 0x27a40098  addiu       $a0, $sp, 0x98
    ctx->pc = 0x240c08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x240c0c: 0xc2227a8  jal         func_889EA0
    ctx->pc = 0x240C0Cu;
    SET_GPR_U32(ctx, 31, 0x240C14u);
    ctx->pc = 0x240C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C0Cu;
    // 0x240c10: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889EA0u, 0x240C0Cu, 0x240C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C14u;
label_240c14:
    // 0x240c14: 0x8f829e08  lw          $v0, -0x61F8($gp)
    ctx->pc = 0x240c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240c18: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240c1c: 0x8c4400a4  lw          $a0, 0xA4($v0)
    ctx->pc = 0x240c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x240c20: 0xc2227bc  jal         func_889EF0
    ctx->pc = 0x240C20u;
    SET_GPR_U32(ctx, 31, 0x240C28u);
    ctx->pc = 0x240C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C20u;
    // 0x240c24: 0x8fa50098  lw          $a1, 0x98($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889EF0u, 0x240C20u, 0x240C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C28u;
label_240c28:
    // 0x240c28: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x240C28u;
    {
        const bool branch_taken_0x240c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240C28u;
        // 0x240c2c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240c28) {
            ctx->pc = 0x240CECu;
            goto label_240cec;
        }
    }
    ctx->pc = 0x240C30u;
label_240c30:
    // 0x240c30: 0xc2227a8  jal         func_889EA0
    ctx->pc = 0x240C30u;
    SET_GPR_U32(ctx, 31, 0x240C38u);
    ctx->pc = 0x240C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C30u;
    // 0x240c34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889EA0u, 0x240C30u, 0x240C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C38u;
label_240c38:
    // 0x240c38: 0x8f829e08  lw          $v0, -0x61F8($gp)
    ctx->pc = 0x240c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240c3c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240c40: 0x8c440084  lw          $a0, 0x84($v0)
    ctx->pc = 0x240c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
    // 0x240c44: 0xc2227bc  jal         func_889EF0
    ctx->pc = 0x240C44u;
    SET_GPR_U32(ctx, 31, 0x240C4Cu);
    ctx->pc = 0x240C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C44u;
    // 0x240c48: 0x8fa50094  lw          $a1, 0x94($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889EF0u, 0x240C44u, 0x240C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C4Cu;
label_240c4c:
    // 0x240c4c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x240c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x240c50: 0xc2227a8  jal         func_889EA0
    ctx->pc = 0x240C50u;
    SET_GPR_U32(ctx, 31, 0x240C58u);
    ctx->pc = 0x240C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C50u;
    // 0x240c54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889EA0u, 0x240C50u, 0x240C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C58u;
label_240c58:
    // 0x240c58: 0x8f829e08  lw          $v0, -0x61F8($gp)
    ctx->pc = 0x240c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240c5c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240c60: 0x8c4400a4  lw          $a0, 0xA4($v0)
    ctx->pc = 0x240c60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
    // 0x240c64: 0xc2227bc  jal         func_889EF0
    ctx->pc = 0x240C64u;
    SET_GPR_U32(ctx, 31, 0x240C6Cu);
    ctx->pc = 0x240C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240C64u;
    // 0x240c68: 0x8fa50090  lw          $a1, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889EF0u, 0x240C64u, 0x240C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C6Cu;
label_240c6c:
    // 0x240c6c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x240C6Cu;
    {
        const bool branch_taken_0x240c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x240c6c) {
            ctx->pc = 0x240CE8u;
            goto label_240ce8;
        }
    }
    ctx->pc = 0x240C74u;
label_240c74:
    // 0x240c74: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240c78: 0x8c640064  lw          $a0, 0x64($v1)
    ctx->pc = 0x240c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x240c7c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x240C7Cu;
    {
        const bool branch_taken_0x240c7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240c7c) {
            ctx->pc = 0x240C98u;
            goto label_240c98;
        }
    }
    ctx->pc = 0x240C84u;
    // 0x240c84: 0xc22278c  jal         func_889E30
    ctx->pc = 0x240C84u;
    SET_GPR_U32(ctx, 31, 0x240C8Cu);
    ctx->pc = 0x889E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889E30u, 0x240C84u, 0x240C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240C8Cu;
label_240c8c:
    // 0x240c8c: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240c90: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240c94: 0xac620064  sw          $v0, 0x64($v1)
    ctx->pc = 0x240c94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 2));
label_240c98:
    // 0x240c98: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240c9c: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240ca0: 0x8c640084  lw          $a0, 0x84($v1)
    ctx->pc = 0x240ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
    // 0x240ca4: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x240CA4u;
    {
        const bool branch_taken_0x240ca4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240ca4) {
            ctx->pc = 0x240CC0u;
            goto label_240cc0;
        }
    }
    ctx->pc = 0x240CACu;
    // 0x240cac: 0xc22278c  jal         func_889E30
    ctx->pc = 0x240CACu;
    SET_GPR_U32(ctx, 31, 0x240CB4u);
    ctx->pc = 0x889E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889E30u, 0x240CACu, 0x240CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240CB4u;
label_240cb4:
    // 0x240cb4: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240cb8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240cbc: 0xac620084  sw          $v0, 0x84($v1)
    ctx->pc = 0x240cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 132), GPR_U32(ctx, 2));
label_240cc0:
    // 0x240cc0: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240cc4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240cc8: 0x8c6400a4  lw          $a0, 0xA4($v1)
    ctx->pc = 0x240cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
    // 0x240ccc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x240CCCu;
    {
        const bool branch_taken_0x240ccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x240ccc) {
            ctx->pc = 0x240CE8u;
            goto label_240ce8;
        }
    }
    ctx->pc = 0x240CD4u;
    // 0x240cd4: 0xc22278c  jal         func_889E30
    ctx->pc = 0x240CD4u;
    SET_GPR_U32(ctx, 31, 0x240CDCu);
    ctx->pc = 0x889E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889E30u, 0x240CD4u, 0x240CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240CDCu;
label_240cdc:
    // 0x240cdc: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240ce0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240ce4: 0xac6200a4  sw          $v0, 0xA4($v1)
    ctx->pc = 0x240ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 164), GPR_U32(ctx, 2));
label_240ce8:
    // 0x240ce8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x240ce8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_240cec:
    // 0x240cec: 0x26730034  addiu       $s3, $s3, 0x34
    ctx->pc = 0x240cecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
    // 0x240cf0: 0x2a830008  slti        $v1, $s4, 0x8
    ctx->pc = 0x240cf0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x240cf4: 0x1460ff7b  bnez        $v1, . + 4 + (-0x85 << 2)
    ctx->pc = 0x240CF4u;
    {
        const bool branch_taken_0x240cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x240CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CF4u;
        // 0x240cf8: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240cf4) {
            ctx->pc = 0x240AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240ae4;
        }
    }
    ctx->pc = 0x240CFCu;
    // 0x240cfc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x240CFCu;
    {
        const bool branch_taken_0x240cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CFCu;
        // 0x240d00: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240cfc) {
            ctx->pc = 0x240D44u;
            goto label_240d44;
        }
    }
    ctx->pc = 0x240D04u;
label_240d04:
    // 0x240d04: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240d08: 0x8c4400dc  lw          $a0, 0xDC($v0)
    ctx->pc = 0x240d08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    // 0x240d0c: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x240D0Cu;
    SET_GPR_U32(ctx, 31, 0x240D14u);
    ctx->pc = 0x240D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D0Cu;
    // 0x240d10: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x240D0Cu, 0x240D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D14u;
label_240d14:
    // 0x240d14: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240d18: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240d1c: 0x1000ff81  b           . + 4 + (-0x7F << 2)
    ctx->pc = 0x240D1Cu;
    {
        const bool branch_taken_0x240d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D1Cu;
        // 0x240d20: 0xac620064  sw          $v0, 0x64($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d1c) {
            ctx->pc = 0x240B24u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240b24;
        }
    }
    ctx->pc = 0x240D24u;
label_240d24:
    // 0x240d24: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x240d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x240d28: 0x8c4400dc  lw          $a0, 0xDC($v0)
    ctx->pc = 0x240d28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 220)));
    // 0x240d2c: 0xc2227d8  jal         func_889F60
    ctx->pc = 0x240D2Cu;
    SET_GPR_U32(ctx, 31, 0x240D34u);
    ctx->pc = 0x240D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x240D2Cu;
    // 0x240d30: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x889F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x889F60u, 0x240D2Cu, 0x240D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x240D34u;
label_240d34:
    // 0x240d34: 0x8f839e08  lw          $v1, -0x61F8($gp)
    ctx->pc = 0x240d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942216)));
    // 0x240d38: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x240d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x240d3c: 0x1000ff9f  b           . + 4 + (-0x61 << 2)
    ctx->pc = 0x240D3Cu;
    {
        const bool branch_taken_0x240d3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x240D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D3Cu;
        // 0x240d40: 0xac6200a4  sw          $v0, 0xA4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240d3c) {
            ctx->pc = 0x240BBCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_240bbc;
        }
    }
    ctx->pc = 0x240D44u;
label_240d44:
    // 0x240d44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x240d44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x240d48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x240d48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x240d4c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x240d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x240d50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x240d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x240d54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x240d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x240d58: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x240d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x240d5c: 0x3e00008  jr          $ra
    ctx->pc = 0x240D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D5Cu;
        // 0x240d60: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240D64u;
    // 0x240d64: 0x0  nop
    ctx->pc = 0x240d64u;
    // NOP
    // 0x240d68: 0x0  nop
    ctx->pc = 0x240d68u;
    // NOP
    // 0x240d6c: 0x0  nop
    ctx->pc = 0x240d6cu;
    // NOP
    ctx->pc = 0x240d70u;
}
