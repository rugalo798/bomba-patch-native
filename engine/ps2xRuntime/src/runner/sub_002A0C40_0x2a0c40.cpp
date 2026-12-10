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

// Function: sub_002A0C40
// Address: 0x2a0c40 - 0x2a0f20
void sub_002A0C40_0x2a0c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A0C40_0x2a0c40");
#endif

    switch (ctx->pc) {
        case 0x2a0c6cu: goto label_2a0c6c;
        case 0x2a0c78u: goto label_2a0c78;
        case 0x2a0c84u: goto label_2a0c84;
        case 0x2a0c90u: goto label_2a0c90;
        case 0x2a0c9cu: goto label_2a0c9c;
        case 0x2a0ca8u: goto label_2a0ca8;
        case 0x2a0cb4u: goto label_2a0cb4;
        case 0x2a0cc0u: goto label_2a0cc0;
        case 0x2a0cccu: goto label_2a0ccc;
        case 0x2a0cd8u: goto label_2a0cd8;
        case 0x2a0ce4u: goto label_2a0ce4;
        case 0x2a0cf0u: goto label_2a0cf0;
        case 0x2a0cfcu: goto label_2a0cfc;
        case 0x2a0d08u: goto label_2a0d08;
        case 0x2a0d2cu: goto label_2a0d2c;
        case 0x2a0d84u: goto label_2a0d84;
        case 0x2a0d98u: goto label_2a0d98;
        case 0x2a0db8u: goto label_2a0db8;
        case 0x2a0dccu: goto label_2a0dcc;
        case 0x2a0decu: goto label_2a0dec;
        case 0x2a0e28u: goto label_2a0e28;
        case 0x2a0e4cu: goto label_2a0e4c;
        case 0x2a0e6cu: goto label_2a0e6c;
        case 0x2a0ea8u: goto label_2a0ea8;
        case 0x2a0eccu: goto label_2a0ecc;
        case 0x2a0ee0u: goto label_2a0ee0;
        case 0x2a0ef4u: goto label_2a0ef4;
        default: break;
    }

    ctx->pc = 0x2a0c40u;

    // 0x2a0c40: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2a0c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2a0c44: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a0c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a0c48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a0c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a0c4c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a0c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a0c50: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2a0c50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a0c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a0c58: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2a0c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c5c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2a0c5cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2a0c60: 0x90a40003  lbu         $a0, 0x3($a1)
    ctx->pc = 0x2a0c60u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x2a0c64: 0xc0a78b0  jal         func_29E2C0
    ctx->pc = 0x2A0C64u;
    SET_GPR_U32(ctx, 31, 0x2A0C6Cu);
    ctx->pc = 0x2A0C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0C64u;
    // 0x2a0c68: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x29E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29E2C0u, 0x2A0C64u, 0x2A0C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0C6Cu;
label_2a0c6c:
    // 0x2a0c6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a0c6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a0c70: 0xc0a85c8  jal         func_2A1720
    ctx->pc = 0x2A0C70u;
    SET_GPR_U32(ctx, 31, 0x2A0C78u);
    ctx->pc = 0x2A0C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A0C70u;
    // 0x2a0c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A1720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A1720u, 0x2A0C70u, 0x2A0C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A0C78u;
label_2a0c78:
    // 0x2a0c78: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x2a0c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
    // 0x2a0c7c: 0x5440002b  bnel        $v0, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x2A0C7Cu;
    {
        const bool branch_taken_0x2a0c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0c7c) {
            ctx->pc = 0x2A0C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0C7Cu;
            // 0x2a0c80: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0D2Cu;
            goto label_2a0d2c;
        }
    }
    ctx->pc = 0x2A0C84u;
label_2a0c84:
    // 0x2a0c84: 0x32420002  andi        $v0, $s2, 0x2
    ctx->pc = 0x2a0c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2);
    // 0x2a0c88: 0x5440003e  bnel        $v0, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x2A0C88u;
    {
        const bool branch_taken_0x2a0c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0c88) {
            ctx->pc = 0x2A0C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0C88u;
            // 0x2a0c8c: 0x96220088  lhu         $v0, 0x88($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0D84u;
            goto label_2a0d84;
        }
    }
    ctx->pc = 0x2A0C90u;
