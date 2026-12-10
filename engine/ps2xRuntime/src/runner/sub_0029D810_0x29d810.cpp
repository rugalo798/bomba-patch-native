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

// Function: sub_0029D810
// Address: 0x29d810 - 0x29de00
void sub_0029D810_0x29d810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029D810_0x29d810");
#endif

    switch (ctx->pc) {
        case 0x29d830u: goto label_29d830;
        case 0x29d84cu: goto label_29d84c;
        case 0x29d878u: goto label_29d878;
        case 0x29d8c0u: goto label_29d8c0;
        case 0x29d8dcu: goto label_29d8dc;
        case 0x29d904u: goto label_29d904;
        case 0x29d920u: goto label_29d920;
        case 0x29d970u: goto label_29d970;
        case 0x29d98cu: goto label_29d98c;
        case 0x29d9acu: goto label_29d9ac;
        case 0x29d9c8u: goto label_29d9c8;
        case 0x29d9f0u: goto label_29d9f0;
        case 0x29da0cu: goto label_29da0c;
        case 0x29da3cu: goto label_29da3c;
        case 0x29da68u: goto label_29da68;
        case 0x29da84u: goto label_29da84;
        case 0x29dad8u: goto label_29dad8;
        case 0x29daf4u: goto label_29daf4;
        case 0x29db20u: goto label_29db20;
        case 0x29db28u: goto label_29db28;
        case 0x29db34u: goto label_29db34;
        case 0x29db40u: goto label_29db40;
        case 0x29db4cu: goto label_29db4c;
        case 0x29db58u: goto label_29db58;
        case 0x29db60u: goto label_29db60;
        case 0x29db90u: goto label_29db90;
        case 0x29dbccu: goto label_29dbcc;
        case 0x29dcd0u: goto label_29dcd0;
        case 0x29dce8u: goto label_29dce8;
        case 0x29dd00u: goto label_29dd00;
        case 0x29ddc0u: goto label_29ddc0;
        default: break;
    }

    ctx->pc = 0x29d810u;

    // 0x29d810: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x29d810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x29d814: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x29d814u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x29d818: 0x0  nop
    ctx->pc = 0x29d818u;
    // NOP
    // 0x29d81c: 0x46046036  c.le.s      $f12, $f4
    ctx->pc = 0x29d81cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d820: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D820u;
    {
        const bool branch_taken_0x29d820 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d820) {
            ctx->pc = 0x29D830u;
            goto label_29d830;
        }
    }
    ctx->pc = 0x29D828u;
    // 0x29d828: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29D828u;
    {
        const bool branch_taken_0x29d828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D828u;
        // 0x29d82c: 0x3c033e4c  lui         $v1, 0x3E4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d828) {
            ctx->pc = 0x29D850u;
            goto label_29d850;
        }
    }
    ctx->pc = 0x29D830u;
label_29d830:
    // 0x29d830: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x29d830u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x29d834: 0x0  nop
    ctx->pc = 0x29d834u;
    // NOP
    // 0x29d838: 0x46046034  c.lt.s      $f12, $f4
    ctx->pc = 0x29d838u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d83c: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29D83Cu;
    {
        const bool branch_taken_0x29d83c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d83c) {
            ctx->pc = 0x29D840u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D83Cu;
            // 0x29d840: 0x46006106  mov.s       $f4, $f12 (Delay Slot)
            ctx->f[4] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D84Cu;
            goto label_29d84c;
        }
    }
    ctx->pc = 0x29D844u;
    // 0x29d844: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29D844u;
    {
        const bool branch_taken_0x29d844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d844) {
            ctx->pc = 0x29D84Cu;
            goto label_29d84c;
        }
    }
    ctx->pc = 0x29D84Cu;
label_29d84c:
    // 0x29d84c: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x29d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
label_29d850:
    // 0x29d850: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x29d850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x29d854: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29d854u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d858: 0x0  nop
    ctx->pc = 0x29d858u;
    // NOP
    // 0x29d85c: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x29d85cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d860: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x29D860u;
    {
        const bool branch_taken_0x29d860 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d860) {
            ctx->pc = 0x29D864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D860u;
            // 0x29d864: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D878u;
            goto label_29d878;
        }
    }
    ctx->pc = 0x29D868u;
    // 0x29d868: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x29d868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x29d86c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29d86cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d870: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29D870u;
    {
        const bool branch_taken_0x29d870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D870u;
        // 0x29d874: 0x46040142  mul.s       $f5, $f0, $f4 (Delay Slot)
        ctx->f[5] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d870) {
            ctx->pc = 0x29D87Cu;
            goto label_29d87c;
        }
    }
    ctx->pc = 0x29D878u;
label_29d878:
    // 0x29d878: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x29d878u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
label_29d87c:
    // 0x29d87c: 0x3c044000  lui         $a0, 0x4000
    ctx->pc = 0x29d87cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16384 << 16));
    // 0x29d880: 0x3c033fe6  lui         $v1, 0x3FE6
    ctx->pc = 0x29d880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16358 << 16));
    // 0x29d884: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29d884u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d888: 0x34636666  ori         $v1, $v1, 0x6666
    ctx->pc = 0x29d888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26214);
    // 0x29d88c: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x29d88cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x29d890: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x29d890u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x29d894: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x29d894u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d898: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x29D898u;
    {
        const bool branch_taken_0x29d898 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d898) {
            ctx->pc = 0x29D89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D898u;
            // 0x29d89c: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D8A0u;
            goto label_29d8a0;
        }
    }
    ctx->pc = 0x29D8A0u;
