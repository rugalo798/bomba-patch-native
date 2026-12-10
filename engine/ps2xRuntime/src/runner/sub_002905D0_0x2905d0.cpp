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

// Function: sub_002905D0
// Address: 0x2905d0 - 0x290970
void sub_002905D0_0x2905d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002905D0_0x2905d0");
#endif

    switch (ctx->pc) {
        case 0x290610u: goto label_290610;
        case 0x290698u: goto label_290698;
        case 0x2906bcu: goto label_2906bc;
        case 0x2906c4u: goto label_2906c4;
        case 0x2906ccu: goto label_2906cc;
        case 0x2906d8u: goto label_2906d8;
        case 0x290708u: goto label_290708;
        case 0x290728u: goto label_290728;
        case 0x290730u: goto label_290730;
        case 0x290764u: goto label_290764;
        case 0x29076cu: goto label_29076c;
        case 0x290774u: goto label_290774;
        case 0x290790u: goto label_290790;
        case 0x29081cu: goto label_29081c;
        case 0x290824u: goto label_290824;
        case 0x290874u: goto label_290874;
        case 0x29087cu: goto label_29087c;
        case 0x290884u: goto label_290884;
        case 0x29088cu: goto label_29088c;
        case 0x2908b8u: goto label_2908b8;
        case 0x2908c0u: goto label_2908c0;
        case 0x2908ecu: goto label_2908ec;
        case 0x2908f4u: goto label_2908f4;
        case 0x290920u: goto label_290920;
        case 0x290954u: goto label_290954;
        default: break;
    }

    ctx->pc = 0x2905d0u;

    // 0x2905d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2905d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2905d4: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x2905d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x2905d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2905d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2905dc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2905dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2905e0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x2905e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x2905e4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x2905e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x2905e8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x2905e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x2905ec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x2905ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2905f0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x2905F0u;
    {
        const bool branch_taken_0x2905f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2905f0) {
            ctx->pc = 0x2905FCu;
            goto label_2905fc;
        }
    }
    ctx->pc = 0x2905F8u;
    // 0x2905f8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x2905f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_2905fc:
    // 0x2905fc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2905fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290600: 0x8c6513a0  lw          $a1, 0x13A0($v1)
    ctx->pc = 0x290600u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x290604: 0x30a30200  andi        $v1, $a1, 0x200
    ctx->pc = 0x290604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x290608: 0x14600086  bnez        $v1, . + 4 + (0x86 << 2)
    ctx->pc = 0x290608u;
    {
        const bool branch_taken_0x290608 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x290608) {
            ctx->pc = 0x290824u;
            goto label_290824;
        }
    }
    ctx->pc = 0x290610u;
