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

// Function: sub_00327B50
// Address: 0x327b50 - 0x327e10
void sub_00327B50_0x327b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327B50_0x327b50");
#endif

    switch (ctx->pc) {
        case 0x327b74u: goto label_327b74;
        case 0x327b80u: goto label_327b80;
        case 0x327b90u: goto label_327b90;
        case 0x327ba0u: goto label_327ba0;
        case 0x327bf8u: goto label_327bf8;
        case 0x327c00u: goto label_327c00;
        case 0x327c18u: goto label_327c18;
        case 0x327c1cu: goto label_327c1c;
        case 0x327c2cu: goto label_327c2c;
        case 0x327c3cu: goto label_327c3c;
        case 0x327c50u: goto label_327c50;
        case 0x327c58u: goto label_327c58;
        case 0x327c80u: goto label_327c80;
        case 0x327c94u: goto label_327c94;
        case 0x327ca0u: goto label_327ca0;
        case 0x327ca8u: goto label_327ca8;
        case 0x327cb0u: goto label_327cb0;
        case 0x327cc0u: goto label_327cc0;
        case 0x327cc8u: goto label_327cc8;
        case 0x327cd8u: goto label_327cd8;
        case 0x327ce0u: goto label_327ce0;
        case 0x327cf0u: goto label_327cf0;
        case 0x327cfcu: goto label_327cfc;
        case 0x327d08u: goto label_327d08;
        case 0x327d18u: goto label_327d18;
        case 0x327d24u: goto label_327d24;
        case 0x327d2cu: goto label_327d2c;
        case 0x327d34u: goto label_327d34;
        case 0x327d3cu: goto label_327d3c;
        case 0x327d4cu: goto label_327d4c;
        case 0x327d64u: goto label_327d64;
        case 0x327d6cu: goto label_327d6c;
        case 0x327d88u: goto label_327d88;
        case 0x327da0u: goto label_327da0;
        case 0x327db8u: goto label_327db8;
        case 0x327dc4u: goto label_327dc4;
        case 0x327dd0u: goto label_327dd0;
        case 0x327decu: goto label_327dec;
        default: break;
    }

    ctx->pc = 0x327b50u;

    // 0x327b50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x327b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x327b54: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x327b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x327b58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x327b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x327b5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x327b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x327b60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x327b60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327b64: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x327b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x327b68: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x327b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x327b6c: 0xc0c5c94  jal         func_317250
    ctx->pc = 0x327B6Cu;
    SET_GPR_U32(ctx, 31, 0x327B74u);
    ctx->pc = 0x327B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B6Cu;
    // 0x327b70: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x317250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x317250u, 0x327B6Cu, 0x327B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B74u;
label_327b74:
    // 0x327b74: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x327B74u;
    {
        const bool branch_taken_0x327b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327b74) {
            ctx->pc = 0x327B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327B74u;
            // 0x327b78: 0x27a4006e  addiu       $a0, $sp, 0x6E (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 110));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327CA8u;
            goto label_327ca8;
        }
    }
    ctx->pc = 0x327B7Cu;
    // 0x327b7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x327b7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_327b80:
    // 0x327b80: 0x10400072  beqz        $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x327B80u;
    {
        const bool branch_taken_0x327b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327b80) {
            ctx->pc = 0x327D4Cu;
            goto label_327d4c;
        }
    }
    ctx->pc = 0x327B88u;
    // 0x327b88: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x327B88u;
    SET_GPR_U32(ctx, 31, 0x327B90u);
    ctx->pc = 0x327B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B88u;
    // 0x327b8c: 0x27a4006f  addiu       $a0, $sp, 0x6F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 111));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x327B88u, 0x327B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B90u;
label_327b90:
    // 0x327b90: 0x93a6006f  lbu         $a2, 0x6F($sp)
    ctx->pc = 0x327b90u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    // 0x327b94: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x327b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x327b98: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x327B98u;
    SET_GPR_U32(ctx, 31, 0x327BA0u);
    ctx->pc = 0x327B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B98u;
    // 0x327b9c: 0x27a50064  addiu       $a1, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x327B98u, 0x327BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327BA0u;
