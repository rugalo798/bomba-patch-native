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

// Function: sub_0029D550
// Address: 0x29d550 - 0x29d790
void sub_0029D550_0x29d550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D550_0x29d550");
#endif

    switch (ctx->pc) {
        case 0x29d5b8u: goto label_29d5b8;
        case 0x29d5e4u: goto label_29d5e4;
        case 0x29d5ecu: goto label_29d5ec;
        case 0x29d5f4u: goto label_29d5f4;
        case 0x29d600u: goto label_29d600;
        case 0x29d630u: goto label_29d630;
        case 0x29d650u: goto label_29d650;
        case 0x29d658u: goto label_29d658;
        case 0x29d68cu: goto label_29d68c;
        case 0x29d694u: goto label_29d694;
        case 0x29d69cu: goto label_29d69c;
        case 0x29d6a4u: goto label_29d6a4;
        case 0x29d6d0u: goto label_29d6d0;
        case 0x29d6d8u: goto label_29d6d8;
        case 0x29d704u: goto label_29d704;
        case 0x29d70cu: goto label_29d70c;
        default: break;
    }

    ctx->pc = 0x29d550u;

    // 0x29d550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29d550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29d554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29d554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29d558: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29d558u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29d55c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x29d55cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x29d560: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x29d560u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x29d564: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x29d564u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d568: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x29D568u;
    {
        const bool branch_taken_0x29d568 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d568) {
            ctx->pc = 0x29D600u;
            goto label_29d600;
        }
    }
    ctx->pc = 0x29D570u;
    // 0x29d570: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x29d570u;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
    // 0x29d574: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x29d574u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d578: 0x4501004a  bc1t        . + 4 + (0x4A << 2)
    ctx->pc = 0x29D578u;
    {
        const bool branch_taken_0x29d578 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d578) {
            ctx->pc = 0x29D6A4u;
            goto label_29d6a4;
        }
    }
    ctx->pc = 0x29D580u;
    // 0x29d580: 0x3c02471c  lui         $v0, 0x471C
    ctx->pc = 0x29d580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18204 << 16));
    // 0x29d584: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x29d584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x29d588: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29d588u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d58c: 0x0  nop
    ctx->pc = 0x29d58cu;
    // NOP
    // 0x29d590: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x29d590u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d594: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x29D594u;
    {
        const bool branch_taken_0x29d594 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d594) {
            ctx->pc = 0x29D5BCu;
            goto label_29d5bc;
        }
    }
    ctx->pc = 0x29D59Cu;
    // 0x29d59c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d59cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d5a0: 0xc4401c04  lwc1        $f0, 0x1C04($v0)
    ctx->pc = 0x29d5a0u;
    { uint32_t bits = FAST_READ32(0x5C1C04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d5a4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x29d5a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d5a8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D5A8u;
    {
        const bool branch_taken_0x29d5a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d5a8) {
            ctx->pc = 0x29D5B8u;
            goto label_29d5b8;
        }
    }
    ctx->pc = 0x29D5B0u;
    // 0x29d5b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29D5B0u;
    {
        const bool branch_taken_0x29d5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d5b0) {
            ctx->pc = 0x29D5BCu;
            goto label_29d5bc;
        }
    }
    ctx->pc = 0x29D5B8u;
label_29d5b8:
    // 0x29d5b8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x29d5b8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_29d5bc:
    // 0x29d5bc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d5c0: 0x8c4313a0  lw          $v1, 0x13A0($v0)
    ctx->pc = 0x29d5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29d5c4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d5c8: 0x34630200  ori         $v1, $v1, 0x200
    ctx->pc = 0x29d5c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)512);
    // 0x29d5cc: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29d5ccu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
    // 0x29d5d0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29d5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29d5d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29D5D4u;
    {
        const bool branch_taken_0x29d5d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D5D4u;
        // 0x29d5d8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d5d4) {
            ctx->pc = 0x29D5ECu;
            goto label_29d5ec;
        }
    }
    ctx->pc = 0x29D5DCu;
    // 0x29d5dc: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D5DCu;
    SET_GPR_U32(ctx, 31, 0x29D5E4u);
    ctx->pc = 0x29D5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D5DCu;
    // 0x29d5e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D5DCu, 0x29D5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D5E4u;
label_29d5e4:
    // 0x29d5e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29D5E4u;
    {
        const bool branch_taken_0x29d5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d5e4) {
            ctx->pc = 0x29D5F4u;
            goto label_29d5f4;
        }
    }
    ctx->pc = 0x29D5ECu;
