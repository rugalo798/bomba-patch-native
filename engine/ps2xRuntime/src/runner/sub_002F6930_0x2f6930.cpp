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

// Function: sub_002F6930
// Address: 0x2f6930 - 0x2f6b10
void sub_002F6930_0x2f6930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F6930_0x2f6930");
#endif

    switch (ctx->pc) {
        case 0x2f69d8u: goto label_2f69d8;
        case 0x2f69e0u: goto label_2f69e0;
        case 0x2f69ecu: goto label_2f69ec;
        case 0x2f69f8u: goto label_2f69f8;
        case 0x2f6a00u: goto label_2f6a00;
        case 0x2f6a60u: goto label_2f6a60;
        case 0x2f6a70u: goto label_2f6a70;
        case 0x2f6ad4u: goto label_2f6ad4;
        case 0x2f6ae4u: goto label_2f6ae4;
        case 0x2f6aecu: goto label_2f6aec;
        case 0x2f6af8u: goto label_2f6af8;
        default: break;
    }

    ctx->pc = 0x2f6930u;

    // 0x2f6930: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x2f6930u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2f6934: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2F6934u;
    {
        const bool branch_taken_0x2f6934 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6934) {
            ctx->pc = 0x2F69E0u;
            goto label_2f69e0;
        }
    }
    ctx->pc = 0x2F693Cu;
    // 0x2f693c: 0x28610017  slti        $at, $v1, 0x17
    ctx->pc = 0x2f693cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2f6940: 0x10200027  beqz        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x2F6940u;
    {
        const bool branch_taken_0x2f6940 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6940) {
            ctx->pc = 0x2F69E0u;
            goto label_2f69e0;
        }
    }
    ctx->pc = 0x2F6948u;
    // 0x2f6948: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2f6948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f694c: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F694Cu;
    {
        const bool branch_taken_0x2f694c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2f694c) {
            ctx->pc = 0x2F6950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F694Cu;
            // 0x2f6950: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F6960u;
            goto label_2f6960;
        }
    }
    ctx->pc = 0x2F6954u;
    // 0x2f6954: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2f6954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2f6958: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x2f6958u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f695c: 0x2810  mfhi        $a1
    ctx->pc = 0x2f695cu;
    SET_GPR_U64(ctx, 5, ctx->hi);
label_2f6960:
    // 0x2f6960: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x2f6960u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f6964: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x2f6964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x2f6968: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2f6968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2f696c: 0x2442dfb0  addiu       $v0, $v0, -0x2050
    ctx->pc = 0x2f696cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959024));
    // 0x2f6970: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2f6970u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2f6974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2f6974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6978: 0x90430012  lbu         $v1, 0x12($v0)
    ctx->pc = 0x2f6978u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
    // 0x2f697c: 0x28610002  slti        $at, $v1, 0x2
    ctx->pc = 0x2f697cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f6980: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x2F6980u;
    {
        const bool branch_taken_0x2f6980 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6980u;
        // 0x2f6984: 0x90470011  lbu         $a3, 0x11($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6980) {
            ctx->pc = 0x2F69ECu;
            goto label_2f69ec;
        }
    }
    ctx->pc = 0x2F6988u;
    // 0x2f6988: 0x28e10021  slti        $at, $a3, 0x21
    ctx->pc = 0x2f6988u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x2f698c: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x2F698Cu;
    {
        const bool branch_taken_0x2f698c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f698c) {
            ctx->pc = 0x2F69ECu;
            goto label_2f69ec;
        }
    }
    ctx->pc = 0x2F6994u;
    // 0x2f6994: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2f6994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2f6998: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2f6998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2f699c: 0x433023  subu        $a2, $v0, $v1
    ctx->pc = 0x2f699cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f69a0: 0x24a52380  addiu       $a1, $a1, 0x2380
    ctx->pc = 0x2f69a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9088));
    // 0x2f69a4: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x2f69a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x2f69a8: 0x471823  subu        $v1, $v0, $a3
    ctx->pc = 0x2f69a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2f69ac: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2f69acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2f69b0: 0x463023  subu        $a2, $v0, $a2
    ctx->pc = 0x2f69b0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f69b4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f69b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f69b8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f69b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f69bc: 0x61a00  sll         $v1, $a2, 8
    ctx->pc = 0x2f69bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x2f69c0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f69c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f69c4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2f69c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2f69c8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f69c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f69cc: 0x246300f0  addiu       $v1, $v1, 0xF0
    ctx->pc = 0x2f69ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x2f69d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f69d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f69d4: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2f69d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2f69d8:
    // 0x2f69d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F69D8u;
    {
        const bool branch_taken_0x2f69d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f69d8) {
            ctx->pc = 0x2F69F8u;
            goto label_2f69f8;
        }
    }
    ctx->pc = 0x2F69E0u;