label_327ba0:
    // 0x327ba0: 0x8e430048  lw          $v1, 0x48($s2)
    ctx->pc = 0x327ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x327ba4: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x327ba4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x327ba8: 0xc4610064  lwc1        $f1, 0x64($v1)
    ctx->pc = 0x327ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x327bac: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x327bacu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x327bb0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x327bb0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x327bb4: 0x3c024500  lui         $v0, 0x4500
    ctx->pc = 0x327bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17664 << 16));
    // 0x327bb8: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x327bb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x327bbc: 0x0  nop
    ctx->pc = 0x327bbcu;
    // NOP
    // 0x327bc0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x327bc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x327bc4: 0x45000069  bc1f        . + 4 + (0x69 << 2)
    ctx->pc = 0x327BC4u;
    {
        const bool branch_taken_0x327bc4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x327bc4) {
            ctx->pc = 0x327D6Cu;
            goto label_327d6c;
        }
    }
    ctx->pc = 0x327BCCu;
    // 0x327bcc: 0xc4610068  lwc1        $f1, 0x68($v1)
    ctx->pc = 0x327bccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x327bd0: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x327bd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x327bd4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x327bd4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x327bd8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x327bd8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x327bdc: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x327bdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x327be0: 0x45000062  bc1f        . + 4 + (0x62 << 2)
    ctx->pc = 0x327BE0u;
    {
        const bool branch_taken_0x327be0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x327be0) {
            ctx->pc = 0x327D6Cu;
            goto label_327d6c;
        }
    }
    ctx->pc = 0x327BE8u;
    // 0x327be8: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x327be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x327bec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x327becu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x327bf0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x327bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x327bf4: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x327bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
label_327bf8:
    // 0x327bf8: 0xc0bd16c  jal         func_2F45B0
    ctx->pc = 0x327BF8u;
    SET_GPR_U32(ctx, 31, 0x327C00u);
    ctx->pc = 0x327BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327BF8u;
    // 0x327bfc: 0x93a4006f  lbu         $a0, 0x6F($sp) (Delay Slot)
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 111)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F45B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F45B0u, 0x327BF8u, 0x327C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327C00u;
label_327c00:
    // 0x327c00: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
    ctx->pc = 0x327C00u;
    {
        const bool branch_taken_0x327c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327c00) {
            ctx->pc = 0x327C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327C00u;
            // 0x327c04: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327D88u;
            goto label_327d88;
        }
    }
    ctx->pc = 0x327C08u;
    // 0x327c08: 0x3c0240a0  lui         $v0, 0x40A0
    ctx->pc = 0x327c08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16544 << 16));
    // 0x327c0c: 0xae400034  sw          $zero, 0x34($s2)
    ctx->pc = 0x327c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
    // 0x327c10: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x327c10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x327c14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x327c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_327c18:
    // 0x327c18: 0x8e420034  lw          $v0, 0x34($s2)
    ctx->pc = 0x327c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_327c1c:
    // 0x327c1c: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x327C1Cu;
    {
        const bool branch_taken_0x327c1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327c1c) {
            ctx->pc = 0x327CA0u;
            goto label_327ca0;
        }
    }
    ctx->pc = 0x327C24u;
    // 0x327c24: 0x56000067  bnel        $s0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x327C24u;
    {
        const bool branch_taken_0x327c24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x327c24) {
            ctx->pc = 0x327C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327C24u;
            // 0x327c28: 0x3c0240c0  lui         $v0, 0x40C0 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16576 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327DC4u;
            goto label_327dc4;
        }
    }
    ctx->pc = 0x327C2Cu;
label_327c2c:
    // 0x327c2c: 0x1220001c  beqz        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x327C2Cu;
    {
        const bool branch_taken_0x327c2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x327c2c) {
            ctx->pc = 0x327CA0u;
            goto label_327ca0;
        }
    }
    ctx->pc = 0x327C34u;
    // 0x327c34: 0xc0c9160  jal         func_324580
    ctx->pc = 0x327C34u;
    SET_GPR_U32(ctx, 31, 0x327C3Cu);
    ctx->pc = 0x327C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327C34u;
    // 0x327c38: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x327C34u, 0x327C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327C3Cu;
label_327c3c:
    // 0x327c3c: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x327c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x327c40: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x327c40u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x327c44: 0x1010  mfhi        $v0
    ctx->pc = 0x327c44u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x327c48: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x327C48u;
    {
        const bool branch_taken_0x327c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327c48) {
            ctx->pc = 0x327CA0u;
            goto label_327ca0;
        }
    }
    ctx->pc = 0x327C50u;
label_327c50:
    // 0x327c50: 0xc0bc978  jal         func_2F25E0
    ctx->pc = 0x327C50u;
    SET_GPR_U32(ctx, 31, 0x327C58u);
    ctx->pc = 0x2F25E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F25E0u, 0x327C50u, 0x327C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327C58u;
