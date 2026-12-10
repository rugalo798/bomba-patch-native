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

// Function: sub_002039F0
// Address: 0x2039f0 - 0x203bb0
void sub_002039F0_0x2039f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002039F0_0x2039f0");
#endif

    switch (ctx->pc) {
        case 0x203aa8u: goto label_203aa8;
        case 0x203ab4u: goto label_203ab4;
        case 0x203abcu: goto label_203abc;
        case 0x203ac4u: goto label_203ac4;
        case 0x203accu: goto label_203acc;
        case 0x203ae0u: goto label_203ae0;
        case 0x203b08u: goto label_203b08;
        case 0x203b14u: goto label_203b14;
        case 0x203b28u: goto label_203b28;
        case 0x203b50u: goto label_203b50;
        case 0x203b5cu: goto label_203b5c;
        case 0x203b70u: goto label_203b70;
        case 0x203b98u: goto label_203b98;
        case 0x203ba4u: goto label_203ba4;
        default: break;
    }

    ctx->pc = 0x2039f0u;

    // 0x2039f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2039f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2039f4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x2039f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x2039f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2039f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2039fc: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x2039fcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x203a00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x203a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x203a04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x203a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x203a08: 0x945015b2  lhu         $s0, 0x15B2($v0)
    ctx->pc = 0x203a08u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5715B2u));
    // 0x203a0c: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x203a0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x203a10: 0x8c655f2c  lw          $a1, 0x5F2C($v1)
    ctx->pc = 0x203a10u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3B5F2Cu));
    // 0x203a14: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x203a14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x203a18: 0x25297454  addiu       $t1, $t1, 0x7454
    ctx->pc = 0x203a18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 29780));
    // 0x203a1c: 0x25087458  addiu       $t0, $t0, 0x7458
    ctx->pc = 0x203a1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 29784));
    // 0x203a20: 0x24e7745c  addiu       $a3, $a3, 0x745C
    ctx->pc = 0x203a20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29788));
    // 0x203a24: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x203a24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x203a28: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x203a28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x203a2c: 0x8c465f28  lw          $a2, 0x5F28($v0)
    ctx->pc = 0x203a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3B5F28u));
    // 0x203a30: 0x8c645f30  lw          $a0, 0x5F30($v1)
    ctx->pc = 0x203a30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3B5F30u));
    // 0x203a34: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x203a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x203a38: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x203a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x203a3c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x203a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x203a40: 0x35080  sll         $t2, $v1, 2
    ctx->pc = 0x203a40u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x203a44: 0x12a3021  addu        $a2, $t1, $t2
    ctx->pc = 0x203a44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x203a48: 0x10a1821  addu        $v1, $t0, $t2
    ctx->pc = 0x203a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x203a4c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x203a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x203a50: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x203a50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x203a54: 0xea3021  addu        $a2, $a3, $t2
    ctx->pc = 0x203a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x203a58: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x203a58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x203a5c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x203a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x203a60: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x203a60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x203a64: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x203a64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x203a68: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x203a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x203a6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x203a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x203a70: 0x1262021  addu        $a0, $t1, $a2
    ctx->pc = 0x203a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x203a74: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x203a74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x203a78: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x203a78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x203a7c: 0x1232821  addu        $a1, $t1, $v1
    ctx->pc = 0x203a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x203a80: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x203a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x203a84: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x203a84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x203a88: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x203a88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x203a8c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x203a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x203a90: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x203a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x203a94: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x203a94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x203a98: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x203a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x203a9c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x203a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x203aa0: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x203AA0u;
    {
        const bool branch_taken_0x203aa0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x203AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203AA0u;
        // 0x203aa4: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203aa0) {
            ctx->pc = 0x203ACCu;
            goto label_203acc;
        }
    }
    ctx->pc = 0x203AA8u;
label_203aa8:
    // 0x203aa8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x203aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x203aac: 0x16020019  bne         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x203AACu;
    {
        const bool branch_taken_0x203aac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x203aac) {
            ctx->pc = 0x203B14u;
            goto label_203b14;
        }
    }
    ctx->pc = 0x203AB4u;
label_203ab4:
    // 0x203ab4: 0xc080618  jal         func_201860
    ctx->pc = 0x203AB4u;
    SET_GPR_U32(ctx, 31, 0x203ABCu);
    ctx->pc = 0x203AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203AB4u;
    // 0x203ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201860u, 0x203AB4u, 0x203ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203ABCu;
label_203abc:
    // 0x203abc: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x203ABCu;
    {
        const bool branch_taken_0x203abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203abc) {
            ctx->pc = 0x203B5Cu;
            goto label_203b5c;
        }
    }
    ctx->pc = 0x203AC4u;
label_203ac4:
    // 0x203ac4: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x203AC4u;
    {
        const bool branch_taken_0x203ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203AC4u;
        // 0x203ac8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ac4) {
            ctx->pc = 0x203BA4u;
            goto label_203ba4;
        }
    }
    ctx->pc = 0x203ACCu;