label_29d5ec:
    // 0x29d5ec: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D5ECu;
    SET_GPR_U32(ctx, 31, 0x29D5F4u);
    ctx->pc = 0x29D5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D5ECu;
    // 0x29d5f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D5ECu, 0x29D5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D5F4u;
label_29d5f4:
    // 0x29d5f4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d5f8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x29D5F8u;
    {
        const bool branch_taken_0x29d5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D5F8u;
        // 0x29d5fc: 0xe4741c00  swc1        $f20, 0x1C00($v1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d5f8) {
            ctx->pc = 0x29D70Cu;
            goto label_29d70c;
        }
    }
    ctx->pc = 0x29D600u;
label_29d600:
    // 0x29d600: 0x46140832  c.eq.s      $f1, $f20
    ctx->pc = 0x29d600u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d604: 0x45010034  bc1t        . + 4 + (0x34 << 2)
    ctx->pc = 0x29D604u;
    {
        const bool branch_taken_0x29d604 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d604) {
            ctx->pc = 0x29D6D8u;
            goto label_29d6d8;
        }
    }
    ctx->pc = 0x29D60Cu;
    // 0x29d60c: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x29d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x29d610: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x29d610u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x29d614: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29d614u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d618: 0x0  nop
    ctx->pc = 0x29d618u;
    // NOP
    // 0x29d61c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x29d61cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d620: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D620u;
    {
        const bool branch_taken_0x29d620 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d620) {
            ctx->pc = 0x29D630u;
            goto label_29d630;
        }
    }
    ctx->pc = 0x29D628u;
    // 0x29d628: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x29D628u;
    {
        const bool branch_taken_0x29d628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D628u;
        // 0x29d62c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d628) {
            ctx->pc = 0x29D658u;
            goto label_29d658;
        }
    }
    ctx->pc = 0x29D630u;
label_29d630:
    // 0x29d630: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x29d630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29d634: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29d634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d638: 0x0  nop
    ctx->pc = 0x29d638u;
    // NOP
    // 0x29d63c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x29d63cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d640: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D640u;
    {
        const bool branch_taken_0x29d640 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d640) {
            ctx->pc = 0x29D650u;
            goto label_29d650;
        }
    }
    ctx->pc = 0x29D648u;
    // 0x29d648: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29D648u;
    {
        const bool branch_taken_0x29d648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d648) {
            ctx->pc = 0x29D654u;
            goto label_29d654;
        }
    }
    ctx->pc = 0x29D650u;
label_29d650:
    // 0x29d650: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x29d650u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_29d654:
    // 0x29d654: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x29d654u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_29d658:
    // 0x29d658: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d65c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d65cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d660: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x29d660u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29d664: 0xe4741c00  swc1        $f20, 0x1C00($v1)
    ctx->pc = 0x29d664u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C00u, _value); } while (0); }
    // 0x29d668: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x29d668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x29d66c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d66cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d670: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x29d670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x29d674: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29d674u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x29d678: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x29d678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x29d67c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29D67Cu;
    {
        const bool branch_taken_0x29d67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d67c) {
            ctx->pc = 0x29D694u;
            goto label_29d694;
        }
    }
    ctx->pc = 0x29D684u;
    // 0x29d684: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D684u;
    SET_GPR_U32(ctx, 31, 0x29D68Cu);
    ctx->pc = 0x29D688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D684u;
    // 0x29d688: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D684u, 0x29D68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D68Cu;
label_29d68c:
    // 0x29d68c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x29D68Cu;
    {
        const bool branch_taken_0x29d68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d68c) {
            ctx->pc = 0x29D69Cu;
            goto label_29d69c;
        }
    }
    ctx->pc = 0x29D694u;
label_29d694:
    // 0x29d694: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29D694u;
    SET_GPR_U32(ctx, 31, 0x29D69Cu);
    ctx->pc = 0x29D698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29D694u;
    // 0x29d698: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29D694u, 0x29D69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D69Cu;
label_29d69c:
    // 0x29d69c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x29D69Cu;
    {
        const bool branch_taken_0x29d69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D69Cu;
        // 0x29d6a0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d69c) {
            ctx->pc = 0x29D710u;
            goto label_29d710;
        }
    }
    ctx->pc = 0x29D6A4u;
