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

// Function: sub_00203BB0
// Address: 0x203bb0 - 0x203d70
void sub_00203BB0_0x203bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203BB0_0x203bb0");
#endif

    switch (ctx->pc) {
        case 0x203c68u: goto label_203c68;
        case 0x203c74u: goto label_203c74;
        case 0x203c7cu: goto label_203c7c;
        case 0x203c84u: goto label_203c84;
        case 0x203c8cu: goto label_203c8c;
        case 0x203ca0u: goto label_203ca0;
        case 0x203cc8u: goto label_203cc8;
        case 0x203cd4u: goto label_203cd4;
        case 0x203ce8u: goto label_203ce8;
        case 0x203d10u: goto label_203d10;
        case 0x203d1cu: goto label_203d1c;
        case 0x203d30u: goto label_203d30;
        case 0x203d58u: goto label_203d58;
        case 0x203d64u: goto label_203d64;
        default: break;
    }

    ctx->pc = 0x203bb0u;

    // 0x203bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x203bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x203bb4: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x203bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x203bb8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x203bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x203bbc: 0x3c090051  lui         $t1, 0x51
    ctx->pc = 0x203bbcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)81 << 16));
    // 0x203bc0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x203bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x203bc4: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x203bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x203bc8: 0x945015b0  lhu         $s0, 0x15B0($v0)
    ctx->pc = 0x203bc8u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x5715B0u));
    // 0x203bcc: 0x3c080051  lui         $t0, 0x51
    ctx->pc = 0x203bccu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)81 << 16));
    // 0x203bd0: 0x8c655f1c  lw          $a1, 0x5F1C($v1)
    ctx->pc = 0x203bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3B5F1Cu));
    // 0x203bd4: 0x3c070051  lui         $a3, 0x51
    ctx->pc = 0x203bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)81 << 16));
    // 0x203bd8: 0x25297454  addiu       $t1, $t1, 0x7454
    ctx->pc = 0x203bd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 29780));
    // 0x203bdc: 0x25087458  addiu       $t0, $t0, 0x7458
    ctx->pc = 0x203bdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 29784));
    // 0x203be0: 0x24e7745c  addiu       $a3, $a3, 0x745C
    ctx->pc = 0x203be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 29788));
    // 0x203be4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x203be4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x203be8: 0x3c03003b  lui         $v1, 0x3B
    ctx->pc = 0x203be8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59 << 16));
    // 0x203bec: 0x8c465f18  lw          $a2, 0x5F18($v0)
    ctx->pc = 0x203becu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x3B5F18u));
    // 0x203bf0: 0x8c645f20  lw          $a0, 0x5F20($v1)
    ctx->pc = 0x203bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3B5F20u));
    // 0x203bf4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x203bf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x203bf8: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x203bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x203bfc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x203bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x203c00: 0x35080  sll         $t2, $v1, 2
    ctx->pc = 0x203c00u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x203c04: 0x12a3021  addu        $a2, $t1, $t2
    ctx->pc = 0x203c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
    // 0x203c08: 0x10a1821  addu        $v1, $t0, $t2
    ctx->pc = 0x203c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
    // 0x203c0c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x203c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x203c10: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x203c10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x203c14: 0xea3021  addu        $a2, $a3, $t2
    ctx->pc = 0x203c14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x203c18: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x203c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x203c1c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x203c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x203c20: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x203c20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x203c24: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x203c24u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x203c28: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x203c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x203c2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x203c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x203c30: 0x1262021  addu        $a0, $t1, $a2
    ctx->pc = 0x203c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    // 0x203c34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x203c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x203c38: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x203c38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x203c3c: 0x1232821  addu        $a1, $t1, $v1
    ctx->pc = 0x203c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x203c40: 0x1062021  addu        $a0, $t0, $a2
    ctx->pc = 0x203c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x203c44: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x203c44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x203c48: 0xe62021  addu        $a0, $a3, $a2
    ctx->pc = 0x203c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x203c4c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x203c4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x203c50: 0x1032021  addu        $a0, $t0, $v1
    ctx->pc = 0x203c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x203c54: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x203c54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x203c58: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x203c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x203c5c: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x203c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x203c60: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x203C60u;
    {
        const bool branch_taken_0x203c60 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x203C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C60u;
        // 0x203c64: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c60) {
            ctx->pc = 0x203C8Cu;
            goto label_203c8c;
        }
    }
    ctx->pc = 0x203C68u;
label_203c68:
    // 0x203c68: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x203c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x203c6c: 0x16020019  bne         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x203C6Cu;
    {
        const bool branch_taken_0x203c6c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x203c6c) {
            ctx->pc = 0x203CD4u;
            goto label_203cd4;
        }
    }
    ctx->pc = 0x203C74u;
label_203c74:
    // 0x203c74: 0xc080618  jal         func_201860
    ctx->pc = 0x203C74u;
    SET_GPR_U32(ctx, 31, 0x203C7Cu);
    ctx->pc = 0x203C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203C74u;
    // 0x203c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201860u, 0x203C74u, 0x203C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203C7Cu;
label_203c7c:
    // 0x203c7c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x203C7Cu;
    {
        const bool branch_taken_0x203c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x203c7c) {
            ctx->pc = 0x203D1Cu;
            goto label_203d1c;
        }
    }
    ctx->pc = 0x203C84u;
