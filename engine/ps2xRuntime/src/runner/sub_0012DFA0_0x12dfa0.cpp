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

// Function: sub_0012DFA0
// Address: 0x12dfa0 - 0x12e0e0
void sub_0012DFA0_0x12dfa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012DFA0_0x12dfa0");
#endif

    switch (ctx->pc) {
        case 0x12dfd4u: goto label_12dfd4;
        case 0x12dff0u: goto label_12dff0;
        case 0x12e040u: goto label_12e040;
        case 0x12e054u: goto label_12e054;
        case 0x12e084u: goto label_12e084;
        case 0x12e09cu: goto label_12e09c;
        case 0x12e0bcu: goto label_12e0bc;
        case 0x12e0c4u: goto label_12e0c4;
        default: break;
    }

    ctx->pc = 0x12dfa0u;

    // 0x12dfa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12dfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12dfa4: 0x3c07003e  lui         $a3, 0x3E
    ctx->pc = 0x12dfa4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)62 << 16));
    // 0x12dfa8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x12dfa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x12dfac: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12dfacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12dfb0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12dfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12dfb4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12dfb4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dfb8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x12dfb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12dfbc: 0xac60b3ec  sw          $zero, -0x4C14($v1)
    ctx->pc = 0x12dfbcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x3DB3ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3DB3ECu, _value); } while (0);
    // 0x12dfc0: 0x24e7b1d0  addiu       $a3, $a3, -0x4E30
    ctx->pc = 0x12dfc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947280));
    // 0x12dfc4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x12dfc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12dfc8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x12dfc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12dfcc: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x12dfccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12dfd0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x12dfd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12dfd4:
    // 0x12dfd4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x12dfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12dfd8: 0x10650005  beq         $v1, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x12DFD8u;
    {
        const bool branch_taken_0x12dfd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x12dfd8) {
            ctx->pc = 0x12DFF0u;
            goto label_12dff0;
        }
    }
    ctx->pc = 0x12DFE0u;
    // 0x12dfe0: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12DFE0u;
    {
        const bool branch_taken_0x12dfe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x12dfe0) {
            ctx->pc = 0x12DFF0u;
            goto label_12dff0;
        }
    }
    ctx->pc = 0x12DFE8u;
    // 0x12dfe8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x12DFE8u;
    {
        const bool branch_taken_0x12dfe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12dfe8) {
            ctx->pc = 0x12E010u;
            goto label_12e010;
        }
    }
    ctx->pc = 0x12DFF0u;
label_12dff0:
    // 0x12dff0: 0xc4e1001c  lwc1        $f1, 0x1C($a3)
    ctx->pc = 0x12dff0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x12dff4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x12dff4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12dff8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x12DFF8u;
    {
        const bool branch_taken_0x12dff8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12dff8) {
            ctx->pc = 0x12E010u;
            goto label_12e010;
        }
    }
    ctx->pc = 0x12E000u;
    // 0x12e000: 0xacc70000  sw          $a3, 0x0($a2)
    ctx->pc = 0x12e000u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 7));
    // 0x12e004: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x12e004u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x12e008: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x12e008u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x12e00c: 0x0  nop
    ctx->pc = 0x12e00cu;
    // NOP
label_12e010:
    // 0x12e010: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x12e010u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x12e014: 0x29030003  slti        $v1, $t0, 0x3
    ctx->pc = 0x12e014u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12e018: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x12E018u;
    {
        const bool branch_taken_0x12e018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E018u;
        // 0x12e01c: 0x24e700b0  addiu       $a3, $a3, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e018) {
            ctx->pc = 0x12DFD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12dfd4;
        }
    }
    ctx->pc = 0x12E020u;
    // 0x12e020: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x12E020u;
    {
        const bool branch_taken_0x12e020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e020) {
            ctx->pc = 0x12E0C4u;
            goto label_12e0c4;
        }
    }
    ctx->pc = 0x12E028u;
    // 0x12e028: 0x3c070013  lui         $a3, 0x13
    ctx->pc = 0x12e028u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19 << 16));
    // 0x12e02c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x12e02cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12e030: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12e030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e034: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x12e034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12e038: 0xc07002a  jal         func_1C00A8
    ctx->pc = 0x12E038u;
    SET_GPR_U32(ctx, 31, 0x12E040u);
    ctx->pc = 0x12E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12E038u;
    // 0x12e03c: 0x24e7e690  addiu       $a3, $a3, -0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294960784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C00A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C00A8u, 0x12E038u, 0x12E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12E040u;