label_29d8a0:
    // 0x29d8a0: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x29d8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x29d8a4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29d8a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29d8a8: 0x0  nop
    ctx->pc = 0x29d8a8u;
    // NOP
    // 0x29d8ac: 0x46022036  c.le.s      $f4, $f2
    ctx->pc = 0x29d8acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d8b0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D8B0u;
    {
        const bool branch_taken_0x29d8b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d8b0) {
            ctx->pc = 0x29D8C0u;
            goto label_29d8c0;
        }
    }
    ctx->pc = 0x29D8B8u;
    // 0x29d8b8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29D8B8u;
    {
        const bool branch_taken_0x29d8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D8B8u;
        // 0x29d8bc: 0x3c0440a0  lui         $a0, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d8b8) {
            ctx->pc = 0x29D8E0u;
            goto label_29d8e0;
        }
    }
    ctx->pc = 0x29D8C0u;
label_29d8c0:
    // 0x29d8c0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29d8c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29d8c4: 0x0  nop
    ctx->pc = 0x29d8c4u;
    // NOP
    // 0x29d8c8: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x29d8c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d8cc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29D8CCu;
    {
        const bool branch_taken_0x29d8cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d8cc) {
            ctx->pc = 0x29D8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D8CCu;
            // 0x29d8d0: 0x46002086  mov.s       $f2, $f4 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D8DCu;
            goto label_29d8dc;
        }
    }
    ctx->pc = 0x29D8D4u;
    // 0x29d8d4: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29D8D4u;
    {
        const bool branch_taken_0x29d8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d8d4) {
            ctx->pc = 0x29D8DCu;
            goto label_29d8dc;
        }
    }
    ctx->pc = 0x29D8DCu;
label_29d8dc:
    // 0x29d8dc: 0x3c0440a0  lui         $a0, 0x40A0
    ctx->pc = 0x29d8dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
label_29d8e0:
    // 0x29d8e0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29d8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29d8e4: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29d8e4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29d8e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29d8e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d8ec: 0x0  nop
    ctx->pc = 0x29d8ecu;
    // NOP
    // 0x29d8f0: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x29d8f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d8f4: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D8F4u;
    {
        const bool branch_taken_0x29d8f4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D8F4u;
        // 0x29d8f8: 0x46020842  mul.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d8f4) {
            ctx->pc = 0x29D904u;
            goto label_29d904;
        }
    }
    ctx->pc = 0x29D8FCu;
    // 0x29d8fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29D8FCu;
    {
        const bool branch_taken_0x29d8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d8fc) {
            ctx->pc = 0x29D920u;
            goto label_29d920;
        }
    }
    ctx->pc = 0x29D904u;
label_29d904:
    // 0x29d904: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29d904u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d908: 0x0  nop
    ctx->pc = 0x29d908u;
    // NOP
    // 0x29d90c: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x29d90cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d910: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29D910u;
    {
        const bool branch_taken_0x29d910 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d910) {
            ctx->pc = 0x29D914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D910u;
            // 0x29d914: 0x46002806  mov.s       $f0, $f5 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[5]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D920u;
            goto label_29d920;
        }
    }
    ctx->pc = 0x29D918u;
    // 0x29d918: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29D918u;
    {
        const bool branch_taken_0x29d918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d918) {
            ctx->pc = 0x29D920u;
            goto label_29d920;
        }
    }
    ctx->pc = 0x29D920u;