label_290610:
    // 0x290610: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290610u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290614: 0xc4601d24  lwc1        $f0, 0x1D24($v1)
    ctx->pc = 0x290614u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290618: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x290618u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29061c: 0x0  nop
    ctx->pc = 0x29061cu;
    // NOP
    // 0x290620: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x290620u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290624: 0x45000053  bc1f        . + 4 + (0x53 << 2)
    ctx->pc = 0x290624u;
    {
        const bool branch_taken_0x290624 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290624) {
            ctx->pc = 0x290774u;
            goto label_290774;
        }
    }
    ctx->pc = 0x29062Cu;
    // 0x29062c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29062cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290630: 0x8c6413a0  lw          $a0, 0x13A0($v1)
    ctx->pc = 0x290630u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x290634: 0x30830800  andi        $v1, $a0, 0x800
    ctx->pc = 0x290634u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2048);
    // 0x290638: 0x1060004e  beqz        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x290638u;
    {
        const bool branch_taken_0x290638 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x290638) {
            ctx->pc = 0x290774u;
            goto label_290774;
        }
    }
    ctx->pc = 0x290640u;
    // 0x290640: 0x46000547  neg.s       $f21, $f0
    ctx->pc = 0x290640u;
    ctx->f[21] = FPU_NEG_S(ctx->f[0]);
    // 0x290644: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x290644u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290648: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x290648u;
    {
        const bool branch_taken_0x290648 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290648) {
            ctx->pc = 0x2906D8u;
            goto label_2906d8;
        }
    }
    ctx->pc = 0x290650u;
    // 0x290650: 0x4600ad47  neg.s       $f21, $f21
    ctx->pc = 0x290650u;
    ctx->f[21] = FPU_NEG_S(ctx->f[21]);
    // 0x290654: 0x46150832  c.eq.s      $f1, $f21
    ctx->pc = 0x290654u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290658: 0x4501008c  bc1t        . + 4 + (0x8C << 2)
    ctx->pc = 0x290658u;
    {
        const bool branch_taken_0x290658 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290658) {
            ctx->pc = 0x29088Cu;
            goto label_29088c;
        }
    }
    ctx->pc = 0x290660u;
    // 0x290660: 0x3c02471c  lui         $v0, 0x471C
    ctx->pc = 0x290660u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18204 << 16));
    // 0x290664: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x290664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x290668: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29066c: 0x0  nop
    ctx->pc = 0x29066cu;
    // NOP
    // 0x290670: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x290670u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290674: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x290674u;
    {
        const bool branch_taken_0x290674 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290674) {
            ctx->pc = 0x29069Cu;
            goto label_29069c;
        }
    }
    ctx->pc = 0x29067Cu;
    // 0x29067c: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29067cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290680: 0xc4401c04  lwc1        $f0, 0x1C04($v0)
    ctx->pc = 0x290680u;
    { uint32_t bits = FAST_READ32(0x5C1C04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290684: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x290684u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290688: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x290688u;
    {
        const bool branch_taken_0x290688 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290688) {
            ctx->pc = 0x290698u;
            goto label_290698;
        }
    }
    ctx->pc = 0x290690u;
    // 0x290690: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x290690u;
    {
        const bool branch_taken_0x290690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290690) {
            ctx->pc = 0x29069Cu;
            goto label_29069c;
        }
    }
    ctx->pc = 0x290698u;
label_290698:
    // 0x290698: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x290698u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_29069c:
    // 0x29069c: 0x34840200  ori         $a0, $a0, 0x200
    ctx->pc = 0x29069cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)512);
    // 0x2906a0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2906a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2906a4: 0x30830002  andi        $v1, $a0, 0x2
    ctx->pc = 0x2906a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x2906a8: 0xac4413a0  sw          $a0, 0x13A0($v0)
    ctx->pc = 0x2906a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
    // 0x2906ac: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2906ACu;
    {
        const bool branch_taken_0x2906ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2906B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906ACu;
        // 0x2906b0: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906ac) {
            ctx->pc = 0x2906C4u;
            goto label_2906c4;
        }
    }
    ctx->pc = 0x2906B4u;
    // 0x2906b4: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x2906B4u;
    SET_GPR_U32(ctx, 31, 0x2906BCu);
    ctx->pc = 0x2906B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2906B4u;
    // 0x2906b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x2906B4u, 0x2906BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2906BCu;
label_2906bc:
    // 0x2906bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2906BCu;
    {
        const bool branch_taken_0x2906bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2906bc) {
            ctx->pc = 0x2906CCu;
            goto label_2906cc;
        }
    }
    ctx->pc = 0x2906C4u;
label_2906c4:
    // 0x2906c4: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x2906C4u;
    SET_GPR_U32(ctx, 31, 0x2906CCu);
    ctx->pc = 0x2906C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2906C4u;
    // 0x2906c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x2906C4u, 0x2906CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2906CCu;
label_2906cc:
    // 0x2906cc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2906ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2906d0: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2906D0u;
    {
        const bool branch_taken_0x2906d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2906D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2906D0u;
        // 0x2906d4: 0xe4751c00  swc1        $f21, 0x1C00($v1) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2906d0) {
            ctx->pc = 0x290774u;
            goto label_290774;
        }
    }
    ctx->pc = 0x2906D8u;