label_12e040:
    // 0x12e040: 0x2e010008  sltiu       $at, $s0, 0x8
    ctx->pc = 0x12e040u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x12e044: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x12E044u;
    {
        const bool branch_taken_0x12e044 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e044) {
            ctx->pc = 0x12E054u;
            goto label_12e054;
        }
    }
    ctx->pc = 0x12E04Cu;
    // 0x12e04c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12E04Cu;
    {
        const bool branch_taken_0x12e04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12e04c) {
            ctx->pc = 0x12E058u;
            goto label_12e058;
        }
    }
    ctx->pc = 0x12E054u;
label_12e054:
    // 0x12e054: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x12e054u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_12e058:
    // 0x12e058: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12e058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12e05c: 0x10082a  slt         $at, $zero, $s0
    ctx->pc = 0x12e05cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x12e060: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x12e060u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12e064: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x12E064u;
    {
        const bool branch_taken_0x12e064 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E064u;
        // 0x12e068: 0xac70b3ec  sw          $s0, -0x4C14($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294947820), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e064) {
            ctx->pc = 0x12E0C4u;
            goto label_12e0c4;
        }
    }
    ctx->pc = 0x12E06Cu;
    // 0x12e06c: 0x3c09003e  lui         $t1, 0x3E
    ctx->pc = 0x12e06cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)62 << 16));
    // 0x12e070: 0x27aa0020  addiu       $t2, $sp, 0x20
    ctx->pc = 0x12e070u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x12e074: 0x2529b1d0  addiu       $t1, $t1, -0x4E30
    ctx->pc = 0x12e074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294947280));
    // 0x12e078: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x12e078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x12e07c: 0x3c03003e  lui         $v1, 0x3E
    ctx->pc = 0x12e07cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)62 << 16));
    // 0x12e080: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x12e080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_12e084:
    // 0x12e084: 0x8d470000  lw          $a3, 0x0($t2)
    ctx->pc = 0x12e084u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x12e088: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x12e088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x12e08c: 0x1086000b  beq         $a0, $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x12E08Cu;
    {
        const bool branch_taken_0x12e08c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        if (branch_taken_0x12e08c) {
            ctx->pc = 0x12E0BCu;
            goto label_12e0bc;
        }
    }
    ctx->pc = 0x12E094u;
    // 0x12e094: 0x10850009  beq         $a0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12E094u;
    {
        const bool branch_taken_0x12e094 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x12e094) {
            ctx->pc = 0x12E0BCu;
            goto label_12e0bc;
        }
    }
    ctx->pc = 0x12E09Cu;
label_12e09c:
    // 0x12e09c: 0x8c64b3ec  lw          $a0, -0x4C14($v1)
    ctx->pc = 0x12e09cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294947820)));
    // 0x12e0a0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x12e0a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x12e0a4: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x12e0a4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x12e0a8: 0x104202a  slt         $a0, $t0, $a0
    ctx->pc = 0x12e0a8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x12e0ac: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x12E0ACu;
    {
        const bool branch_taken_0x12e0ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E0ACu;
        // 0x12e0b0: 0x25290004  addiu       $t1, $t1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e0ac) {
            ctx->pc = 0x12E084u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e084;
        }
    }
    ctx->pc = 0x12E0B4u;
    // 0x12e0b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x12E0B4u;
    {
        const bool branch_taken_0x12e0b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E0B4u;
        // 0x12e0b8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e0b4) {
            ctx->pc = 0x12E0C8u;
            goto label_12e0c8;
        }
    }
    ctx->pc = 0x12E0BCu;
label_12e0bc:
    // 0x12e0bc: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x12E0BCu;
    {
        const bool branch_taken_0x12e0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E0BCu;
        // 0x12e0c0: 0xad2703b0  sw          $a3, 0x3B0($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 944), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e0bc) {
            ctx->pc = 0x12E09Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12e09c;
        }
    }
    ctx->pc = 0x12E0C4u;
label_12e0c4:
    // 0x12e0c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x12e0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_12e0c8:
    // 0x12e0c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12e0c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12e0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x12E0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E0CCu;
        // 0x12e0d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12E0D4u;
    // 0x12e0d4: 0x0  nop
    ctx->pc = 0x12e0d4u;
    // NOP
    // 0x12e0d8: 0x0  nop
    ctx->pc = 0x12e0d8u;
    // NOP
    // 0x12e0dc: 0x0  nop
    ctx->pc = 0x12e0dcu;
    // NOP
    ctx->pc = 0x12e0e0u;
}