label_29d920:
    // 0x29d920: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d924: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29d924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29d928: 0xe4621b44  swc1        $f2, 0x1B44($v1)
    ctx->pc = 0x29d928u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B44u, _value); } while (0); }
    // 0x29d92c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d92cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d930: 0xe4611b54  swc1        $f1, 0x1B54($v1)
    ctx->pc = 0x29d930u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B54u, _value); } while (0); }
    // 0x29d934: 0xe4821b40  swc1        $f2, 0x1B40($a0)
    ctx->pc = 0x29d934u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B40u, _value); } while (0); }
    // 0x29d938: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d93c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29d93cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29d940: 0xe4601b64  swc1        $f0, 0x1B64($v1)
    ctx->pc = 0x29d940u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B64u, _value); } while (0); }
    // 0x29d944: 0xe4811b50  swc1        $f1, 0x1B50($a0)
    ctx->pc = 0x29d944u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B50u, _value); } while (0); }
    // 0x29d948: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d948u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d94c: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29d94cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29d950: 0xe4631b74  swc1        $f3, 0x1B74($v1)
    ctx->pc = 0x29d950u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B74u, _value); } while (0); }
    // 0x29d954: 0xe4801b60  swc1        $f0, 0x1B60($a0)
    ctx->pc = 0x29d954u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B60u, _value); } while (0); }
    // 0x29d958: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d958u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d95c: 0xc4601b80  lwc1        $f0, 0x1B80($v1)
    ctx->pc = 0x29d95cu;
    { uint32_t bits = FAST_READ32(0x5C1B80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d960: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29d960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29d964: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x29d964u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d968: 0x4500006f  bc1f        . + 4 + (0x6F << 2)
    ctx->pc = 0x29D968u;
    {
        const bool branch_taken_0x29d968 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29D96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D968u;
        // 0x29d96c: 0xe4831b70  swc1        $f3, 0x1B70($a0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7024), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d968) {
            ctx->pc = 0x29DB28u;
            goto label_29db28;
        }
    }
    ctx->pc = 0x29D970u;
label_29d970:
    // 0x29d970: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29d970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29d974: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29d974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29d978: 0xc4811b44  lwc1        $f1, 0x1B44($a0)
    ctx->pc = 0x29d978u;
    { uint32_t bits = FAST_READ32(0x5C1B44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29d97c: 0xc4601b84  lwc1        $f0, 0x1B84($v1)
    ctx->pc = 0x29d97cu;
    { uint32_t bits = FAST_READ32(0x5C1B84u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29d980: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29d980u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d984: 0x4500006b  bc1f        . + 4 + (0x6B << 2)
    ctx->pc = 0x29D984u;
    {
        const bool branch_taken_0x29d984 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d984) {
            ctx->pc = 0x29DB34u;
            goto label_29db34;
        }
    }
    ctx->pc = 0x29D98Cu;
label_29d98c:
    // 0x29d98c: 0x3c0342f0  lui         $v1, 0x42F0
    ctx->pc = 0x29d98cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17136 << 16));
    // 0x29d990: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x29d990u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29d994: 0x0  nop
    ctx->pc = 0x29d994u;
    // NOP
    // 0x29d998: 0x46022036  c.le.s      $f4, $f2
    ctx->pc = 0x29d998u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d99c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D99Cu;
    {
        const bool branch_taken_0x29d99c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d99c) {
            ctx->pc = 0x29D9ACu;
            goto label_29d9ac;
        }
    }
    ctx->pc = 0x29D9A4u;
    // 0x29d9a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29D9A4u;
    {
        const bool branch_taken_0x29d9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29D9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D9A4u;
        // 0x29d9a8: 0x3c0440a0  lui         $a0, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d9a4) {
            ctx->pc = 0x29D9CCu;
            goto label_29d9cc;
        }
    }
    ctx->pc = 0x29D9ACu;
label_29d9ac:
    // 0x29d9ac: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x29d9acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x29d9b0: 0x0  nop
    ctx->pc = 0x29d9b0u;
    // NOP
    // 0x29d9b4: 0x46022034  c.lt.s      $f4, $f2
    ctx->pc = 0x29d9b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d9b8: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29D9B8u;
    {
        const bool branch_taken_0x29d9b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d9b8) {
            ctx->pc = 0x29D9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D9B8u;
            // 0x29d9bc: 0x46002086  mov.s       $f2, $f4 (Delay Slot)
            ctx->f[2] = FPU_MOV_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29D9C8u;
            goto label_29d9c8;
        }
    }
    ctx->pc = 0x29D9C0u;
    // 0x29d9c0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29D9C0u;
    {
        const bool branch_taken_0x29d9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d9c0) {
            ctx->pc = 0x29D9C8u;
            goto label_29d9c8;
        }
    }
    ctx->pc = 0x29D9C8u;
label_29d9c8:
    // 0x29d9c8: 0x3c0440a0  lui         $a0, 0x40A0
    ctx->pc = 0x29d9c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
label_29d9cc:
    // 0x29d9cc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x29d9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x29d9d0: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x29d9d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29d9d4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x29d9d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d9d8: 0x0  nop
    ctx->pc = 0x29d9d8u;
    // NOP
    // 0x29d9dc: 0x46002836  c.le.s      $f5, $f0
    ctx->pc = 0x29d9dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d9e0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29D9E0u;
    {
        const bool branch_taken_0x29d9e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29D9E0u;
        // 0x29d9e4: 0x46020842  mul.s       $f1, $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29d9e0) {
            ctx->pc = 0x29D9F0u;
            goto label_29d9f0;
        }
    }
    ctx->pc = 0x29D9E8u;
    // 0x29d9e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29D9E8u;
    {
        const bool branch_taken_0x29d9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29d9e8) {
            ctx->pc = 0x29DA0Cu;
            goto label_29da0c;
        }
    }
    ctx->pc = 0x29D9F0u;
label_29d9f0:
    // 0x29d9f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29d9f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29d9f4: 0x0  nop
    ctx->pc = 0x29d9f4u;
    // NOP
    // 0x29d9f8: 0x46002834  c.lt.s      $f5, $f0
    ctx->pc = 0x29d9f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29d9fc: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29D9FCu;
    {
        const bool branch_taken_0x29d9fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29d9fc) {
            ctx->pc = 0x29DA00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29D9FCu;
            // 0x29da00: 0x46002806  mov.s       $f0, $f5 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[5]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29DA0Cu;
            goto label_29da0c;
        }
    }
    ctx->pc = 0x29DA04u;
    // 0x29da04: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29DA04u;
    {
        const bool branch_taken_0x29da04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29da04) {
            ctx->pc = 0x29DA0Cu;
            goto label_29da0c;
        }
    }
    ctx->pc = 0x29DA0Cu;