label_2f69e0:
    // 0x2f69e0: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2f69e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2f69e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F69E4u;
    {
        const bool branch_taken_0x2f69e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F69E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69E4u;
        // 0x2f69e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f69e4) {
            ctx->pc = 0x2F69F8u;
            goto label_2f69f8;
        }
    }
    ctx->pc = 0x2F69ECu;
label_2f69ec:
    // 0x2f69ec: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2f69ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2f69f0: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x2F69F0u;
    {
        const bool branch_taken_0x2f69f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F69F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F69F0u;
        // 0x2f69f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f69f0) {
            ctx->pc = 0x2F69D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f69d8;
        }
    }
    ctx->pc = 0x2F69F8u;
label_2f69f8:
    // 0x2f69f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F69F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F69F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6A00u;
label_2f6a00:
    // 0x2f6a00: 0x28a10002  slti        $at, $a1, 0x2
    ctx->pc = 0x2f6a00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2f6a04: 0x10200016  beqz        $at, . + 4 + (0x16 << 2)
    ctx->pc = 0x2F6A04u;
    {
        const bool branch_taken_0x2f6a04 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6a04) {
            ctx->pc = 0x2F6A60u;
            goto label_2f6a60;
        }
    }
    ctx->pc = 0x2F6A0Cu;
    // 0x2f6a0c: 0x28c10021  slti        $at, $a2, 0x21
    ctx->pc = 0x2f6a0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x2f6a10: 0x10200013  beqz        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x2F6A10u;
    {
        const bool branch_taken_0x2f6a10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f6a10) {
            ctx->pc = 0x2F6A60u;
            goto label_2f6a60;
        }
    }
    ctx->pc = 0x2F6A18u;
    // 0x2f6a18: 0x51100  sll         $v0, $a1, 4
    ctx->pc = 0x2f6a18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2f6a1c: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x2f6a1cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x2f6a20: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6a20u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f6a24: 0x24e72380  addiu       $a3, $a3, 0x2380
    ctx->pc = 0x2f6a24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 9088));
    // 0x2f6a28: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x2f6a28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x2f6a2c: 0x461823  subu        $v1, $v0, $a2
    ctx->pc = 0x2f6a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2f6a30: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2f6a30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2f6a34: 0x452823  subu        $a1, $v0, $a1
    ctx->pc = 0x2f6a34u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f6a38: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2f6a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2f6a3c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2f6a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6a40: 0x51a00  sll         $v1, $a1, 8
    ctx->pc = 0x2f6a40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x2f6a44: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x2f6a44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x2f6a48: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x2f6a48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2f6a4c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2f6a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2f6a50: 0x246300f0  addiu       $v1, $v1, 0xF0
    ctx->pc = 0x2f6a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x2f6a54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f6a54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f6a58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2F6A58u;
    {
        const bool branch_taken_0x2f6a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6A58u;
        // 0x2f6a5c: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6a58) {
            ctx->pc = 0x2F6A68u;
            goto label_2f6a68;
        }
    }
    ctx->pc = 0x2F6A60u;
label_2f6a60:
    // 0x2f6a60: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2f6a60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2f6a64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f6a64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f6a68:
    // 0x2f6a68: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6A70u;