label_2a0c90:
    // 0x2a0c90: 0x32420004  andi        $v0, $s2, 0x4
    ctx->pc = 0x2a0c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4);
    // 0x2a0c94: 0x54400040  bnel        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x2A0C94u;
    {
        const bool branch_taken_0x2a0c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0c94) {
            ctx->pc = 0x2A0C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0C94u;
            // 0x2a0c98: 0x96220088  lhu         $v0, 0x88($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0D98u;
            goto label_2a0d98;
        }
    }
    ctx->pc = 0x2A0C9Cu;
label_2a0c9c:
    // 0x2a0c9c: 0x32420008  andi        $v0, $s2, 0x8
    ctx->pc = 0x2a0c9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)8);
    // 0x2a0ca0: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x2A0CA0u;
    {
        const bool branch_taken_0x2a0ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0ca0) {
            ctx->pc = 0x2A0CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0CA0u;
            // 0x2a0ca4: 0x96220088  lhu         $v0, 0x88($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0DB8u;
            goto label_2a0db8;
        }
    }
    ctx->pc = 0x2A0CA8u;
label_2a0ca8:
    // 0x2a0ca8: 0x32420010  andi        $v0, $s2, 0x10
    ctx->pc = 0x2a0ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)16);
    // 0x2a0cac: 0x54400047  bnel        $v0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x2A0CACu;
    {
        const bool branch_taken_0x2a0cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0cac) {
            ctx->pc = 0x2A0CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0CACu;
            // 0x2a0cb0: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0DCCu;
            goto label_2a0dcc;
        }
    }
    ctx->pc = 0x2A0CB4u;
label_2a0cb4:
    // 0x2a0cb4: 0x32420020  andi        $v0, $s2, 0x20
    ctx->pc = 0x2a0cb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32);
    // 0x2a0cb8: 0x5440004c  bnel        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x2A0CB8u;
    {
        const bool branch_taken_0x2a0cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0cb8) {
            ctx->pc = 0x2A0CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0CB8u;
            // 0x2a0cbc: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0DECu;
            goto label_2a0dec;
        }
    }
    ctx->pc = 0x2A0CC0u;
label_2a0cc0:
    // 0x2a0cc0: 0x32420040  andi        $v0, $s2, 0x40
    ctx->pc = 0x2a0cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)64);
    // 0x2a0cc4: 0x54400058  bnel        $v0, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x2A0CC4u;
    {
        const bool branch_taken_0x2a0cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0cc4) {
            ctx->pc = 0x2A0CC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0CC4u;
            // 0x2a0cc8: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0E28u;
            goto label_2a0e28;
        }
    }
    ctx->pc = 0x2A0CCCu;
label_2a0ccc:
    // 0x2a0ccc: 0x32420080  andi        $v0, $s2, 0x80
    ctx->pc = 0x2a0cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)128);
    // 0x2a0cd0: 0x5440005e  bnel        $v0, $zero, . + 4 + (0x5E << 2)
    ctx->pc = 0x2A0CD0u;
    {
        const bool branch_taken_0x2a0cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0cd0) {
            ctx->pc = 0x2A0CD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0CD0u;
            // 0x2a0cd4: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0E4Cu;
            goto label_2a0e4c;
        }
    }
    ctx->pc = 0x2A0CD8u;
label_2a0cd8:
    // 0x2a0cd8: 0x32420100  andi        $v0, $s2, 0x100
    ctx->pc = 0x2a0cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)256);
    // 0x2a0cdc: 0x54400063  bnel        $v0, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x2A0CDCu;
    {
        const bool branch_taken_0x2a0cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0cdc) {
            ctx->pc = 0x2A0CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0CDCu;
            // 0x2a0ce0: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0E6Cu;
            goto label_2a0e6c;
        }
    }
    ctx->pc = 0x2A0CE4u;