label_203c84:
    // 0x203c84: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x203C84u;
    {
        const bool branch_taken_0x203c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203C84u;
        // 0x203c88: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203c84) {
            ctx->pc = 0x203D64u;
            goto label_203d64;
        }
    }
    ctx->pc = 0x203C8Cu;
label_203c8c:
    // 0x203c8c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203c90: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x203c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203c94: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203c94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203c98: 0xc080884  jal         func_202210
    ctx->pc = 0x203C98u;
    SET_GPR_U32(ctx, 31, 0x203CA0u);
    ctx->pc = 0x203C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203C98u;
    // 0x203c9c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202210u, 0x203C98u, 0x203CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203CA0u;
label_203ca0:
    // 0x203ca0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203ca4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x203ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203ca8: 0xac507454  sw          $s0, 0x7454($v0)
    ctx->pc = 0x203ca8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517454u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517454u, _value); } while (0);
    // 0x203cac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x203cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203cb0: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203cb4: 0xac457458  sw          $a1, 0x7458($v0)
    ctx->pc = 0x203cb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517458u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517458u, _value); } while (0);
    // 0x203cb8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203cbc: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203cc0: 0xc0806bc  jal         func_201AF0
    ctx->pc = 0x203CC0u;
    SET_GPR_U32(ctx, 31, 0x203CC8u);
    ctx->pc = 0x203CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203CC0u;
    // 0x203cc4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF0u, 0x203CC0u, 0x203CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203CC8u;
label_203cc8:
    // 0x203cc8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203ccc: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x203CCCu;
    {
        const bool branch_taken_0x203ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203CCCu;
        // 0x203cd0: 0xac62745c  sw          $v0, 0x745C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29788), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203ccc) {
            ctx->pc = 0x203C68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203c68;
        }
    }
    ctx->pc = 0x203CD4u;
label_203cd4:
    // 0x203cd4: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203cd8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203cdc: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203ce0: 0xc080884  jal         func_202210
    ctx->pc = 0x203CE0u;
    SET_GPR_U32(ctx, 31, 0x203CE8u);
    ctx->pc = 0x203CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203CE0u;
    // 0x203ce4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202210u, 0x203CE0u, 0x203CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203CE8u;
label_203ce8:
    // 0x203ce8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203cec: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203cf0: 0xac50746c  sw          $s0, 0x746C($v0)
    ctx->pc = 0x203cf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x51746Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x51746Cu, _value); } while (0);
    // 0x203cf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x203cf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203cf8: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203cfc: 0xac457470  sw          $a1, 0x7470($v0)
    ctx->pc = 0x203cfcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517470u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517470u, _value); } while (0);
    // 0x203d00: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203d00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203d04: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203d04u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203d08: 0xc0806bc  jal         func_201AF0
    ctx->pc = 0x203D08u;
    SET_GPR_U32(ctx, 31, 0x203D10u);
    ctx->pc = 0x203D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203D08u;
    // 0x203d0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201AF0u, 0x203D08u, 0x203D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203D10u;
label_203d10:
    // 0x203d10: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203d10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203d14: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x203D14u;
    {
        const bool branch_taken_0x203d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203D14u;
        // 0x203d18: 0xac627474  sw          $v0, 0x7474($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29812), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203d14) {
            ctx->pc = 0x203C74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203c74;
        }
    }
    ctx->pc = 0x203D1Cu;
label_203d1c:
    // 0x203d1c: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203d20: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x203d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203d24: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203d24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203d28: 0xc080870  jal         func_2021C0
    ctx->pc = 0x203D28u;
    SET_GPR_U32(ctx, 31, 0x203D30u);
    ctx->pc = 0x203D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203D28u;
    // 0x203d2c: 0x240601c8  addiu       $a2, $zero, 0x1C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2021C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2021C0u, 0x203D28u, 0x203D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203D30u;
label_203d30:
    // 0x203d30: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203d30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203d34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x203d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x203d38: 0xac507484  sw          $s0, 0x7484($v0)
    ctx->pc = 0x203d38u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x517484u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517484u, _value); } while (0);
    // 0x203d3c: 0x240601c8  addiu       $a2, $zero, 0x1C8
    ctx->pc = 0x203d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 456));
    // 0x203d40: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203d44: 0xac457488  sw          $a1, 0x7488($v0)
    ctx->pc = 0x203d44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x517488u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x517488u, _value); } while (0);
    // 0x203d48: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x203d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x203d4c: 0x8c447450  lw          $a0, 0x7450($v0)
    ctx->pc = 0x203d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x517450u));
    // 0x203d50: 0xc0806a0  jal         func_201A80
    ctx->pc = 0x203D50u;
    SET_GPR_U32(ctx, 31, 0x203D58u);
    ctx->pc = 0x203D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203D50u;
    // 0x203d54: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201A80u, 0x203D50u, 0x203D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203D58u;
label_203d58:
    // 0x203d58: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x203d58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x203d5c: 0x1000ffc9  b           . + 4 + (-0x37 << 2)
    ctx->pc = 0x203D5Cu;
    {
        const bool branch_taken_0x203d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x203D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203D5Cu;
        // 0x203d60: 0xac62748c  sw          $v0, 0x748C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 29836), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203d5c) {
            ctx->pc = 0x203C84u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_203c84;
        }
    }
    ctx->pc = 0x203D64u;
label_203d64:
    // 0x203d64: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203d68: 0x3e00008  jr          $ra
    ctx->pc = 0x203D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x203D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203D68u;
        // 0x203d6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203D70u;
}