label_327c58:
    // 0x327c58: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x327C58u;
    {
        const bool branch_taken_0x327c58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327c58) {
            ctx->pc = 0x327CA0u;
            goto label_327ca0;
        }
    }
    ctx->pc = 0x327C60u;
    // 0x327c60: 0x8e460008  lw          $a2, 0x8($s2)
    ctx->pc = 0x327c60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x327c64: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x327c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x327c68: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327c68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327c6c: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x327c6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x327c70: 0x24a57680  addiu       $a1, $a1, 0x7680
    ctx->pc = 0x327c70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30336));
    // 0x327c74: 0x34440016  ori         $a0, $v0, 0x16
    ctx->pc = 0x327c74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
    // 0x327c78: 0xc0c71c4  jal         func_31C710
    ctx->pc = 0x327C78u;
    SET_GPR_U32(ctx, 31, 0x327C80u);
    ctx->pc = 0x327C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327C78u;
    // 0x327c7c: 0x24e76a98  addiu       $a3, $a3, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C710u, 0x327C78u, 0x327C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327C80u;
label_327c80:
    // 0x327c80: 0x8e46002c  lw          $a2, 0x2C($s2)
    ctx->pc = 0x327c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x327c84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x327c84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327c88: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x327c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327c8c: 0xc0c7194  jal         func_31C650
    ctx->pc = 0x327C8Cu;
    SET_GPR_U32(ctx, 31, 0x327C94u);
    ctx->pc = 0x327C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327C8Cu;
    // 0x327c90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C650u, 0x327C8Cu, 0x327C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327C94u;
label_327c94:
    // 0x327c94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327c98: 0xc0c71a8  jal         func_31C6A0
    ctx->pc = 0x327C98u;
    SET_GPR_U32(ctx, 31, 0x327CA0u);
    ctx->pc = 0x327C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327C98u;
    // 0x327c9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C6A0u, 0x327C98u, 0x327CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327CA0u;
label_327ca0:
    // 0x327ca0: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x327CA0u;
    {
        const bool branch_taken_0x327ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CA0u;
        // 0x327ca4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ca0) {
            ctx->pc = 0x327DECu;
            goto label_327dec;
        }
    }
    ctx->pc = 0x327CA8u;
label_327ca8:
    // 0x327ca8: 0xc0bcef0  jal         func_2F3BC0
    ctx->pc = 0x327CA8u;
    SET_GPR_U32(ctx, 31, 0x327CB0u);
    ctx->pc = 0x2F3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3BC0u, 0x327CA8u, 0x327CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327CB0u;
label_327cb0:
    // 0x327cb0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327CB0u;
    {
        const bool branch_taken_0x327cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327cb0) {
            ctx->pc = 0x327CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327CB0u;
            // 0x327cb4: 0x27a40058  addiu       $a0, $sp, 0x58 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327CC0u;
            goto label_327cc0;
        }
    }
    ctx->pc = 0x327CB8u;
    // 0x327cb8: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x327CB8u;
    {
        const bool branch_taken_0x327cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CB8u;
        // 0x327cbc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327cb8) {
            ctx->pc = 0x327B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327b80;
        }
    }
    ctx->pc = 0x327CC0u;
label_327cc0:
    // 0x327cc0: 0xc0bd1f4  jal         func_2F47D0
    ctx->pc = 0x327CC0u;
    SET_GPR_U32(ctx, 31, 0x327CC8u);
    ctx->pc = 0x327CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327CC0u;
    // 0x327cc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F47D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F47D0u, 0x327CC0u, 0x327CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327CC8u;
label_327cc8:
    // 0x327cc8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327CC8u;
    {
        const bool branch_taken_0x327cc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327cc8) {
            ctx->pc = 0x327CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327CC8u;
            // 0x327ccc: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327CD8u;
            goto label_327cd8;
        }
    }
    ctx->pc = 0x327CD0u;
    // 0x327cd0: 0x1000ffab  b           . + 4 + (-0x55 << 2)
    ctx->pc = 0x327CD0u;
    {
        const bool branch_taken_0x327cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CD0u;
        // 0x327cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327cd0) {
            ctx->pc = 0x327B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327b80;
        }
    }
    ctx->pc = 0x327CD8u;
label_327cd8:
    // 0x327cd8: 0xc0c9268  jal         func_3249A0
    ctx->pc = 0x327CD8u;
    SET_GPR_U32(ctx, 31, 0x327CE0u);
    ctx->pc = 0x3249A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3249A0u, 0x327CD8u, 0x327CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327CE0u;