label_29da0c:
    // 0x29da0c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29da0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29da10: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29da10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29da14: 0xe4611b58  swc1        $f1, 0x1B58($v1)
    ctx->pc = 0x29da14u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B58u, _value); } while (0); }
    // 0x29da18: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29da18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29da1c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29da1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29da20: 0xe4601b68  swc1        $f0, 0x1B68($v1)
    ctx->pc = 0x29da20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B68u, _value); } while (0); }
    // 0x29da24: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29da24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29da28: 0xc4601b88  lwc1        $f0, 0x1B88($v1)
    ctx->pc = 0x29da28u;
    { uint32_t bits = FAST_READ32(0x5C1B88u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29da2c: 0xe4a21b48  swc1        $f2, 0x1B48($a1)
    ctx->pc = 0x29da2cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B48u, _value); } while (0); }
    // 0x29da30: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x29da30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29da34: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x29DA34u;
    {
        const bool branch_taken_0x29da34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x29DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DA34u;
        // 0x29da38: 0xe4831b78  swc1        $f3, 0x1B78($a0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 7032), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29da34) {
            ctx->pc = 0x29DB40u;
            goto label_29db40;
        }
    }
    ctx->pc = 0x29DA3Cu;
label_29da3c:
    // 0x29da3c: 0x3c043fc0  lui         $a0, 0x3FC0
    ctx->pc = 0x29da3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16320 << 16));
    // 0x29da40: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x29da40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x29da44: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29da44u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29da48: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x29da48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29da4c: 0x0  nop
    ctx->pc = 0x29da4cu;
    // NOP
    // 0x29da50: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x29da50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x29da54: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29da54u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29da58: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29DA58u;
    {
        const bool branch_taken_0x29da58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29da58) {
            ctx->pc = 0x29DA68u;
            goto label_29da68;
        }
    }
    ctx->pc = 0x29DA60u;
    // 0x29da60: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x29DA60u;
    {
        const bool branch_taken_0x29da60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DA60u;
        // 0x29da64: 0x3c0440a0  lui         $a0, 0x40A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29da60) {
            ctx->pc = 0x29DA88u;
            goto label_29da88;
        }
    }
    ctx->pc = 0x29DA68u;
label_29da68:
    // 0x29da68: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x29da68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29da6c: 0x0  nop
    ctx->pc = 0x29da6cu;
    // NOP
    // 0x29da70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x29da70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29da74: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29DA74u;
    {
        const bool branch_taken_0x29da74 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29da74) {
            ctx->pc = 0x29DA78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29DA74u;
            // 0x29da78: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29DA84u;
            goto label_29da84;
        }
    }
    ctx->pc = 0x29DA7Cu;
    // 0x29da7c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29DA7Cu;
    {
        const bool branch_taken_0x29da7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29da7c) {
            ctx->pc = 0x29DA84u;
            goto label_29da84;
        }
    }
    ctx->pc = 0x29DA84u;
label_29da84:
    // 0x29da84: 0x3c0440a0  lui         $a0, 0x40A0
    ctx->pc = 0x29da84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16544 << 16));
label_29da88:
    // 0x29da88: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29da88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29da8c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29da8cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29da90: 0x0  nop
    ctx->pc = 0x29da90u;
    // NOP
    // 0x29da94: 0xe4611b4c  swc1        $f1, 0x1B4C($v1)
    ctx->pc = 0x29da94u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B4Cu, _value); } while (0); }
    // 0x29da98: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x29da98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x29da9c: 0x3c043f4c  lui         $a0, 0x3F4C
    ctx->pc = 0x29da9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16204 << 16));
    // 0x29daa0: 0x3485cccd  ori         $a1, $a0, 0xCCCD
    ctx->pc = 0x29daa0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x29daa4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29daa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29daa8: 0x3c04447a  lui         $a0, 0x447A
    ctx->pc = 0x29daa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17530 << 16));
    // 0x29daac: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x29daacu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29dab0: 0x0  nop
    ctx->pc = 0x29dab0u;
    // NOP
    // 0x29dab4: 0xe4601b5c  swc1        $f0, 0x1B5C($v1)
    ctx->pc = 0x29dab4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B5Cu, _value); } while (0); }
    // 0x29dab8: 0x46050842  mul.s       $f1, $f1, $f5
    ctx->pc = 0x29dab8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[5]);
    // 0x29dabc: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x29dabcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29dac0: 0x0  nop
    ctx->pc = 0x29dac0u;
    // NOP
    // 0x29dac4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x29dac4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29dac8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x29DAC8u;
    {
        const bool branch_taken_0x29dac8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x29dac8) {
            ctx->pc = 0x29DAD8u;
            goto label_29dad8;
        }
    }
    ctx->pc = 0x29DAD0u;
    // 0x29dad0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x29DAD0u;
    {
        const bool branch_taken_0x29dad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29dad0) {
            ctx->pc = 0x29DAF4u;
            goto label_29daf4;
        }
    }
    ctx->pc = 0x29DAD8u;