label_2a0ce4:
    // 0x2a0ce4: 0x32420200  andi        $v0, $s2, 0x200
    ctx->pc = 0x2a0ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)512);
    // 0x2a0ce8: 0x5440006f  bnel        $v0, $zero, . + 4 + (0x6F << 2)
    ctx->pc = 0x2A0CE8u;
    {
        const bool branch_taken_0x2a0ce8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0ce8) {
            ctx->pc = 0x2A0CECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0CE8u;
            // 0x2a0cec: 0xc6210008  lwc1        $f1, 0x8($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0EA8u;
            goto label_2a0ea8;
        }
    }
    ctx->pc = 0x2A0CF0u;
label_2a0cf0:
    // 0x2a0cf0: 0x32420400  andi        $v0, $s2, 0x400
    ctx->pc = 0x2a0cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1024);
    // 0x2a0cf4: 0x54400075  bnel        $v0, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x2A0CF4u;
    {
        const bool branch_taken_0x2a0cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0cf4) {
            ctx->pc = 0x2A0CF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0CF4u;
            // 0x2a0cf8: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0ECCu;
            goto label_2a0ecc;
        }
    }
    ctx->pc = 0x2A0CFCu;
label_2a0cfc:
    // 0x2a0cfc: 0x32420800  andi        $v0, $s2, 0x800
    ctx->pc = 0x2a0cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2048);
    // 0x2a0d00: 0x54400077  bnel        $v0, $zero, . + 4 + (0x77 << 2)
    ctx->pc = 0x2A0D00u;
    {
        const bool branch_taken_0x2a0d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0d00) {
            ctx->pc = 0x2A0D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A0D00u;
            // 0x2a0d04: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A0EE0u;
            goto label_2a0ee0;
        }
    }
    ctx->pc = 0x2A0D08u;
label_2a0d08:
    // 0x2a0d08: 0x32421000  andi        $v0, $s2, 0x1000
    ctx->pc = 0x2a0d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)4096);
    // 0x2a0d0c: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x2A0D0Cu;
    {
        const bool branch_taken_0x2a0d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0d0c) {
            ctx->pc = 0x2A0EF4u;
            goto label_2a0ef4;
        }
    }
    ctx->pc = 0x2A0D14u;
    // 0x2a0d14: 0xc6200080  lwc1        $f0, 0x80($s1)
    ctx->pc = 0x2a0d14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2a0d18: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x2a0d18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0d1c: 0x45010075  bc1t        . + 4 + (0x75 << 2)
    ctx->pc = 0x2A0D1Cu;
    {
        const bool branch_taken_0x2a0d1c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0d1c) {
            ctx->pc = 0x2A0EF4u;
            goto label_2a0ef4;
        }
    }
    ctx->pc = 0x2A0D24u;
    // 0x2a0d24: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x2A0D24u;
    {
        const bool branch_taken_0x2a0d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0D24u;
        // 0x2a0d28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0d24) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0D2Cu;
label_2a0d2c:
    // 0x2a0d2c: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x2a0d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x2a0d30: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A0D30u;
    {
        const bool branch_taken_0x2a0d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0d30) {
            ctx->pc = 0x2A0D7Cu;
            goto label_2a0d7c;
        }
    }
    ctx->pc = 0x2A0D38u;
    // 0x2a0d38: 0xc6210084  lwc1        $f1, 0x84($s1)
    ctx->pc = 0x2a0d38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2a0d3c: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x2a0d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x2a0d40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0d40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0d44: 0x0  nop
    ctx->pc = 0x2a0d44u;
    // NOP
    // 0x2a0d48: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a0d48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0d4c: 0x4501ffcd  bc1t        . + 4 + (-0x33 << 2)
    ctx->pc = 0x2A0D4Cu;
    {
        const bool branch_taken_0x2a0d4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0d4c) {
            ctx->pc = 0x2A0C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0c84;
        }
    }
    ctx->pc = 0x2A0D54u;
    // 0x2a0d54: 0x3c024600  lui         $v0, 0x4600
    ctx->pc = 0x2a0d54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17920 << 16));
    // 0x2a0d58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0d58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0d5c: 0x0  nop
    ctx->pc = 0x2a0d5cu;
    // NOP
    // 0x2a0d60: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2a0d60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0d64: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x2A0D64u;
    {
        const bool branch_taken_0x2a0d64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0d64) {
            ctx->pc = 0x2A0D7Cu;
            goto label_2a0d7c;
        }
    }
    ctx->pc = 0x2A0D6Cu;
    // 0x2a0d6c: 0x96220088  lhu         $v0, 0x88($s1)
    ctx->pc = 0x2a0d6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 136)));
    // 0x2a0d70: 0x28422000  slti        $v0, $v0, 0x2000
    ctx->pc = 0x2a0d70u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)8192) ? 1 : 0);
    // 0x2a0d74: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x2A0D74u;
    {
        const bool branch_taken_0x2a0d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0d74) {
            ctx->pc = 0x2A0C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0c84;
        }
    }
    ctx->pc = 0x2A0D7Cu;