label_327ce0:
    // 0x327ce0: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327CE0u;
    {
        const bool branch_taken_0x327ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327ce0) {
            ctx->pc = 0x327CE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327CE0u;
            // 0x327ce4: 0x93a6006e  lbu         $a2, 0x6E($sp) (Delay Slot)
            SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327CF0u;
            goto label_327cf0;
        }
    }
    ctx->pc = 0x327CE8u;
    // 0x327ce8: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    ctx->pc = 0x327CE8u;
    {
        const bool branch_taken_0x327ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CE8u;
        // 0x327cec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ce8) {
            ctx->pc = 0x327B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327b80;
        }
    }
    ctx->pc = 0x327CF0u;
label_327cf0:
    // 0x327cf0: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x327cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x327cf4: 0xc0bc9c0  jal         func_2F2700
    ctx->pc = 0x327CF4u;
    SET_GPR_U32(ctx, 31, 0x327CFCu);
    ctx->pc = 0x327CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327CF4u;
    // 0x327cf8: 0x27a5005c  addiu       $a1, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F2700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F2700u, 0x327CF4u, 0x327CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327CFCu;
label_327cfc:
    // 0x327cfc: 0xc7ad005c  lwc1        $f13, 0x5C($sp)
    ctx->pc = 0x327cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x327d00: 0xc0c9060  jal         func_324180
    ctx->pc = 0x327D00u;
    SET_GPR_U32(ctx, 31, 0x327D08u);
    ctx->pc = 0x327D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327D00u;
    // 0x327d04: 0xc7ac0060  lwc1        $f12, 0x60($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x324180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324180u, 0x327D00u, 0x327D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327D08u;
label_327d08:
    // 0x327d08: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327D08u;
    {
        const bool branch_taken_0x327d08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327d08) {
            ctx->pc = 0x327D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327D08u;
            // 0x327d0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327D18u;
            goto label_327d18;
        }
    }
    ctx->pc = 0x327D10u;
    // 0x327d10: 0x1000ff9b  b           . + 4 + (-0x65 << 2)
    ctx->pc = 0x327D10u;
    {
        const bool branch_taken_0x327d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D10u;
        // 0x327d14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327d10) {
            ctx->pc = 0x327B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327b80;
        }
    }
    ctx->pc = 0x327D18u;
label_327d18:
    // 0x327d18: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x327d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x327d1c: 0xc0c946c  jal         func_3251B0
    ctx->pc = 0x327D1Cu;
    SET_GPR_U32(ctx, 31, 0x327D24u);
    ctx->pc = 0x327D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327D1Cu;
    // 0x327d20: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3251B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3251B0u, 0x327D1Cu, 0x327D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327D24u;
label_327d24:
    // 0x327d24: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x327D24u;
    {
        const bool branch_taken_0x327d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327d24) {
            ctx->pc = 0x327D28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327D24u;
            // 0x327d28: 0xc7ac0060  lwc1        $f12, 0x60($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x327D34u;
            goto label_327d34;
        }
    }
    ctx->pc = 0x327D2Cu;
label_327d2c:
    // 0x327d2c: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x327D2Cu;
    {
        const bool branch_taken_0x327d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D2Cu;
        // 0x327d30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327d2c) {
            ctx->pc = 0x327B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327b80;
        }
    }
    ctx->pc = 0x327D34u;
label_327d34:
    // 0x327d34: 0xc0c913c  jal         func_3244F0
    ctx->pc = 0x327D34u;
    SET_GPR_U32(ctx, 31, 0x327D3Cu);
    ctx->pc = 0x327D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327D34u;
    // 0x327d38: 0xc7ad005c  lwc1        $f13, 0x5C($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x3244F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3244F0u, 0x327D34u, 0x327D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327D3Cu;
label_327d3c:
    // 0x327d3c: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x327D3Cu;
    {
        const bool branch_taken_0x327d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x327d3c) {
            ctx->pc = 0x327D2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327d2c;
        }
    }
    ctx->pc = 0x327D44u;
    // 0x327d44: 0x1000ff8e  b           . + 4 + (-0x72 << 2)
    ctx->pc = 0x327D44u;
    {
        const bool branch_taken_0x327d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D44u;
        // 0x327d48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327d44) {
            ctx->pc = 0x327B80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327b80;
        }
    }
    ctx->pc = 0x327D4Cu;
label_327d4c:
    // 0x327d4c: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x327d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x327d50: 0x3c06003c  lui         $a2, 0x3C
    ctx->pc = 0x327d50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)60 << 16));
    // 0x327d54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x327d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327d58: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x327d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x327d5c: 0xc0c7110  jal         func_31C440
    ctx->pc = 0x327D5Cu;
    SET_GPR_U32(ctx, 31, 0x327D64u);
    ctx->pc = 0x327D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327D5Cu;
    // 0x327d60: 0x24c66a98  addiu       $a2, $a2, 0x6A98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C440u, 0x327D5Cu, 0x327D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327D64u;
