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

// Function: sub_0021C060
// Address: 0x21c060 - 0x21c150
void sub_0021C060_0x21c060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C060_0x21c060");
#endif

    switch (ctx->pc) {
        case 0x21c074u: goto label_21c074;
        case 0x21c088u: goto label_21c088;
        case 0x21c090u: goto label_21c090;
        case 0x21c0a4u: goto label_21c0a4;
        case 0x21c0d8u: goto label_21c0d8;
        case 0x21c0e0u: goto label_21c0e0;
        case 0x21c108u: goto label_21c108;
        case 0x21c124u: goto label_21c124;
        default: break;
    }

    ctx->pc = 0x21c060u;

    // 0x21c060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21c064: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21c064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21c068: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21c068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21c06c: 0xc089d18  jal         func_227460
    ctx->pc = 0x21C06Cu;
    SET_GPR_U32(ctx, 31, 0x21C074u);
    ctx->pc = 0x21C070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C06Cu;
    // 0x21c070: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227460u, 0x21C06Cu, 0x21C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C074u;
label_21c074:
    // 0x21c074: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c078: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C078u;
    {
        const bool branch_taken_0x21c078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c078) {
            ctx->pc = 0x21C088u;
            goto label_21c088;
        }
    }
    ctx->pc = 0x21C080u;
    // 0x21c080: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21C080u;
    {
        const bool branch_taken_0x21c080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C080u;
        // 0x21c084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c080) {
            ctx->pc = 0x21C0ACu;
            goto label_21c0ac;
        }
    }
    ctx->pc = 0x21C088u;
label_21c088:
    // 0x21c088: 0xc082324  jal         func_208C90
    ctx->pc = 0x21C088u;
    SET_GPR_U32(ctx, 31, 0x21C090u);
    ctx->pc = 0x208C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208C90u, 0x21C088u, 0x21C090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C090u;
label_21c090:
    // 0x21c090: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c094: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x21C094u;
    {
        const bool branch_taken_0x21c094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c094) {
            ctx->pc = 0x21C098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C094u;
            // 0x21c098: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C0ACu;
            goto label_21c0ac;
        }
    }
    ctx->pc = 0x21C09Cu;
    // 0x21c09c: 0xc2512c0  jal         func_944B00
    ctx->pc = 0x21C09Cu;
    SET_GPR_U32(ctx, 31, 0x21C0A4u);
    ctx->pc = 0x21C0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C09Cu;
    // 0x21c0a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x944B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x944B00u, 0x21C09Cu, 0x21C0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0A4u;
label_21c0a4:
    // 0x21c0a4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x21c0a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x21c0a8: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x21c0a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_21c0ac:
    // 0x21c0ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21c0acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c0b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c0b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x21C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C0B4u;
        // 0x21c0b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C0BCu;
    // 0x21c0bc: 0x0  nop
    ctx->pc = 0x21c0bcu;
    // NOP
    // 0x21c0c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x21c0c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21c0c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x21c0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x21c0c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x21c0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x21c0cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21c0ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21c0d0: 0xc08779c  jal         func_21DE70
    ctx->pc = 0x21C0D0u;
    SET_GPR_U32(ctx, 31, 0x21C0D8u);
    ctx->pc = 0x21C0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0D0u;
    // 0x21c0d4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21DE70u, 0x21C0D0u, 0x21C0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0D8u;
label_21c0d8:
    // 0x21c0d8: 0xc08a010  jal         func_228040
    ctx->pc = 0x21C0D8u;
    SET_GPR_U32(ctx, 31, 0x21C0E0u);
    ctx->pc = 0x21C0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21C0D8u;
    // 0x21c0dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x21C0D8u, 0x21C0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C0E0u;
label_21c0e0:
    // 0x21c0e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c0e4: 0x50430014  beql        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x21C0E4u;
    {
        const bool branch_taken_0x21c0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c0e4) {
            ctx->pc = 0x21C0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C0E4u;
            // 0x21c0e8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C138u;
            goto label_21c138;
        }
    }
    ctx->pc = 0x21C0ECu;
    // 0x21c0ec: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x21C0ECu;
    {
        const bool branch_taken_0x21c0ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c0ec) {
            ctx->pc = 0x21C0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C0ECu;
            // 0x21c0f0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C138u;
            goto label_21c138;
        }
    }
    ctx->pc = 0x21C0F4u;
    // 0x21c0f4: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x21c0f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x21c0f8: 0x28810020  slti        $at, $a0, 0x20
    ctx->pc = 0x21c0f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c0fc: 0x5020000e  beql        $at, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x21C0FCu;
    {
        const bool branch_taken_0x21c0fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c0fc) {
            ctx->pc = 0x21C100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C0FCu;
            // 0x21c100: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C138u;
            goto label_21c138;
        }
    }
    ctx->pc = 0x21C104u;
    // 0x21c104: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21c104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_21c108:
    // 0x21c108: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21c108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c10c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x21c10cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21c110: 0x906304b1  lbu         $v1, 0x4B1($v1)
    ctx->pc = 0x21c110u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1201)));
    // 0x21c114: 0x54830003  bnel        $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C114u;
    {
        const bool branch_taken_0x21c114 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c114) {
            ctx->pc = 0x21C118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21C114u;
            // 0x21c118: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21C124u;
            goto label_21c124;
        }
    }
    ctx->pc = 0x21C11Cu;
    // 0x21c11c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x21C11Cu;
    {
        const bool branch_taken_0x21c11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21C120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C11Cu;
        // 0x21c120: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21c11c) {
            ctx->pc = 0x21C13Cu;
            goto label_21c13c;
        }
    }
    ctx->pc = 0x21C124u;
label_21c124:
    // 0x21c124: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x21c124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21c128: 0x28430020  slti        $v1, $v0, 0x20
    ctx->pc = 0x21c128u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x21c12c: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x21C12Cu;
    {
        const bool branch_taken_0x21c12c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c12c) {
            ctx->pc = 0x21C108u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_21c108;
        }
    }
    ctx->pc = 0x21C134u;
    // 0x21c134: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21c134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_21c138:
    // 0x21c138: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x21c138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_21c13c:
    // 0x21c13c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x21c13cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c140: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21c140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c144: 0x3e00008  jr          $ra
    ctx->pc = 0x21C144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21C148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21C144u;
        // 0x21c148: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C14Cu;
    // 0x21c14c: 0x0  nop
    ctx->pc = 0x21c14cu;
    // NOP
    ctx->pc = 0x21c150u;
}