label_2906d8:
    // 0x2906d8: 0x46150832  c.eq.s      $f1, $f21
    ctx->pc = 0x2906d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2906dc: 0x45010078  bc1t        . + 4 + (0x78 << 2)
    ctx->pc = 0x2906DCu;
    {
        const bool branch_taken_0x2906dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2906dc) {
            ctx->pc = 0x2908C0u;
            goto label_2908c0;
        }
    }
    ctx->pc = 0x2906E4u;
    // 0x2906e4: 0x3c0246ea  lui         $v0, 0x46EA
    ctx->pc = 0x2906e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18154 << 16));
    // 0x2906e8: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x2906e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x2906ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2906ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2906f0: 0x0  nop
    ctx->pc = 0x2906f0u;
    // NOP
    // 0x2906f4: 0x4600a836  c.le.s      $f21, $f0
    ctx->pc = 0x2906f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2906f8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2906F8u;
    {
        const bool branch_taken_0x2906f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2906f8) {
            ctx->pc = 0x290708u;
            goto label_290708;
        }
    }
    ctx->pc = 0x290700u;
    // 0x290700: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x290700u;
    {
        const bool branch_taken_0x290700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290700u;
        // 0x290704: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x290700) {
            ctx->pc = 0x290730u;
            goto label_290730;
        }
    }
    ctx->pc = 0x290708u;
label_290708:
    // 0x290708: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x290708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x29070c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x29070cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290710: 0x0  nop
    ctx->pc = 0x290710u;
    // NOP
    // 0x290714: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x290714u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290718: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x290718u;
    {
        const bool branch_taken_0x290718 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290718) {
            ctx->pc = 0x290728u;
            goto label_290728;
        }
    }
    ctx->pc = 0x290720u;
    // 0x290720: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x290720u;
    {
        const bool branch_taken_0x290720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290720) {
            ctx->pc = 0x29072Cu;
            goto label_29072c;
        }
    }
    ctx->pc = 0x290728u;
label_290728:
    // 0x290728: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x290728u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_29072c:
    // 0x29072c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x29072cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
label_290730:
    // 0x290730: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290734: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290734u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290738: 0x8c4413a0  lw          $a0, 0x13A0($v0)
    ctx->pc = 0x290738u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x5C13A0u));
    // 0x29073c: 0xe4751c00  swc1        $f21, 0x1C00($v1)
    ctx->pc = 0x29073cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C00u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C00u, _value); } while (0); }
    // 0x290740: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x290740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x290744: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x290748: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x290748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x29074c: 0xac4313a0  sw          $v1, 0x13A0($v0)
    ctx->pc = 0x29074cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 5024), GPR_U32(ctx, 3));
    // 0x290750: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x290750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x290754: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290754u;
    {
        const bool branch_taken_0x290754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x290754) {
            ctx->pc = 0x29076Cu;
            goto label_29076c;
        }
    }
    ctx->pc = 0x29075Cu;
    // 0x29075c: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29075Cu;
    SET_GPR_U32(ctx, 31, 0x290764u);
    ctx->pc = 0x290760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29075Cu;
    // 0x290760: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29075Cu, 0x290764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290764u;
label_290764:
    // 0x290764: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x290764u;
    {
        const bool branch_taken_0x290764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290764) {
            ctx->pc = 0x290774u;
            goto label_290774;
        }
    }
    ctx->pc = 0x29076Cu;
label_29076c:
    // 0x29076c: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29076Cu;
    SET_GPR_U32(ctx, 31, 0x290774u);
    ctx->pc = 0x290770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29076Cu;
    // 0x290770: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29076Cu, 0x290774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290774u;