label_29dad8:
    // 0x29dad8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29dad8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29dadc: 0x0  nop
    ctx->pc = 0x29dadcu;
    // NOP
    // 0x29dae0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x29dae0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29dae4: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x29DAE4u;
    {
        const bool branch_taken_0x29dae4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29dae4) {
            ctx->pc = 0x29DAE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29DAE4u;
            // 0x29dae8: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x29DAF4u;
            goto label_29daf4;
        }
    }
    ctx->pc = 0x29DAECu;
    // 0x29daec: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x29DAECu;
    {
        const bool branch_taken_0x29daec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29daec) {
            ctx->pc = 0x29DAF4u;
            goto label_29daf4;
        }
    }
    ctx->pc = 0x29DAF4u;
label_29daf4:
    // 0x29daf4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29daf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29daf8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29daf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dafc: 0xe4801b6c  swc1        $f0, 0x1B6C($a0)
    ctx->pc = 0x29dafcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B6Cu, _value); } while (0); }
    // 0x29db00: 0xe4631b7c  swc1        $f3, 0x1B7C($v1)
    ctx->pc = 0x29db00u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1B7Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1B7Cu, _value); } while (0); }
    // 0x29db04: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29db04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29db08: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db0c: 0xc4811b4c  lwc1        $f1, 0x1B4C($a0)
    ctx->pc = 0x29db0cu;
    { uint32_t bits = FAST_READ32(0x5C1B4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29db10: 0xc4601b8c  lwc1        $f0, 0x1B8C($v1)
    ctx->pc = 0x29db10u;
    { uint32_t bits = FAST_READ32(0x5C1B8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29db14: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x29db14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29db18: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x29DB18u;
    {
        const bool branch_taken_0x29db18 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x29db18) {
            ctx->pc = 0x29DB4Cu;
            goto label_29db4c;
        }
    }
    ctx->pc = 0x29DB20u;
label_29db20:
    // 0x29db20: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x29DB20u;
    {
        const bool branch_taken_0x29db20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x29db20) {
            ctx->pc = 0x29DB58u;
            goto label_29db58;
        }
    }
    ctx->pc = 0x29DB28u;
label_29db28:
    // 0x29db28: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db2c: 0x1000ff90  b           . + 4 + (-0x70 << 2)
    ctx->pc = 0x29DB2Cu;
    {
        const bool branch_taken_0x29db2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DB2Cu;
        // 0x29db30: 0xe4621b80  swc1        $f2, 0x1B80($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7040), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29db2c) {
            ctx->pc = 0x29D970u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29d970;
        }
    }
    ctx->pc = 0x29DB34u;
label_29db34:
    // 0x29db34: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db38: 0x1000ff94  b           . + 4 + (-0x6C << 2)
    ctx->pc = 0x29DB38u;
    {
        const bool branch_taken_0x29db38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DB38u;
        // 0x29db3c: 0xe4611b84  swc1        $f1, 0x1B84($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7044), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29db38) {
            ctx->pc = 0x29D98Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29d98c;
        }
    }
    ctx->pc = 0x29DB40u;
label_29db40:
    // 0x29db40: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db44: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
    ctx->pc = 0x29DB44u;
    {
        const bool branch_taken_0x29db44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DB44u;
        // 0x29db48: 0xe4621b88  swc1        $f2, 0x1B88($v1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7048), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29db44) {
            ctx->pc = 0x29DA3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29da3c;
        }
    }
    ctx->pc = 0x29DB4Cu;
label_29db4c:
    // 0x29db4c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db50: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x29DB50u;
    {
        const bool branch_taken_0x29db50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DB50u;
        // 0x29db54: 0xe4611b8c  swc1        $f1, 0x1B8C($v1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 7052), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29db50) {
            ctx->pc = 0x29DB20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29db20;
        }
    }
    ctx->pc = 0x29DB58u;
label_29db58:
    // 0x29db58: 0x3e00008  jr          $ra
    ctx->pc = 0x29DB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DB60u;
label_29db60:
    // 0x29db60: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db64: 0xe46c1710  swc1        $f12, 0x1710($v1)
    ctx->pc = 0x29db64u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1710u, _value); } while (0); }
    // 0x29db68: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db6c: 0xe46d1714  swc1        $f13, 0x1714($v1)
    ctx->pc = 0x29db6cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1714u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1714u, _value); } while (0); }
    // 0x29db70: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db74: 0xe46e1718  swc1        $f14, 0x1718($v1)
    ctx->pc = 0x29db74u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1718u, _value); } while (0); }
    // 0x29db78: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29db78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29db7c: 0x3e00008  jr          $ra
    ctx->pc = 0x29DB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29DB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DB7Cu;
        // 0x29db80: 0xac60171c  sw          $zero, 0x171C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5916), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DB84u;
    // 0x29db84: 0x0  nop
    ctx->pc = 0x29db84u;
    // NOP
    // 0x29db88: 0x0  nop
    ctx->pc = 0x29db88u;
    // NOP
    // 0x29db8c: 0x0  nop
    ctx->pc = 0x29db8cu;
    // NOP