label_2a0d7c:
    // 0x2a0d7c: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x2A0D7Cu;
    {
        const bool branch_taken_0x2a0d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0D7Cu;
        // 0x2a0d80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0d7c) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0D84u;
label_2a0d84:
    // 0x2a0d84: 0x28413001  slti        $at, $v0, 0x3001
    ctx->pc = 0x2a0d84u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12289) ? 1 : 0);
    // 0x2a0d88: 0x1420ffc1  bnez        $at, . + 4 + (-0x3F << 2)
    ctx->pc = 0x2A0D88u;
    {
        const bool branch_taken_0x2a0d88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0d88) {
            ctx->pc = 0x2A0C90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0c90;
        }
    }
    ctx->pc = 0x2A0D90u;
    // 0x2a0d90: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2A0D90u;
    {
        const bool branch_taken_0x2a0d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0D90u;
        // 0x2a0d94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0d90) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0D98u;
label_2a0d98:
    // 0x2a0d98: 0x28411001  slti        $at, $v0, 0x1001
    ctx->pc = 0x2a0d98u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4097) ? 1 : 0);
    // 0x2a0d9c: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A0D9Cu;
    {
        const bool branch_taken_0x2a0d9c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0d9c) {
            ctx->pc = 0x2A0DB0u;
            goto label_2a0db0;
        }
    }
    ctx->pc = 0x2A0DA4u;
    // 0x2a0da4: 0x28427000  slti        $v0, $v0, 0x7000
    ctx->pc = 0x2a0da4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)28672) ? 1 : 0);
    // 0x2a0da8: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x2A0DA8u;
    {
        const bool branch_taken_0x2a0da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0da8) {
            ctx->pc = 0x2A0C9Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0c9c;
        }
    }
    ctx->pc = 0x2A0DB0u;
