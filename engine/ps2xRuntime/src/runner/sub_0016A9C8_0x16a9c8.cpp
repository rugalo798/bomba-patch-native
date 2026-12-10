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

// Function: sub_0016A9C8
// Address: 0x16a9c8 - 0x16aa70
void sub_0016A9C8_0x16a9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016A9C8_0x16a9c8");
#endif

    switch (ctx->pc) {
        case 0x16a9f0u: goto label_16a9f0;
        case 0x16aa14u: goto label_16aa14;
        case 0x16aa28u: goto label_16aa28;
        case 0x16aa30u: goto label_16aa30;
        case 0x16aa40u: goto label_16aa40;
        case 0x16aa54u: goto label_16aa54;
        default: break;
    }

    ctx->pc = 0x16a9c8u;

    // 0x16a9c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16a9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16a9cc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16a9ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16a9d0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16a9d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a9d4: 0x3c050037  lui         $a1, 0x37
    ctx->pc = 0x16a9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)55 << 16));
    // 0x16a9d8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16a9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16a9dc: 0x24a599a0  addiu       $a1, $a1, -0x6660
    ctx->pc = 0x16a9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941088));
    // 0x16a9e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16a9e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16a9e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x16a9e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16a9e8: 0xc070482  jal         func_1C1208
    ctx->pc = 0x16A9E8u;
    SET_GPR_U32(ctx, 31, 0x16A9F0u);
    ctx->pc = 0x16A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16A9E8u;
    // 0x16a9ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1208u, 0x16A9E8u, 0x16A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16A9F0u;
label_16a9f0:
    // 0x16a9f0: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x16a9f0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x16a9f4: 0x2402002f  addiu       $v0, $zero, 0x2F
    ctx->pc = 0x16a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    // 0x16a9f8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16A9F8u;
    {
        const bool branch_taken_0x16a9f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x16A9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16A9F8u;
        // 0x16a9fc: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16a9f8) {
            ctx->pc = 0x16AA14u;
            goto label_16aa14;
        }
    }
    ctx->pc = 0x16AA00u;
    // 0x16aa00: 0x10640004  beq         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16AA00u;
    {
        const bool branch_taken_0x16aa00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x16AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AA00u;
        // 0x16aa04: 0x3c05003b  lui         $a1, 0x3B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)59 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aa00) {
            ctx->pc = 0x16AA14u;
            goto label_16aa14;
        }
    }
    ctx->pc = 0x16AA08u;
    // 0x16aa08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16aa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa0c: 0xc04841c  jal         func_121070
    ctx->pc = 0x16AA0Cu;
    SET_GPR_U32(ctx, 31, 0x16AA14u);
    ctx->pc = 0x16AA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA0Cu;
    // 0x16aa10: 0x24a5c8c0  addiu       $a1, $a1, -0x3740 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x16AA0Cu, 0x16AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA14u;
label_16aa14:
    // 0x16aa14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16aa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa18: 0x3c10003b  lui         $s0, 0x3B
    ctx->pc = 0x16aa18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)59 << 16));
    // 0x16aa1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16aa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa20: 0xc04841c  jal         func_121070
    ctx->pc = 0x16AA20u;
    SET_GPR_U32(ctx, 31, 0x16AA28u);
    ctx->pc = 0x16AA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA20u;
    // 0x16aa24: 0x2610c8c8  addiu       $s0, $s0, -0x3738 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x16AA20u, 0x16AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA28u;
label_16aa28:
    // 0x16aa28: 0xc0704c8  jal         func_1C1320
    ctx->pc = 0x16AA28u;
    SET_GPR_U32(ctx, 31, 0x16AA30u);
    ctx->pc = 0x16AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA28u;
    // 0x16aa2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1320u, 0x16AA28u, 0x16AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA30u;
label_16aa30:
    // 0x16aa30: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x16aa30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa34: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x16aa34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x16aa38: 0xc070430  jal         func_1C10C0
    ctx->pc = 0x16AA38u;
    SET_GPR_U32(ctx, 31, 0x16AA40u);
    ctx->pc = 0x16AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA38u;
    // 0x16aa3c: 0x2444fffe  addiu       $a0, $v0, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C10C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C10C0u, 0x16AA38u, 0x16AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA40u;
label_16aa40:
    // 0x16aa40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16aa40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16aa44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x16AA44u;
    {
        const bool branch_taken_0x16aa44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x16AA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16AA44u;
        // 0x16aa48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16aa44) {
            ctx->pc = 0x16AA58u;
            goto label_16aa58;
        }
    }
    ctx->pc = 0x16AA4Cu;
    // 0x16aa4c: 0xc04841c  jal         func_121070
    ctx->pc = 0x16AA4Cu;
    SET_GPR_U32(ctx, 31, 0x16AA54u);
    ctx->pc = 0x121070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121070u, 0x16AA4Cu, 0x16AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16AA54u;
label_16aa54:
    // 0x16aa54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x16aa54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16aa58:
    // 0x16aa58: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16aa58u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16aa5c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16aa5cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16aa60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x16aa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16aa64: 0x805a7fc  j           func_169FF0
    ctx->pc = 0x16AA64u;
    ctx->pc = 0x16AA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16AA64u;
    // 0x16aa68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x169FF0u;
    sub_00169FF0_0x169ff0(rdram, ctx, runtime); return;
    ctx->pc = 0x16AA6Cu;
    // 0x16aa6c: 0x0  nop
    ctx->pc = 0x16aa6cu;
    // NOP
    ctx->pc = 0x16aa70u;
}