label_203acc:
    // 0x203acc: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203accu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203ad0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x203ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203ad4: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203ad8: 0xc080884  jal         func_202210
    ctx->pc = 0x203AD8u;
    SET_GPR_U32(ctx, 31, 0x203AE0u);
    ctx->pc = 0x203ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203AD8u;
    // 0x203adc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202210u, 0x203AD8u, 0x203AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203AE0u;
label_203ae0:
    // 0x203ae0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203ae4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x203ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203ae8: 0xac507460  sw          $s0, 0x7460($v0)
    ctx->pc = 0x203ae8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517460u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517460u, _value); } while (0);
    // 0x203aec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x203aecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203af0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203af4: 0xac457464  sw          $a1, 0x7464($v0)
    ctx->pc = 0x203af4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517464u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517464u, _value); } while (0);
    // 0x203af8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203afc: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203afcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203b00: 0xc0806bc  jal         func_201AF0
    ctx->pc = 0x203B00u;
    SET_GPR_U32(ctx, 31, 0x203B08u);
    ctx->pc = 0x203B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203B00u;
    // 0x203b04: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF0u, 0x203B00u, 0x203B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B08u;
label_203b08:
    // 0x203b08: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203b08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203b0c: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x203B0Cu;
    {
        const bool branch_taken_0x203b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B0Cu;
        // 0x203b10: 0xac627468  sw          $v0, 0x7468($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29800), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b0c) {
            ctx->pc = 0x203AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203aa8;
        }
    }
    ctx->pc = 0x203B14u;
label_203b14:
    // 0x203b14: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203b18: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203b1c: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203b20: 0xc080884  jal         func_202210
    ctx->pc = 0x203B20u;
    SET_GPR_U32(ctx, 31, 0x203B28u);
    ctx->pc = 0x203B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203B20u;
    // 0x203b24: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202210u, 0x203B20u, 0x203B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B28u;
label_203b28:
    // 0x203b28: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203b2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203b30: 0xac507478  sw          $s0, 0x7478($v0)
    ctx->pc = 0x203b30u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517478u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517478u, _value); } while (0);
    // 0x203b34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x203b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203b38: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203b38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203b3c: 0xac45747c  sw          $a1, 0x747C($v0)
    ctx->pc = 0x203b3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x51747Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51747Cu, _value); } while (0);
    // 0x203b40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203b40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203b44: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203b44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203b48: 0xc0806bc  jal         func_201AF0
    ctx->pc = 0x203B48u;
    SET_GPR_U32(ctx, 31, 0x203B50u);
    ctx->pc = 0x203B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203B48u;
    // 0x203b4c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF0u, 0x203B48u, 0x203B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B50u;
label_203b50:
    // 0x203b50: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203b50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203b54: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x203B54u;
    {
        const bool branch_taken_0x203b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B54u;
        // 0x203b58: 0xac627480  sw          $v0, 0x7480($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29824), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b54) {
            ctx->pc = 0x203AB4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203ab4;
        }
    }
    ctx->pc = 0x203B5Cu;
label_203b5c:
    // 0x203b5c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203b60: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x203b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203b64: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203b64u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203b68: 0xc080870  jal         func_2021C0
    ctx->pc = 0x203B68u;
    SET_GPR_U32(ctx, 31, 0x203B70u);
    ctx->pc = 0x203B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203B68u;
    // 0x203b6c: 0x240601c9  addiu       $a2, $zero, 0x1C9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 457));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2021C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2021C0u, 0x203B68u, 0x203B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B70u;
label_203b70:
    // 0x203b70: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203b70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203b74: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x203b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203b78: 0xac507490  sw          $s0, 0x7490($v0)
    ctx->pc = 0x203b78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517490u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517490u, _value); } while (0);
    // 0x203b7c: 0x240601c9  addiu       $a2, $zero, 0x1C9
    ctx->pc = 0x203b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 457));
    // 0x203b80: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203b84: 0xac457494  sw          $a1, 0x7494($v0)
    ctx->pc = 0x203b84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517494u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517494u, _value); } while (0);
    // 0x203b88: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203b88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203b8c: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203b90: 0xc0806a0  jal         func_201A80
    ctx->pc = 0x203B90u;
    SET_GPR_U32(ctx, 31, 0x203B98u);
    ctx->pc = 0x203B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203B90u;
    // 0x203b94: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A80u, 0x203B90u, 0x203B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203B98u;
label_203b98:
    // 0x203b98: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203b9c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x203B9Cu;
    {
        const bool branch_taken_0x203b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203B9Cu;
        // 0x203ba0: 0xac627498  sw          $v0, 0x7498($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29848), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203b9c) {
            ctx->pc = 0x203AC4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203ac4;
        }
    }
    ctx->pc = 0x203BA4u;
label_203ba4:
    // 0x203ba4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203ba4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x203BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203BA8u;
        // 0x203bac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203BB0u;
}