label_2f6a70:
    // 0x2f6a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f6a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2f6a74: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x2f6a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x2f6a78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f6a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f6a7c: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f6a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f6a80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f6a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f6a84: 0xc46590d0  lwc1        $f5, -0x6F30($v1)
    ctx->pc = 0x2f6a84u;
    { uint32_t bits = FAST_READ32(0x3990D0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x2f6a88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f6a88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6a8c: 0xc44490d4  lwc1        $f4, -0x6F2C($v0)
    ctx->pc = 0x2f6a8cu;
    { uint32_t bits = FAST_READ32(0x3990D4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x2f6a90: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x2f6a90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x2f6a94: 0xc46390d8  lwc1        $f3, -0x6F28($v1)
    ctx->pc = 0x2f6a94u;
    { uint32_t bits = FAST_READ32(0x3990D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x2f6a98: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f6a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f6a9c: 0xc44290dc  lwc1        $f2, -0x6F24($v0)
    ctx->pc = 0x2f6a9cu;
    { uint32_t bits = FAST_READ32(0x3990DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x2f6aa0: 0xe7a50020  swc1        $f5, 0x20($sp)
    ctx->pc = 0x2f6aa0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x2f6aa4: 0xe7a40024  swc1        $f4, 0x24($sp)
    ctx->pc = 0x2f6aa4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x2f6aa8: 0x3c03003a  lui         $v1, 0x3A
    ctx->pc = 0x2f6aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)58 << 16));
    // 0x2f6aac: 0x3c02003a  lui         $v0, 0x3A
    ctx->pc = 0x2f6aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)58 << 16));
    // 0x2f6ab0: 0xc46190e0  lwc1        $f1, -0x6F20($v1)
    ctx->pc = 0x2f6ab0u;
    { uint32_t bits = FAST_READ32(0x3990E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2f6ab4: 0xc44090e4  lwc1        $f0, -0x6F1C($v0)
    ctx->pc = 0x2f6ab4u;
    { uint32_t bits = FAST_READ32(0x3990E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2f6ab8: 0xe7a30028  swc1        $f3, 0x28($sp)
    ctx->pc = 0x2f6ab8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x2f6abc: 0xe7a2002c  swc1        $f2, 0x2C($sp)
    ctx->pc = 0x2f6abcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x2f6ac0: 0xe7a10030  swc1        $f1, 0x30($sp)
    ctx->pc = 0x2f6ac0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x2f6ac4: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2F6AC4u;
    {
        const bool branch_taken_0x2f6ac4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AC4u;
        // 0x2f6ac8: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ac4) {
            ctx->pc = 0x2F6AECu;
            goto label_2f6aec;
        }
    }
    ctx->pc = 0x2F6ACCu;
    // 0x2f6acc: 0xc09b114  jal         func_26C450
    ctx->pc = 0x2F6ACCu;
    SET_GPR_U32(ctx, 31, 0x2F6AD4u);
    ctx->pc = 0x2F6AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F6ACCu;
    // 0x2f6ad0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C450u, 0x2F6ACCu, 0x2F6AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F6AD4u;
label_2f6ad4:
    // 0x2f6ad4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2f6ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2f6ad8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2f6ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2f6adc: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x2f6adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x2f6ae0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2f6ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2f6ae4:
    // 0x2f6ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6AE4u;
    {
        const bool branch_taken_0x2f6ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AE4u;
        // 0x2f6ae8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6ae4) {
            ctx->pc = 0x2F6AF8u;
            goto label_2f6af8;
        }
    }
    ctx->pc = 0x2F6AECu;
label_2f6aec:
    // 0x2f6aec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2f6aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2f6af0: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2F6AF0u;
    {
        const bool branch_taken_0x2f6af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6AF0u;
        // 0x2f6af4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6af0) {
            ctx->pc = 0x2F6AE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f6ae4;
        }
    }
    ctx->pc = 0x2F6AF8u;
label_2f6af8:
    // 0x2f6af8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6afc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f6afcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f6b00: 0x3e00008  jr          $ra
    ctx->pc = 0x2F6B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6B00u;
        // 0x2f6b04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F6B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6B08u;
    // 0x2f6b08: 0x0  nop
    ctx->pc = 0x2f6b08u;
    // NOP
    // 0x2f6b0c: 0x0  nop
    ctx->pc = 0x2f6b0cu;
    // NOP
    ctx->pc = 0x2f6b10u;
}