label_29db90:
    // 0x29db90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x29db90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x29db94: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x29db94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x29db98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x29db98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x29db9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x29db9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x29dba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x29dba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x29dba4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x29dba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x29dba8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x29dba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x29dbac: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x29dbacu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x29dbb0: 0x32030004  andi        $v1, $s0, 0x4
    ctx->pc = 0x29dbb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)4);
    // 0x29dbb4: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x29DBB4u;
    {
        const bool branch_taken_0x29dbb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29dbb4) {
            ctx->pc = 0x29DC94u;
            goto label_29dc94;
        }
    }
    ctx->pc = 0x29DBBCu;
    // 0x29dbbc: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29dbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29dbc0: 0xc44c1c00  lwc1        $f12, 0x1C00($v0)
    ctx->pc = 0x29dbc0u;
    { uint32_t bits = FAST_READ32(0x5C1C00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x29dbc4: 0xc0a693c  jal         func_29A4F0
    ctx->pc = 0x29DBC4u;
    SET_GPR_U32(ctx, 31, 0x29DBCCu);
    ctx->pc = 0x29DBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DBC4u;
    // 0x29dbc8: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A4F0u, 0x29DBC4u, 0x29DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DBCCu;
label_29dbcc:
    // 0x29dbcc: 0xc7a20074  lwc1        $f2, 0x74($sp)
    ctx->pc = 0x29dbccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29dbd0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x29dbd0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29dbd4: 0xc7a30070  lwc1        $f3, 0x70($sp)
    ctx->pc = 0x29dbd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29dbd8: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x29dbd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29dbdc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x29DBDCu;
    {
        const bool branch_taken_0x29dbdc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29DBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DBDCu;
        // 0x29dbe0: 0xc7a10078  lwc1        $f1, 0x78($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dbdc) {
            ctx->pc = 0x29DBE8u;
            goto label_29dbe8;
        }
    }
    ctx->pc = 0x29DBE4u;
    // 0x29dbe4: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x29dbe4u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_29dbe8:
    // 0x29dbe8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dbec: 0x3c054396  lui         $a1, 0x4396
    ctx->pc = 0x29dbecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17302 << 16));
    // 0x29dbf0: 0xe4631400  swc1        $f3, 0x1400($v1)
    ctx->pc = 0x29dbf0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1400u, _value); } while (0); }
    // 0x29dbf4: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29dbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29dbf8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dbfc: 0xe4611408  swc1        $f1, 0x1408($v1)
    ctx->pc = 0x29dbfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1408u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1408u, _value); } while (0); }
    // 0x29dc00: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc04: 0xac65140c  sw          $a1, 0x140C($v1)
    ctx->pc = 0x29dc04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C140Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C140Cu, _value); } while (0);
    // 0x29dc08: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x29dc08u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29dc0c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc10: 0xe46313f0  swc1        $f3, 0x13F0($v1)
    ctx->pc = 0x29dc10u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13F0u, _value); } while (0); }
    // 0x29dc14: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc18: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x29dc18u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x29dc1c: 0xe4821404  swc1        $f2, 0x1404($a0)
    ctx->pc = 0x29dc1cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1404u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1404u, _value); } while (0); }
    // 0x29dc20: 0xe46113f8  swc1        $f1, 0x13F8($v1)
    ctx->pc = 0x29dc20u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13F8u, _value); } while (0); }
    // 0x29dc24: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29dc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29dc28: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc2c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x29dc2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x29dc30: 0xac6513fc  sw          $a1, 0x13FC($v1)
    ctx->pc = 0x29dc30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x5C13FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13FCu, _value); } while (0);
    // 0x29dc34: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x29DC34u;
    {
        const bool branch_taken_0x29dc34 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x29DC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DC34u;
        // 0x29dc38: 0xe48213f4  swc1        $f2, 0x13F4($a0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 5108), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dc34) {
            ctx->pc = 0x29DC48u;
            goto label_29dc48;
        }
    }
    ctx->pc = 0x29DC3Cu;
    // 0x29dc3c: 0x46001007  neg.s       $f0, $f2
    ctx->pc = 0x29dc3cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[2]);
    // 0x29dc40: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc44: 0xe46013fc  swc1        $f0, 0x13FC($v1)
    ctx->pc = 0x29dc44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C13FCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C13FCu, _value); } while (0); }
label_29dc48:
    // 0x29dc48: 0x3c044396  lui         $a0, 0x4396
    ctx->pc = 0x29dc48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17302 << 16));
    // 0x29dc4c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc50: 0xac641410  sw          $a0, 0x1410($v1)
    ctx->pc = 0x29dc50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C1410u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1410u, _value); } while (0);
    // 0x29dc54: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc58: 0x906413b0  lbu         $a0, 0x13B0($v1)
    ctx->pc = 0x29dc58u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C13B0u));
    // 0x29dc5c: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x29dc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x29dc60: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x29DC60u;
    {
        const bool branch_taken_0x29dc60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x29dc60) {
            ctx->pc = 0x29DC7Cu;
            goto label_29dc7c;
        }
    }
    ctx->pc = 0x29DC68u;
    // 0x29dc68: 0x3c04005c  lui         $a0, 0x5C
    ctx->pc = 0x29dc68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)92 << 16));
    // 0x29dc6c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc70: 0x948413b6  lhu         $a0, 0x13B6($a0)
    ctx->pc = 0x29dc70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x5C13B6u));
    // 0x29dc74: 0x3084feff  andi        $a0, $a0, 0xFEFF
    ctx->pc = 0x29dc74u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65279);
    // 0x29dc78: 0xa46413b6  sh          $a0, 0x13B6($v1)
    ctx->pc = 0x29dc78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B6u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C13B6u, _value); } while (0);
