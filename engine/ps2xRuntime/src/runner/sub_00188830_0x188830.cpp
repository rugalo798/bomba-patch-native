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

// Function: sub_00188830
// Address: 0x188830 - 0x188960
void sub_00188830_0x188830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00188830_0x188830");
#endif

    switch (ctx->pc) {
        case 0x18885cu: goto label_18885c;
        case 0x18887cu: goto label_18887c;
        case 0x1888b4u: goto label_1888b4;
        case 0x1888c0u: goto label_1888c0;
        case 0x1888e0u: goto label_1888e0;
        case 0x188900u: goto label_188900;
        case 0x188938u: goto label_188938;
        case 0x188940u: goto label_188940;
        default: break;
    }

    ctx->pc = 0x188830u;

    // 0x188830: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x188830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x188834: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x188834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x188838: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x188838u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x18883c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18883cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188840: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x188840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x188844: 0x24a59c00  addiu       $a1, $a1, -0x6400
    ctx->pc = 0x188844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941696));
    // 0x188848: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x188848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18884c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18884cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x188850: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x188850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x188854: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x188854u;
    SET_GPR_U32(ctx, 31, 0x18885Cu);
    ctx->pc = 0x188858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188854u;
    // 0x188858: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x188854u, 0x18885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18885Cu;
label_18885c:
    // 0x18885c: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x18885cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x188860: 0x3c050038  lui         $a1, 0x38
    ctx->pc = 0x188860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)56 << 16));
    // 0x188864: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x188864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x188868: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x188868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18886c: 0xac50fbd0  sw          $s0, -0x430($v0)
    ctx->pc = 0x18886cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x4FFBD0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFBD0u, _value); } while (0);
    // 0x188870: 0x24a59c6c  addiu       $a1, $a1, -0x6394
    ctx->pc = 0x188870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941804));
    // 0x188874: 0xc05fb30  jal         func_17ECC0
    ctx->pc = 0x188874u;
    SET_GPR_U32(ctx, 31, 0x18887Cu);
    ctx->pc = 0x188878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188874u;
    // 0x188878: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ECC0u, 0x188874u, 0x18887Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18887Cu;
label_18887c:
    // 0x18887c: 0x10202b  sltu        $a0, $zero, $s0
    ctx->pc = 0x18887cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x188880: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x188880u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x188884: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x188884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x188888: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x188888u;
    {
        const bool branch_taken_0x188888 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18888Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188888u;
        // 0x18888c: 0xac65fc30  sw          $a1, -0x3D0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294966320), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188888) {
            ctx->pc = 0x188894u;
            goto label_188894;
        }
    }
    ctx->pc = 0x188890u;
    // 0x188890: 0x5202b  sltu        $a0, $zero, $a1
    ctx->pc = 0x188890u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_188894:
    // 0x188894: 0x1480002a  bnez        $a0, . + 4 + (0x2A << 2)
    ctx->pc = 0x188894u;
    {
        const bool branch_taken_0x188894 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x188894) {
            ctx->pc = 0x188940u;
            goto label_188940;
        }
    }
    ctx->pc = 0x18889Cu;
    // 0x18889c: 0x3c120050  lui         $s2, 0x50
    ctx->pc = 0x18889cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)80 << 16));
    // 0x1888a0: 0x3c110038  lui         $s1, 0x38
    ctx->pc = 0x1888a0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)56 << 16));
    // 0x1888a4: 0x2652fbd0  addiu       $s2, $s2, -0x430
    ctx->pc = 0x1888a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294966224));
    // 0x1888a8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1888a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1888ac: 0x26319cf0  addiu       $s1, $s1, -0x6310
    ctx->pc = 0x1888acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941936));
    // 0x1888b0: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1888b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1888b4:
    // 0x1888b4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1888b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1888b8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1888B8u;
    {
        const bool branch_taken_0x1888b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1888b8) {
            ctx->pc = 0x1888E0u;
            goto label_1888e0;
        }
    }
    ctx->pc = 0x1888C0u;
label_1888c0:
    // 0x1888c0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1888c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1888c4: 0x2a630002  slti        $v1, $s3, 0x2
    ctx->pc = 0x1888c4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1888c8: 0x26520060  addiu       $s2, $s2, 0x60
    ctx->pc = 0x1888c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x1888cc: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x1888ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x1888d0: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1888D0u;
    {
        const bool branch_taken_0x1888d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1888D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1888D0u;
        // 0x1888d4: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1888d0) {
            ctx->pc = 0x1888B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1888b4;
        }
    }
    ctx->pc = 0x1888D8u;
    // 0x1888d8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1888D8u;
    {
        const bool branch_taken_0x1888d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1888d8) {
            ctx->pc = 0x188940u;
            goto label_188940;
        }
    }
    ctx->pc = 0x1888E0u;
label_1888e0:
    // 0x1888e0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1888e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1888e4: 0x8c42fbc0  lw          $v0, -0x440($v0)
    ctx->pc = 0x1888e4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFBC0u));
    // 0x1888e8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1888e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1888ec: 0x38430001  xori        $v1, $v0, 0x1
    ctx->pc = 0x1888ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1888f0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1888F0u;
    {
        const bool branch_taken_0x1888f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1888f0) {
            ctx->pc = 0x18891Cu;
            goto label_18891c;
        }
    }
    ctx->pc = 0x1888F8u;
    // 0x1888f8: 0xc05fa2c  jal         func_17E8B0
    ctx->pc = 0x1888F8u;
    SET_GPR_U32(ctx, 31, 0x188900u);
    ctx->pc = 0x1888FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1888F8u;
    // 0x1888fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E8B0u, 0x1888F8u, 0x188900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188900u;
label_188900:
    // 0x188900: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x188900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x188904: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x188904u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x188908: 0x0  nop
    ctx->pc = 0x188908u;
    // NOP
    // 0x18890c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18890cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x188910: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x188910u;
    {
        const bool branch_taken_0x188910 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x188914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188910u;
        // 0x188914: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x188910) {
            ctx->pc = 0x18891Cu;
            goto label_18891c;
        }
    }
    ctx->pc = 0x188918u;
    // 0x188918: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x188918u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18891c:
    // 0x18891c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x18891cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x188920: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x188920u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x188924: 0x2442ebc8  addiu       $v0, $v0, -0x1438
    ctx->pc = 0x188924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962120));
    // 0x188928: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x188928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18892c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x18892cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x188930: 0xc062258  jal         func_188960
    ctx->pc = 0x188930u;
    SET_GPR_U32(ctx, 31, 0x188938u);
    ctx->pc = 0x188934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x188930u;
    // 0x188934: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188960u, 0x188930u, 0x188938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x188938u;
label_188938:
    // 0x188938: 0x1000ffe1  b           . + 4 + (-0x1F << 2)
    ctx->pc = 0x188938u;
    {
        const bool branch_taken_0x188938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x188938) {
            ctx->pc = 0x1888C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1888c0;
        }
    }
    ctx->pc = 0x188940u;
label_188940:
    // 0x188940: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x188940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x188944: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x188944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x188948: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x188948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18894c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18894cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x188950: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x188950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x188954: 0x3e00008  jr          $ra
    ctx->pc = 0x188954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x188958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x188954u;
        // 0x188958: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x188954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18895Cu;
    // 0x18895c: 0x0  nop
    ctx->pc = 0x18895cu;
    // NOP
    ctx->pc = 0x188960u;
}