label_290774:
    // 0x290774: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290774u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290778: 0xc4611c00  lwc1        $f1, 0x1C00($v1)
    ctx->pc = 0x290778u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29077c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29077cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290780: 0x0  nop
    ctx->pc = 0x290780u;
    // NOP
    // 0x290784: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x290784u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290788: 0x4500005a  bc1f        . + 4 + (0x5A << 2)
    ctx->pc = 0x290788u;
    {
        const bool branch_taken_0x290788 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x290788) {
            ctx->pc = 0x2908F4u;
            goto label_2908f4;
        }
    }
    ctx->pc = 0x290790u;
label_290790:
    // 0x290790: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290794: 0xc4611d24  lwc1        $f1, 0x1D24($v1)
    ctx->pc = 0x290794u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x290798: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x290798u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29079c: 0x0  nop
    ctx->pc = 0x29079cu;
    // NOP
    // 0x2907a0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x2907a0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2907a4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x2907A4u;
    {
        const bool branch_taken_0x2907a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2907a4) {
            ctx->pc = 0x2907C8u;
            goto label_2907c8;
        }
    }
    ctx->pc = 0x2907ACu;
    // 0x2907ac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2907acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2907b0: 0xc4601c04  lwc1        $f0, 0x1C04($v1)
    ctx->pc = 0x2907b0u;
    { uint32_t bits = FAST_READ32(0x5C1C04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2907b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x2907b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2907b8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x2907B8u;
    {
        const bool branch_taken_0x2907b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2907b8) {
            ctx->pc = 0x2907C8u;
            goto label_2907c8;
        }
    }
    ctx->pc = 0x2907C0u;
    // 0x2907c0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2907c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2907c4: 0xe4601d24  swc1        $f0, 0x1D24($v1)
    ctx->pc = 0x2907c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1D24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1D24u, _value); } while (0); }
label_2907c8:
    // 0x2907c8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2907c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2907cc: 0xc4601c08  lwc1        $f0, 0x1C08($v1)
    ctx->pc = 0x2907ccu;
    { uint32_t bits = FAST_READ32(0x5C1C08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2907d0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x2907d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2907d4: 0x0  nop
    ctx->pc = 0x2907d4u;
    // NOP
    // 0x2907d8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2907d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2907dc: 0x45010050  bc1t        . + 4 + (0x50 << 2)
    ctx->pc = 0x2907DCu;
    {
        const bool branch_taken_0x2907dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2907dc) {
            ctx->pc = 0x290920u;
            goto label_290920;
        }
    }
    ctx->pc = 0x2907E4u;
    // 0x2907e4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2907e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2907e8: 0xc4601c00  lwc1        $f0, 0x1C00($v1)
    ctx->pc = 0x2907e8u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2907ec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x2907ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2907f0: 0x45000058  bc1f        . + 4 + (0x58 << 2)
    ctx->pc = 0x2907F0u;
    {
        const bool branch_taken_0x2907f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2907f0) {
            ctx->pc = 0x290954u;
            goto label_290954;
        }
    }
    ctx->pc = 0x2907F8u;
    // 0x2907f8: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x2907f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x2907fc: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x2907fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x290800: 0x3465e000  ori         $a1, $v1, 0xE000
    ctx->pc = 0x290800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x290804: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x290804u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x290808: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290808u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29080c: 0xc4801d24  lwc1        $f0, 0x1D24($a0)
    ctx->pc = 0x29080cu;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290810: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x290810u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x290814: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x290814u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x290818: 0xe4601c08  swc1        $f0, 0x1C08($v1)
    ctx->pc = 0x290818u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1C08u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1C08u, _value); } while (0); }
label_29081c:
    // 0x29081c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x29081Cu;
    {
        const bool branch_taken_0x29081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29081Cu;
        // 0x290820: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29081c) {
            ctx->pc = 0x290958u;
            goto label_290958;
        }
    }
    ctx->pc = 0x290824u;
