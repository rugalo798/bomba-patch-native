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

// Function: sub_0015FB50
// Address: 0x15fb50 - 0x15fc50
void sub_0015FB50_0x15fb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015FB50_0x15fb50");
#endif

    switch (ctx->pc) {
        case 0x15fb7cu: goto label_15fb7c;
        case 0x15fb98u: goto label_15fb98;
        case 0x15fba4u: goto label_15fba4;
        case 0x15fbbcu: goto label_15fbbc;
        case 0x15fbccu: goto label_15fbcc;
        case 0x15fbe4u: goto label_15fbe4;
        case 0x15fbecu: goto label_15fbec;
        case 0x15fc14u: goto label_15fc14;
        case 0x15fc38u: goto label_15fc38;
        default: break;
    }

    ctx->pc = 0x15fb50u;

    // 0x15fb50: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x15fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x15fb54: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15fb54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15fb58: 0x24427360  addiu       $v0, $v0, 0x7360
    ctx->pc = 0x15fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29536));
    // 0x15fb5c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15fb5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15fb60: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15fb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15fb64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x15fb64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15fb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15fb6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15fb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb70: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x15fb70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb74: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x15FB74u;
    SET_GPR_U32(ctx, 31, 0x15FB7Cu);
    ctx->pc = 0x15FB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FB74u;
    // 0x15fb78: 0x24060080  addiu       $a2, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x15FB74u, 0x15FB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB7Cu;
label_15fb7c:
    // 0x15fb7c: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x15fb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15fb80: 0x24847370  addiu       $a0, $a0, 0x7370
    ctx->pc = 0x15fb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29552));
    // 0x15fb84: 0x3c100016  lui         $s0, 0x16
    ctx->pc = 0x15fb84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    // 0x15fb88: 0x240600e8  addiu       $a2, $zero, 0xE8
    ctx->pc = 0x15fb88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 232));
    // 0x15fb8c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x15fb8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb90: 0xc06fb2c  jal         func_1BECB0
    ctx->pc = 0x15FB90u;
    SET_GPR_U32(ctx, 31, 0x15FB98u);
    ctx->pc = 0x15FB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FB90u;
    // 0x15fb94: 0x2610fb38  addiu       $s0, $s0, -0x4C8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BECB0u, 0x15FB90u, 0x15FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB98u;
label_15fb98:
    // 0x15fb98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15fb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb9c: 0xc059c6c  jal         func_1671B0
    ctx->pc = 0x15FB9Cu;
    SET_GPR_U32(ctx, 31, 0x15FBA4u);
    ctx->pc = 0x15FBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FB9Cu;
    // 0x15fba0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1671B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1671B0u, 0x15FB9Cu, 0x15FBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FBA4u;
label_15fba4:
    // 0x15fba4: 0x3c04003b  lui         $a0, 0x3B
    ctx->pc = 0x15fba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)59 << 16));
    // 0x15fba8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x15fba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x15fbac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15fbacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fbb0: 0x2484a978  addiu       $a0, $a0, -0x5688
    ctx->pc = 0x15fbb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945144));
    // 0x15fbb4: 0xc0596ca  jal         func_165B28
    ctx->pc = 0x15FBB4u;
    SET_GPR_U32(ctx, 31, 0x15FBBCu);
    ctx->pc = 0x15FBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FBB4u;
    // 0x15fbb8: 0x24a5e1d8  addiu       $a1, $a1, -0x1E28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165B28u, 0x15FBB4u, 0x15FBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FBBCu;
label_15fbbc:
    // 0x15fbbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15fbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fbc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15fbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fbc4: 0xc059c6c  jal         func_1671B0
    ctx->pc = 0x15FBC4u;
    SET_GPR_U32(ctx, 31, 0x15FBCCu);
    ctx->pc = 0x15FBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FBC4u;
    // 0x15fbc8: 0x3c10003b  lui         $s0, 0x3B (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)59 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1671B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1671B0u, 0x15FBC4u, 0x15FBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FBCCu;
label_15fbcc:
    // 0x15fbcc: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x15fbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x15fbd0: 0x2610a980  addiu       $s0, $s0, -0x5680
    ctx->pc = 0x15fbd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294945152));
    // 0x15fbd4: 0x24a59d90  addiu       $a1, $a1, -0x6270
    ctx->pc = 0x15fbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942096));
    // 0x15fbd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15fbd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fbdc: 0xc0596ca  jal         func_165B28
    ctx->pc = 0x15FBDCu;
    SET_GPR_U32(ctx, 31, 0x15FBE4u);
    ctx->pc = 0x15FBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FBDCu;
    // 0x15fbe0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165B28u, 0x15FBDCu, 0x15FBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FBE4u;
label_15fbe4:
    // 0x15fbe4: 0xc059798  jal         func_165E60
    ctx->pc = 0x15FBE4u;
    SET_GPR_U32(ctx, 31, 0x15FBECu);
    ctx->pc = 0x15FBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FBE4u;
    // 0x15fbe8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x165E60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165E60u, 0x15FBE4u, 0x15FBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FBECu;
label_15fbec:
    // 0x15fbec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15fbecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fbf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15fbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fbf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15fbf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fbf8: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x15FBF8u;
    {
        const bool branch_taken_0x15fbf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FBF8u;
        // 0x15fbfc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fbf8) {
            ctx->pc = 0x15FC30u;
            goto label_15fc30;
        }
    }
    ctx->pc = 0x15FC00u;
    // 0x15fc00: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x15fc00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x15fc04: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x15fc04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x15fc08: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x15fc08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x15fc0c: 0xc05ad82  jal         func_16B608
    ctx->pc = 0x15FC0Cu;
    SET_GPR_U32(ctx, 31, 0x15FC14u);
    ctx->pc = 0x15FC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC0Cu;
    // 0x15fc10: 0x8e270004  lw          $a3, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B608u, 0x15FC0Cu, 0x15FC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC14u;
label_15fc14:
    // 0x15fc14: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x15fc14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x15fc18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fc18u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fc1c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15fc1cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fc20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15fc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fc24: 0x805ad8a  j           func_16B628
    ctx->pc = 0x15FC24u;
    ctx->pc = 0x15FC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC24u;
    // 0x15fc28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B628u;
    sub_0016B628_0x16b628(rdram, ctx, runtime); return;
    ctx->pc = 0x15FC2Cu;
    // 0x15fc2c: 0x0  nop
    ctx->pc = 0x15fc2cu;
    // NOP
label_15fc30:
    // 0x15fc30: 0xc05ad82  jal         func_16B608
    ctx->pc = 0x15FC30u;
    SET_GPR_U32(ctx, 31, 0x15FC38u);
    ctx->pc = 0x16B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16B608u, 0x15FC30u, 0x15FC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC38u;
label_15fc38:
    // 0x15fc38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15fc38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc3c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15fc3cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15fc40: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15fc40u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15fc44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15fc44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15fc48: 0x805ad8a  j           func_16B628
    ctx->pc = 0x15FC48u;
    ctx->pc = 0x15FC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC48u;
    // 0x15fc4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16B628u;
    sub_0016B628_0x16b628(rdram, ctx, runtime); return;
    ctx->pc = 0x15FC50u;
}