label_2a0db0:
    // 0x2a0db0: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2A0DB0u;
    {
        const bool branch_taken_0x2a0db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DB0u;
        // 0x2a0db4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0db0) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0DB8u;
label_2a0db8:
    // 0x2a0db8: 0x28415000  slti        $at, $v0, 0x5000
    ctx->pc = 0x2a0db8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)20480) ? 1 : 0);
    // 0x2a0dbc: 0x1020ffba  beqz        $at, . + 4 + (-0x46 << 2)
    ctx->pc = 0x2A0DBCu;
    {
        const bool branch_taken_0x2a0dbc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0dbc) {
            ctx->pc = 0x2A0CA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0ca8;
        }
    }
    ctx->pc = 0x2A0DC4u;
    // 0x2a0dc4: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2A0DC4u;
    {
        const bool branch_taken_0x2a0dc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DC4u;
        // 0x2a0dc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0dc4) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0DCCu;
label_2a0dcc:
    // 0x2a0dcc: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x2a0dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x2a0dd0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0dd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0dd4: 0x0  nop
    ctx->pc = 0x2a0dd4u;
    // NOP
    // 0x2a0dd8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0dd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0ddc: 0x4501ffb5  bc1t        . + 4 + (-0x4B << 2)
    ctx->pc = 0x2A0DDCu;
    {
        const bool branch_taken_0x2a0ddc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0ddc) {
            ctx->pc = 0x2A0CB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0cb4;
        }
    }
    ctx->pc = 0x2A0DE4u;
    // 0x2a0de4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x2A0DE4u;
    {
        const bool branch_taken_0x2a0de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0DE4u;
        // 0x2a0de8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0de4) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0DECu;
label_2a0dec:
    // 0x2a0dec: 0x3c02457a  lui         $v0, 0x457A
    ctx->pc = 0x2a0decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17786 << 16));
    // 0x2a0df0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0df0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0df4: 0x0  nop
    ctx->pc = 0x2a0df4u;
    // NOP
    // 0x2a0df8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0df8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0dfc: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x2A0DFCu;
    {
        const bool branch_taken_0x2a0dfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0dfc) {
            ctx->pc = 0x2A0E20u;
            goto label_2a0e20;
        }
    }
    ctx->pc = 0x2A0E04u;
    // 0x2a0e04: 0x3c02465a  lui         $v0, 0x465A
    ctx->pc = 0x2a0e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18010 << 16));
    // 0x2a0e08: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a0e08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a0e0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0e0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0e10: 0x0  nop
    ctx->pc = 0x2a0e10u;
    // NOP
    // 0x2a0e14: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0e14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0e18: 0x4501ffa9  bc1t        . + 4 + (-0x57 << 2)
    ctx->pc = 0x2A0E18u;
    {
        const bool branch_taken_0x2a0e18 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0e18) {
            ctx->pc = 0x2A0CC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0cc0;
        }
    }
    ctx->pc = 0x2A0E20u;