label_290824:
    // 0x290824: 0x3c0244ab  lui         $v0, 0x44AB
    ctx->pc = 0x290824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17579 << 16));
    // 0x290828: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x290828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29082c: 0x3442e000  ori         $v0, $v0, 0xE000
    ctx->pc = 0x29082cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57344);
    // 0x290830: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290830u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290834: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x290834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290838: 0x0  nop
    ctx->pc = 0x290838u;
    // NOP
    // 0x29083c: 0x46140042  mul.s       $f1, $f0, $f20
    ctx->pc = 0x29083cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x290840: 0x2402fdff  addiu       $v0, $zero, -0x201
    ctx->pc = 0x290840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x290844: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x290844u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x290848: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x290848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29084c: 0xac4513a0  sw          $a1, 0x13A0($v0)
    ctx->pc = 0x29084cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C13A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13A0u, _value); } while (0);
    // 0x290850: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x290850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x290854: 0xc4801c00  lwc1        $f0, 0x1C00($a0)
    ctx->pc = 0x290854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 7168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290858: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x290858u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29085c: 0x0  nop
    ctx->pc = 0x29085cu;
    // NOP
    // 0x290860: 0x0  nop
    ctx->pc = 0x290860u;
    // NOP
    // 0x290864: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290864u;
    {
        const bool branch_taken_0x290864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x290868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290864u;
        // 0x290868: 0xe4601c00  swc1        $f0, 0x1C00($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7168), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290864) {
            ctx->pc = 0x29087Cu;
            goto label_29087c;
        }
    }
    ctx->pc = 0x29086Cu;
    // 0x29086c: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29086Cu;
    SET_GPR_U32(ctx, 31, 0x290874u);
    ctx->pc = 0x290870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29086Cu;
    // 0x290870: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29086Cu, 0x290874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290874u;
label_290874:
    // 0x290874: 0x1000ff66  b           . + 4 + (-0x9A << 2)
    ctx->pc = 0x290874u;
    {
        const bool branch_taken_0x290874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290874) {
            ctx->pc = 0x290610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290610;
        }
    }
    ctx->pc = 0x29087Cu;
label_29087c:
    // 0x29087c: 0xc067f00  jal         func_19FC00
    ctx->pc = 0x29087Cu;
    SET_GPR_U32(ctx, 31, 0x290884u);
    ctx->pc = 0x290880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29087Cu;
    // 0x290880: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FC00u, 0x29087Cu, 0x290884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x290884u;
label_290884:
    // 0x290884: 0x1000ff62  b           . + 4 + (-0x9E << 2)
    ctx->pc = 0x290884u;
    {
        const bool branch_taken_0x290884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x290884) {
            ctx->pc = 0x290610u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290610;
        }
    }
    ctx->pc = 0x29088Cu;
label_29088c:
    // 0x29088c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29088cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x290890: 0xc4601c00  lwc1        $f0, 0x1C00($v1)
    ctx->pc = 0x290890u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290894: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x290894u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x290898: 0x4501ff8c  bc1t        . + 4 + (-0x74 << 2)
    ctx->pc = 0x290898u;
    {
        const bool branch_taken_0x290898 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x290898) {
            ctx->pc = 0x2906CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2906cc;
        }
    }
    ctx->pc = 0x2908A0u;
    // 0x2908a0: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x2908a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x2908a4: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x2908a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x2908a8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2908a8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2908ac: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2908acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2908b0: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x2908B0u;
    SET_GPR_U32(ctx, 31, 0x2908B8u);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x2908B0u, 0x2908B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2908B8u;
label_2908b8:
    // 0x2908b8: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x2908B8u;
    {
        const bool branch_taken_0x2908b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2908b8) {
            ctx->pc = 0x2906CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2906cc;
        }
    }
    ctx->pc = 0x2908C0u;