label_327d64:
    // 0x327d64: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x327D64u;
    {
        const bool branch_taken_0x327d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D64u;
        // 0x327d68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327d64) {
            ctx->pc = 0x327DECu;
            goto label_327dec;
        }
    }
    ctx->pc = 0x327D6Cu;
label_327d6c:
    // 0x327d6c: 0xae40002c  sw          $zero, 0x2C($s2)
    ctx->pc = 0x327d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 0));
    // 0x327d70: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x327d70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327d74: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x327d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x327d78: 0xe4600064  swc1        $f0, 0x64($v1)
    ctx->pc = 0x327d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 100), bits); }
    // 0x327d7c: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x327d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x327d80: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x327D80u;
    {
        const bool branch_taken_0x327d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D80u;
        // 0x327d84: 0xe4600068  swc1        $f0, 0x68($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x327d80) {
            ctx->pc = 0x327BF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327bf8;
        }
    }
    ctx->pc = 0x327D88u;
label_327d88:
    // 0x327d88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x327d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x327d8c: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x327d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x327d90: 0xc7ac0068  lwc1        $f12, 0x68($sp)
    ctx->pc = 0x327d90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x327d94: 0xc7ad0064  lwc1        $f13, 0x64($sp)
    ctx->pc = 0x327d94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x327d98: 0xc0c8fb4  jal         func_323ED0
    ctx->pc = 0x327D98u;
    SET_GPR_U32(ctx, 31, 0x327DA0u);
    ctx->pc = 0x327D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327D98u;
    // 0x327d9c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x323ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x323ED0u, 0x327D98u, 0x327DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327DA0u;
label_327da0:
    // 0x327da0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x327DA0u;
    {
        const bool branch_taken_0x327da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327da0) {
            ctx->pc = 0x327DA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327DA0u;
            // 0x327da4: 0x3c024080  lui         $v0, 0x4080 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327DB8u;
            goto label_327db8;
        }
    }
    ctx->pc = 0x327DA8u;
    // 0x327da8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x327da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x327dac: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x327dacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x327db0: 0x1000ff9a  b           . + 4 + (-0x66 << 2)
    ctx->pc = 0x327DB0u;
    {
        const bool branch_taken_0x327db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327DB0u;
        // 0x327db4: 0x8e420034  lw          $v0, 0x34($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327db0) {
            ctx->pc = 0x327C1Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327c1c;
        }
    }
    ctx->pc = 0x327DB8u;
label_327db8:
    // 0x327db8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x327db8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x327dbc: 0x1000ff96  b           . + 4 + (-0x6A << 2)
    ctx->pc = 0x327DBCu;
    {
        const bool branch_taken_0x327dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x327dbc) {
            ctx->pc = 0x327C18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327c18;
        }
    }
    ctx->pc = 0x327DC4u;
label_327dc4:
    // 0x327dc4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x327dc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x327dc8: 0xc0c9160  jal         func_324580
    ctx->pc = 0x327DC8u;
    SET_GPR_U32(ctx, 31, 0x327DD0u);
    ctx->pc = 0x324580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x324580u, 0x327DC8u, 0x327DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327DD0u;
label_327dd0:
    // 0x327dd0: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x327dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x327dd4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x327dd4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x327dd8: 0x1010  mfhi        $v0
    ctx->pc = 0x327dd8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x327ddc: 0x1040ff9c  beqz        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x327DDCu;
    {
        const bool branch_taken_0x327ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327ddc) {
            ctx->pc = 0x327C50u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327c50;
        }
    }
    ctx->pc = 0x327DE4u;
    // 0x327de4: 0x1000ff91  b           . + 4 + (-0x6F << 2)
    ctx->pc = 0x327DE4u;
    {
        const bool branch_taken_0x327de4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x327de4) {
            ctx->pc = 0x327C2Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_327c2c;
        }
    }
    ctx->pc = 0x327DECu;
label_327dec:
    // 0x327dec: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x327decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x327df0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x327df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x327df4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x327df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x327df8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x327df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x327dfc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x327dfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327e00: 0x3e00008  jr          $ra
    ctx->pc = 0x327E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E00u;
        // 0x327e04: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327E08u;
    // 0x327e08: 0x0  nop
    ctx->pc = 0x327e08u;
    // NOP
    // 0x327e0c: 0x0  nop
    ctx->pc = 0x327e0cu;
    // NOP
    ctx->pc = 0x327e10u;
}