label_2a0e20:
    // 0x2a0e20: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2A0E20u;
    {
        const bool branch_taken_0x2a0e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E20u;
        // 0x2a0e24: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e20) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0E28u;
label_2a0e28:
    // 0x2a0e28: 0x3c02465a  lui         $v0, 0x465A
    ctx->pc = 0x2a0e28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18010 << 16));
    // 0x2a0e2c: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a0e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a0e30: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0e30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0e34: 0x0  nop
    ctx->pc = 0x2a0e34u;
    // NOP
    // 0x2a0e38: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0e38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0e3c: 0x4500ffa3  bc1f        . + 4 + (-0x5D << 2)
    ctx->pc = 0x2A0E3Cu;
    {
        const bool branch_taken_0x2a0e3c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0e3c) {
            ctx->pc = 0x2A0CCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0ccc;
        }
    }
    ctx->pc = 0x2A0E44u;
    // 0x2a0e44: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2A0E44u;
    {
        const bool branch_taken_0x2a0e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E44u;
        // 0x2a0e48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e44) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0E4Cu;
label_2a0e4c:
    // 0x2a0e4c: 0x3c0244fa  lui         $v0, 0x44FA
    ctx->pc = 0x2a0e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17658 << 16));
    // 0x2a0e50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0e50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0e54: 0x0  nop
    ctx->pc = 0x2a0e54u;
    // NOP
    // 0x2a0e58: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0e58u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0e5c: 0x4500ff9e  bc1f        . + 4 + (-0x62 << 2)
    ctx->pc = 0x2A0E5Cu;
    {
        const bool branch_taken_0x2a0e5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0e5c) {
            ctx->pc = 0x2A0CD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0cd8;
        }
    }
    ctx->pc = 0x2A0E64u;
    // 0x2a0e64: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2A0E64u;
    {
        const bool branch_taken_0x2a0e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0E64u;
        // 0x2a0e68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0e64) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0E6Cu;
label_2a0e6c:
    // 0x2a0e6c: 0x3c02457a  lui         $v0, 0x457A
    ctx->pc = 0x2a0e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17786 << 16));
    // 0x2a0e70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0e70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0e74: 0x0  nop
    ctx->pc = 0x2a0e74u;
    // NOP
    // 0x2a0e78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0e78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0e7c: 0x4501ff99  bc1t        . + 4 + (-0x67 << 2)
    ctx->pc = 0x2A0E7Cu;
    {
        const bool branch_taken_0x2a0e7c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0e7c) {
            ctx->pc = 0x2A0CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0ce4;
        }
    }
    ctx->pc = 0x2A0E84u;
    // 0x2a0e84: 0x3c02465a  lui         $v0, 0x465A
    ctx->pc = 0x2a0e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18010 << 16));
    // 0x2a0e88: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a0e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a0e8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0e8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0e90: 0x0  nop
    ctx->pc = 0x2a0e90u;
    // NOP
    // 0x2a0e94: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0e94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0e98: 0x4500ff92  bc1f        . + 4 + (-0x6E << 2)
    ctx->pc = 0x2A0E98u;
    {
        const bool branch_taken_0x2a0e98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0e98) {
            ctx->pc = 0x2A0CE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0ce4;
        }
    }
    ctx->pc = 0x2A0EA0u;
    // 0x2a0ea0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2A0EA0u;
    {
        const bool branch_taken_0x2a0ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0EA0u;
        // 0x2a0ea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ea0) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0EA8u;
label_2a0ea8:
    // 0x2a0ea8: 0x3c02465a  lui         $v0, 0x465A
    ctx->pc = 0x2a0ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18010 << 16));
    // 0x2a0eac: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x2a0eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x2a0eb0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2a0eb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2a0eb4: 0x0  nop
    ctx->pc = 0x2a0eb4u;
    // NOP
    // 0x2a0eb8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2a0eb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2a0ebc: 0x4501ff8c  bc1t        . + 4 + (-0x74 << 2)
    ctx->pc = 0x2A0EBCu;
    {
        const bool branch_taken_0x2a0ebc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2a0ebc) {
            ctx->pc = 0x2A0CF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0cf0;
        }
    }
    ctx->pc = 0x2A0EC4u;
    // 0x2a0ec4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A0EC4u;
    {
        const bool branch_taken_0x2a0ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0EC4u;
        // 0x2a0ec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ec4) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0ECCu;
label_2a0ecc:
    // 0x2a0ecc: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x2a0eccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x2a0ed0: 0x1440ff8a  bnez        $v0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x2A0ED0u;
    {
        const bool branch_taken_0x2a0ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a0ed0) {
            ctx->pc = 0x2A0CFCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0cfc;
        }
    }
    ctx->pc = 0x2A0ED8u;
    // 0x2a0ed8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A0ED8u;
    {
        const bool branch_taken_0x2a0ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0ED8u;
        // 0x2a0edc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0ed8) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0EE0u;
label_2a0ee0:
    // 0x2a0ee0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x2a0ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x2a0ee4: 0x1040ff88  beqz        $v0, . + 4 + (-0x78 << 2)
    ctx->pc = 0x2A0EE4u;
    {
        const bool branch_taken_0x2a0ee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a0ee4) {
            ctx->pc = 0x2A0D08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a0d08;
        }
    }
    ctx->pc = 0x2A0EECu;
    // 0x2a0eec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A0EECu;
    {
        const bool branch_taken_0x2a0eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A0EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0EECu;
        // 0x2a0ef0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a0eec) {
            ctx->pc = 0x2A0EF8u;
            goto label_2a0ef8;
        }
    }
    ctx->pc = 0x2A0EF4u;
label_2a0ef4:
    // 0x2a0ef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a0ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a0ef8:
    // 0x2a0ef8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a0ef8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a0efc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x2a0efcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2a0f00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a0f00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a0f04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a0f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a0f08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a0f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a0f0c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A0F0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A0F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A0F0Cu;
        // 0x2a0f10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A0F0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A0F14u;
    // 0x2a0f14: 0x0  nop
    ctx->pc = 0x2a0f14u;
    // NOP
    // 0x2a0f18: 0x0  nop
    ctx->pc = 0x2a0f18u;
    // NOP
    // 0x2a0f1c: 0x0  nop
    ctx->pc = 0x2a0f1cu;
    // NOP
    ctx->pc = 0x2a0f20u;
}