label_29dc7c:
    // 0x29dc7c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x29dc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x29dc80: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc84: 0xa06413b0  sb          $a0, 0x13B0($v1)
    ctx->pc = 0x29dc84u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B0u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B0u, _value); } while (0);
    // 0x29dc88: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29dc88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29dc8c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29dc8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dc90: 0xa06413b4  sb          $a0, 0x13B4($v1)
    ctx->pc = 0x29dc90u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B4u, _value); } while (0);
label_29dc94:
    // 0x29dc94: 0x32030008  andi        $v1, $s0, 0x8
    ctx->pc = 0x29dc94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)8);
    // 0x29dc98: 0x10600051  beqz        $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x29DC98u;
    {
        const bool branch_taken_0x29dc98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x29dc98) {
            ctx->pc = 0x29DDE0u;
            goto label_29dde0;
        }
    }
    ctx->pc = 0x29DCA0u;
    // 0x29dca0: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29dca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29dca4: 0x27b30078  addiu       $s3, $sp, 0x78
    ctx->pc = 0x29dca4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x29dca8: 0x904413b5  lbu         $a0, 0x13B5($v0)
    ctx->pc = 0x29dca8u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C13B5u));
    // 0x29dcac: 0x27b20074  addiu       $s2, $sp, 0x74
    ctx->pc = 0x29dcacu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x29dcb0: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x29dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x29dcb4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x29dcb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29dcb8: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x29dcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x29dcbc: 0x4082a  slt         $at, $zero, $a0
    ctx->pc = 0x29dcbcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x29dcc0: 0x10200020  beqz        $at, . + 4 + (0x20 << 2)
    ctx->pc = 0x29DCC0u;
    {
        const bool branch_taken_0x29dcc0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DCC0u;
        // 0x29dcc4: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dcc0) {
            ctx->pc = 0x29DD44u;
            goto label_29dd44;
        }
    }
    ctx->pc = 0x29DCC8u;
    // 0x29dcc8: 0x27b10064  addiu       $s1, $sp, 0x64
    ctx->pc = 0x29dcc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x29dccc: 0x27b00068  addiu       $s0, $sp, 0x68
    ctx->pc = 0x29dcccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
label_29dcd0:
    // 0x29dcd0: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x29dcd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x29dcd4: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x29dcd4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x29dcd8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29DCD8u;
    {
        const bool branch_taken_0x29dcd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29dcd8) {
            ctx->pc = 0x29DCE8u;
            goto label_29dce8;
        }
    }
    ctx->pc = 0x29DCE0u;
    // 0x29dce0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29DCE0u;
    {
        const bool branch_taken_0x29dce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DCE0u;
        // 0x29dce4: 0x2405001d  addiu       $a1, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dce0) {
            ctx->pc = 0x29DCF8u;
            goto label_29dcf8;
        }
    }
    ctx->pc = 0x29DCE8u;
label_29dce8:
    // 0x29dce8: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29dce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29dcec: 0x244213a0  addiu       $v0, $v0, 0x13A0
    ctx->pc = 0x29dcecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5024));
    // 0x29dcf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x29dcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x29dcf4: 0x90450012  lbu         $a1, 0x12($v0)
    ctx->pc = 0x29dcf4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
label_29dcf8:
    // 0x29dcf8: 0xc0a5770  jal         func_295DC0
    ctx->pc = 0x29DCF8u;
    SET_GPR_U32(ctx, 31, 0x29DD00u);
    ctx->pc = 0x29DCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DCF8u;
    // 0x29dcfc: 0x27a40060  addiu       $a0, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x295DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295DC0u, 0x29DCF8u, 0x29DD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DD00u;