label_2908c0:
    // 0x2908c0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2908c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2908c4: 0xc4401c00  lwc1        $f0, 0x1C00($v0)
    ctx->pc = 0x2908c4u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2908c8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x2908c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2908cc: 0x4501ff98  bc1t        . + 4 + (-0x68 << 2)
    ctx->pc = 0x2908CCu;
    {
        const bool branch_taken_0x2908cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2908cc) {
            ctx->pc = 0x290730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290730;
        }
    }
    ctx->pc = 0x2908D4u;
    // 0x2908d4: 0x3c034248  lui         $v1, 0x4248
    ctx->pc = 0x2908d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16968 << 16));
    // 0x2908d8: 0x3c02467a  lui         $v0, 0x467A
    ctx->pc = 0x2908d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18042 << 16));
    // 0x2908dc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x2908dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2908e0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x2908e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x2908e4: 0xc068294  jal         func_1A0A50
    ctx->pc = 0x2908E4u;
    SET_GPR_U32(ctx, 31, 0x2908ECu);
    ctx->pc = 0x1A0A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0A50u, 0x2908E4u, 0x2908ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2908ECu;
label_2908ec:
    // 0x2908ec: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x2908ECu;
    {
        const bool branch_taken_0x2908ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2908ec) {
            ctx->pc = 0x290730u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290730;
        }
    }
    ctx->pc = 0x2908F4u;
label_2908f4:
    // 0x2908f4: 0x3c0444ab  lui         $a0, 0x44AB
    ctx->pc = 0x2908f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17579 << 16));
    // 0x2908f8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2908f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2908fc: 0x3484e000  ori         $a0, $a0, 0xE000
    ctx->pc = 0x2908fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57344);
    // 0x290900: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x290900u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x290904: 0x0  nop
    ctx->pc = 0x290904u;
    // NOP
    // 0x290908: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x290908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x29090c: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x29090cu;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x290910: 0x0  nop
    ctx->pc = 0x290910u;
    // NOP
    // 0x290914: 0x0  nop
    ctx->pc = 0x290914u;
    // NOP
    // 0x290918: 0x1000ff9d  b           . + 4 + (-0x63 << 2)
    ctx->pc = 0x290918u;
    {
        const bool branch_taken_0x290918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290918u;
        // 0x29091c: 0xe4601d24  swc1        $f0, 0x1D24($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7460), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x290918) {
            ctx->pc = 0x290790u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_290790;
        }
    }
    ctx->pc = 0x290920u;
label_290920:
    // 0x290920: 0x3c0344ab  lui         $v1, 0x44AB
    ctx->pc = 0x290920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17579 << 16));
    // 0x290924: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x290924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x290928: 0x3463e000  ori         $v1, $v1, 0xE000
    ctx->pc = 0x290928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x29092c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29092cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x290930: 0x4600a047  neg.s       $f1, $f20
    ctx->pc = 0x290930u;
    ctx->f[1] = FPU_NEG_S(ctx->f[20]);
    // 0x290934: 0xc4801d24  lwc1        $f0, 0x1D24($a0)
    ctx->pc = 0x290934u;
    { uint32_t bits = FAST_READ32(0x5C1D24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x290938: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x290938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29093c: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x29093cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x290940: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x290940u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x290944: 0x0  nop
    ctx->pc = 0x290944u;
    // NOP
    // 0x290948: 0x0  nop
    ctx->pc = 0x290948u;
    // NOP
    // 0x29094c: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x29094Cu;
    {
        const bool branch_taken_0x29094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29094Cu;
        // 0x290950: 0xe4601c08  swc1        $f0, 0x1C08($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7176), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29094c) {
            ctx->pc = 0x29081Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29081c;
        }
    }
    ctx->pc = 0x290954u;
label_290954:
    // 0x290954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x290954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_290958:
    // 0x290958: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x290958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x29095c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x29095cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x290960: 0x3e00008  jr          $ra
    ctx->pc = 0x290960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x290964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290960u;
        // 0x290964: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x290960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x290968u;
    // 0x290968: 0x0  nop
    ctx->pc = 0x290968u;
    // NOP
    // 0x29096c: 0x0  nop
    ctx->pc = 0x29096cu;
    // NOP
    ctx->pc = 0x290970u;
}