label_29d6a4:
    // 0x29d6a4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d6a8: 0xc4601c00  lwc1        $f0, 0x1C00($v1)
    ctx->pc = 0x29d6a8u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d6ac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29d6acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d6b0: 0x4501ffd0  bc1t        . + 4 + (-0x30 << 2)
    ctx->pc = 0x29D6B0u;
    {
        const bool branch_taken_0x29d6b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d6b0) {
            ctx->pc = 0x29D5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29d5f4;
        }
    }
    ctx->pc = 0x29D6B8u;
    // 0x29d6b8: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x29d6b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x29d6bc: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x29d6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x29d6c0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29d6c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29d6c4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x29d6c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x29d6c8: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x29D6C8u;
    SET_GPR_U32(ctx, 31, 0x29D6D0u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x29D6C8u, 0x29D6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D6D0u;
label_29d6d0:
    // 0x29d6d0: 0x1000ffc8  b           . + 4 + (-0x38 << 2)
    ctx->pc = 0x29D6D0u;
    {
        const bool branch_taken_0x29d6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d6d0) {
            ctx->pc = 0x29D5F4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29d5f4;
        }
    }
    ctx->pc = 0x29D6D8u;
label_29d6d8:
    // 0x29d6d8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29d6dc: 0xc4401c00  lwc1        $f0, 0x1C00($v0)
    ctx->pc = 0x29d6dcu;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d6e0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29d6e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d6e4: 0x4501ffdc  bc1t        . + 4 + (-0x24 << 2)
    ctx->pc = 0x29D6E4u;
    {
        const bool branch_taken_0x29d6e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d6e4) {
            ctx->pc = 0x29D658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29d658;
        }
    }
    ctx->pc = 0x29D6ECu;
    // 0x29d6ec: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x29d6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x29d6f0: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x29d6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x29d6f4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x29d6f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x29d6f8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x29d6f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x29d6fc: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x29D6FCu;
    SET_GPR_U32(ctx, 31, 0x29D704u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x29D6FCu, 0x29D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29D704u;
label_29d704:
    // 0x29d704: 0x1000ffd4  b           . + 4 + (-0x2C << 2)
    ctx->pc = 0x29D704u;
    {
        const bool branch_taken_0x29d704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d704) {
            ctx->pc = 0x29D658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29d658;
        }
    }
    ctx->pc = 0x29D70Cu;
label_29d70c:
    // 0x29d70c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29d70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_29d710:
    // 0x29d710: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x29d710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x29d714: 0x3e00008  jr          $ra
    ctx->pc = 0x29D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D714u;
        // 0x29d718: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D71Cu;
    // 0x29d71c: 0x0  nop
    ctx->pc = 0x29d71cu;
    // NOP
    // 0x29d720: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29d720u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d724: 0x0  nop
    ctx->pc = 0x29d724u;
    // NOP
    // 0x29d728: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x29d728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d72c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x29D72Cu;
    {
        const bool branch_taken_0x29d72c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d72c) {
            ctx->pc = 0x29D738u;
            goto label_29d738;
        }
    }
    ctx->pc = 0x29D734u;
    // 0x29d734: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29d734u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_29d738:
    // 0x29d738: 0x3c03457a  lui         $v1, 0x457A
    ctx->pc = 0x29d738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17786 << 16));
    // 0x29d73c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29d73cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d740: 0x0  nop
    ctx->pc = 0x29d740u;
    // NOP
    // 0x29d744: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x29d744u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d748: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29D748u;
    {
        const bool branch_taken_0x29d748 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d748) {
            ctx->pc = 0x29D754u;
            goto label_29d754;
        }
    }
    ctx->pc = 0x29D750u;
    // 0x29d750: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x29d750u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_29d754:
    // 0x29d754: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29d754u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d758: 0x0  nop
    ctx->pc = 0x29d758u;
    // NOP
    // 0x29d75c: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x29d75cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d760: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x29D760u;
    {
        const bool branch_taken_0x29d760 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d760) {
            ctx->pc = 0x29D774u;
            goto label_29d774;
        }
    }
    ctx->pc = 0x29D768u;
    // 0x29d768: 0x3c033e9e  lui         $v1, 0x3E9E
    ctx->pc = 0x29d768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16030 << 16));
    // 0x29d76c: 0x3463b852  ori         $v1, $v1, 0xB852
    ctx->pc = 0x29d76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)47186);
    // 0x29d770: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x29d770u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_29d774:
    // 0x29d774: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d778: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29d778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29d77c: 0xe46c1ba4  swc1        $f12, 0x1BA4($v1)
    ctx->pc = 0x29d77cu;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1BA4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1BA4u, _value); } while (0); }
    // 0x29d780: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d784: 0xe4ad1ba8  swc1        $f13, 0x1BA8($a1)
    ctx->pc = 0x29d784u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1BA8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1BA8u, _value); } while (0); }
    // 0x29d788: 0x3e00008  jr          $ra
    ctx->pc = 0x29D788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D788u;
        // 0x29d78c: 0xa0641bac  sb          $a0, 0x1BAC($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 7084), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29D788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29D790u;
}