label_29dd00:
    // 0x29dd00: 0xc7a50070  lwc1        $f5, 0x70($sp)
    ctx->pc = 0x29dd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x29dd04: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29dd08: 0xc7a40060  lwc1        $f4, 0x60($sp)
    ctx->pc = 0x29dd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x29dd0c: 0x904413b5  lbu         $a0, 0x13B5($v0)
    ctx->pc = 0x29dd0cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C13B5u));
    // 0x29dd10: 0xc6430000  lwc1        $f3, 0x0($s2)
    ctx->pc = 0x29dd10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x29dd14: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x29dd14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x29dd18: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x29dd18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29dd1c: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x29dd1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29dd20: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x29dd20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29dd24: 0x46042900  add.s       $f4, $f5, $f4
    ctx->pc = 0x29dd24u;
    ctx->f[4] = FPU_ADD_S(ctx->f[5], ctx->f[4]);
    // 0x29dd28: 0x284102a  slt         $v0, $s4, $a0
    ctx->pc = 0x29dd28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x29dd2c: 0x46021880  add.s       $f2, $f3, $f2
    ctx->pc = 0x29dd2cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x29dd30: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x29dd30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x29dd34: 0xe7a40070  swc1        $f4, 0x70($sp)
    ctx->pc = 0x29dd34u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x29dd38: 0xe6420000  swc1        $f2, 0x0($s2)
    ctx->pc = 0x29dd38u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x29dd3c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x29DD3Cu;
    {
        const bool branch_taken_0x29dd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29DD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DD3Cu;
        // 0x29dd40: 0xe6600000  swc1        $f0, 0x0($s3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x29dd3c) {
            ctx->pc = 0x29DCD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_29dcd0;
        }
    }
    ctx->pc = 0x29DD44u;
label_29dd44:
    // 0x29dd44: 0x2a810002  slti        $at, $s4, 0x2
    ctx->pc = 0x29dd44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x29dd48: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x29DD48u;
    {
        const bool branch_taken_0x29dd48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x29dd48) {
            ctx->pc = 0x29DD84u;
            goto label_29dd84;
        }
    }
    ctx->pc = 0x29DD50u;
    // 0x29dd50: 0x44940000  mtc1        $s4, $f0
    ctx->pc = 0x29dd50u;
    { uint32_t bits = GPR_U32(ctx, 20); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x29dd54: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x29dd54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x29dd58: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x29dd58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x29dd5c: 0x0  nop
    ctx->pc = 0x29dd5cu;
    // NOP
    // 0x29dd60: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29dd60u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x29dd64: 0x27a20070  addiu       $v0, $sp, 0x70
    ctx->pc = 0x29dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x29dd68: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x29dd68u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x29dd6c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x29dd6cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x29dd70: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x29dd70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x29dd74: 0x0  nop
    ctx->pc = 0x29dd74u;
    // NOP
    // 0x29dd78: 0x48a32800  qmtc2.ni    $v1, $vf5
    ctx->pc = 0x29dd78u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x29dd7c: 0x4be52198  vmulx.xyzw  $vf6, $vf4, $vf5x
    ctx->pc = 0x29dd7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x29dd80: 0xf8460000  sqc2        $vf6, 0x0($v0)
    ctx->pc = 0x29dd80u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[6]));
label_29dd84:
    // 0x29dd84: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x29dd84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x29dd88: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29dd8c: 0xac44142c  sw          $a0, 0x142C($v0)
    ctx->pc = 0x29dd8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C142Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C142Cu, _value); } while (0);
    // 0x29dd90: 0xc6410000  lwc1        $f1, 0x0($s2)
    ctx->pc = 0x29dd90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x29dd94: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x29dd94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x29dd98: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x29dd98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x29dd9c: 0xc7a20070  lwc1        $f2, 0x70($sp)
    ctx->pc = 0x29dd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x29dda0: 0x904413b2  lbu         $a0, 0x13B2($v0)
    ctx->pc = 0x29dda0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)FAST_READ8(0x5C13B2u));
    // 0x29dda4: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x29dda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29dda8: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x29dda8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x29ddac: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ddacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ddb0: 0xe4a11424  swc1        $f1, 0x1424($a1)
    ctx->pc = 0x29ddb0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1424u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1424u, _value); } while (0); }
    // 0x29ddb4: 0xe4c21420  swc1        $f2, 0x1420($a2)
    ctx->pc = 0x29ddb4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x5C1420u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x5C1420u, _value); } while (0); }
    // 0x29ddb8: 0xc0a5748  jal         func_295D20
    ctx->pc = 0x29DDB8u;
    SET_GPR_U32(ctx, 31, 0x29DDC0u);
    ctx->pc = 0x29DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29DDB8u;
    // 0x29ddbc: 0xe4601428  swc1        $f0, 0x1428($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 5160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x295D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x295D20u, 0x29DDB8u, 0x29DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29DDC0u;
label_29ddc0:
    // 0x29ddc0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ddc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ddc4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x29ddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x29ddc8: 0xa4621430  sh          $v0, 0x1430($v1)
    ctx->pc = 0x29ddc8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x5C1430u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x5C1430u, _value); } while (0);
    // 0x29ddcc: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ddccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29ddd0: 0xa06413b2  sb          $a0, 0x13B2($v1)
    ctx->pc = 0x29ddd0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B2u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B2u, _value); } while (0);
    // 0x29ddd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x29ddd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29ddd8: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x29ddd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x29dddc: 0xa06413b5  sb          $a0, 0x13B5($v1)
    ctx->pc = 0x29dddcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x5C13B5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x5C13B5u, _value); } while (0);
label_29dde0:
    // 0x29dde0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x29dde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29dde4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x29dde4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29dde8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x29dde8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29ddec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x29ddecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29ddf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x29ddf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29ddf4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x29ddf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29ddf8: 0x3e00008  jr          $ra
    ctx->pc = 0x29DDF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29DDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29DDF8u;
        // 0x29ddfc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29DDF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29DE00u;
}
