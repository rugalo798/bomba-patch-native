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

// Function: sub_00163FB0
// Address: 0x163fb0 - 0x164058
void sub_00163FB0_0x163fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163FB0_0x163fb0");
#endif

    switch (ctx->pc) {
        case 0x163fe0u: goto label_163fe0;
        case 0x164004u: goto label_164004;
        case 0x16401cu: goto label_16401c;
        case 0x16402cu: goto label_16402c;
        case 0x164040u: goto label_164040;
        default: break;
    }

    ctx->pc = 0x163fb0u;

    // 0x163fb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163fb4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163fb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163fb8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163fb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163fbc: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163fc0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x163fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x163fc4: 0x8e110008  lw          $s1, 0x8($s0)
    ctx->pc = 0x163fc4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x163fc8: 0x1220001d  beqz        $s1, . + 4 + (0x1D << 2)
    ctx->pc = 0x163FC8u;
    {
        const bool branch_taken_0x163fc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x163FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163FC8u;
        // 0x163fcc: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163fc8) {
            ctx->pc = 0x164040u;
            goto label_164040;
        }
    }
    ctx->pc = 0x163FD0u;
    // 0x163fd0: 0x5080001c  beql        $a0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x163FD0u;
    {
        const bool branch_taken_0x163fd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x163fd0) {
            ctx->pc = 0x163FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x163FD0u;
            // 0x163fd4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x164044u;
            goto label_164044;
        }
    }
    ctx->pc = 0x163FD8u;
    // 0x163fd8: 0xc0577bc  jal         func_15DEF0
    ctx->pc = 0x163FD8u;
    SET_GPR_U32(ctx, 31, 0x163FE0u);
    ctx->pc = 0x15DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DEF0u, 0x163FD8u, 0x163FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163FE0u;
label_163fe0:
    // 0x163fe0: 0x8206006c  lb          $a2, 0x6C($s0)
    ctx->pc = 0x163fe0u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x163fe4: 0x244407ff  addiu       $a0, $v0, 0x7FF
    ctx->pc = 0x163fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2047));
    // 0x163fe8: 0x28430000  slti        $v1, $v0, 0x0
    ctx->pc = 0x163fe8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x163fec: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x163fecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x163ff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x163ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163ff4: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x163FF4u;
    {
        const bool branch_taken_0x163ff4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x163FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163FF4u;
        // 0x163ff8: 0x22ac3  sra         $a1, $v0, 11 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x163ff4) {
            ctx->pc = 0x164038u;
            goto label_164038;
        }
    }
    ctx->pc = 0x163FFCu;
    // 0x163ffc: 0xc057718  jal         func_15DC60
    ctx->pc = 0x163FFCu;
    SET_GPR_U32(ctx, 31, 0x164004u);
    ctx->pc = 0x164000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163FFCu;
    // 0x164000: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DC60u, 0x163FFCu, 0x164004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164004u;
label_164004:
    // 0x164004: 0x8e0300c4  lw          $v1, 0xC4($s0)
    ctx->pc = 0x164004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 196)));
    // 0x164008: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x164008u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x16400c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x16400Cu;
    {
        const bool branch_taken_0x16400c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x164010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16400Cu;
        // 0x164010: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16400c) {
            ctx->pc = 0x16401Cu;
            goto label_16401c;
        }
    }
    ctx->pc = 0x164014u;
    // 0x164014: 0xc05776e  jal         func_15DDB8
    ctx->pc = 0x164014u;
    SET_GPR_U32(ctx, 31, 0x16401Cu);
    ctx->pc = 0x164018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164014u;
    // 0x164018: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DDB8u, 0x164014u, 0x16401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16401Cu;
label_16401c:
    // 0x16401c: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x16401cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
    // 0x164020: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x164020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x164024: 0xc057b00  jal         func_15EC00
    ctx->pc = 0x164024u;
    SET_GPR_U32(ctx, 31, 0x16402Cu);
    ctx->pc = 0x164028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x164024u;
    // 0x164028: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15EC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15EC00u, 0x164024u, 0x16402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16402Cu;
label_16402c:
    // 0x16402c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x16402Cu;
    {
        const bool branch_taken_0x16402c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x164030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16402Cu;
        // 0x164030: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16402c) {
            ctx->pc = 0x164044u;
            goto label_164044;
        }
    }
    ctx->pc = 0x164034u;
    // 0x164034: 0x0  nop
    ctx->pc = 0x164034u;
    // NOP
label_164038:
    // 0x164038: 0xc057a24  jal         func_15E890
    ctx->pc = 0x164038u;
    SET_GPR_U32(ctx, 31, 0x164040u);
    ctx->pc = 0x15E890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E890u, 0x164038u, 0x164040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x164040u;
label_164040:
    // 0x164040: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x164040u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_164044:
    // 0x164044: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x164044u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x164048: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x164048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16404c: 0x3e00008  jr          $ra
    ctx->pc = 0x16404Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x164050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16404Cu;
        // 0x164050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16404Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x164054u;
    // 0x164054: 0x0  nop
    ctx->pc = 0x164054u;
    // NOP
    ctx->pc = 0x164058u;
}
