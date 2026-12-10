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

// Function: sub_00140050
// Address: 0x140050 - 0x140120
void sub_00140050_0x140050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140050_0x140050");
#endif

    switch (ctx->pc) {
        case 0x14008cu: goto label_14008c;
        case 0x140098u: goto label_140098;
        case 0x1400a4u: goto label_1400a4;
        case 0x1400b0u: goto label_1400b0;
        case 0x1400b4u: goto label_1400b4;
        case 0x1400c0u: goto label_1400c0;
        case 0x1400dcu: goto label_1400dc;
        case 0x1400e4u: goto label_1400e4;
        case 0x140104u: goto label_140104;
        default: break;
    }

    ctx->pc = 0x140050u;

    // 0x140050: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x140050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x140054: 0x8f829b34  lw          $v0, -0x64CC($gp)
    ctx->pc = 0x140054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941492)));
    // 0x140058: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x140058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14005c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14005cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x140060: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x140060u;
    {
        const bool branch_taken_0x140060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x140064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140060u;
        // 0x140064: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x140060) {
            ctx->pc = 0x1400ECu;
            goto label_1400ec;
        }
    }
    ctx->pc = 0x140068u;
    // 0x140068: 0x3c02004e  lui         $v0, 0x4E
    ctx->pc = 0x140068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)78 << 16));
    // 0x14006c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x14006cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x140070: 0x24420980  addiu       $v0, $v0, 0x980
    ctx->pc = 0x140070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2432));
    // 0x140074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x140074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140078: 0x2193c  dsll32      $v1, $v0, 4
    ctx->pc = 0x140078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 4));
    // 0x14007c: 0x3193e  dsrl32      $v1, $v1, 4
    ctx->pc = 0x14007cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 4));
    // 0x140080: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x140080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x140084: 0xc040d34  jal         func_1034D0
    ctx->pc = 0x140084u;
    SET_GPR_U32(ctx, 31, 0x14008Cu);
    ctx->pc = 0x140088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140084u;
    // 0x140088: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034D0u, 0x140084u, 0x14008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14008Cu;
label_14008c:
    // 0x14008c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14008cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140090: 0xc040d4e  jal         func_103538
    ctx->pc = 0x140090u;
    SET_GPR_U32(ctx, 31, 0x140098u);
    ctx->pc = 0x140094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x140090u;
    // 0x140094: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103538u, 0x140090u, 0x140098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140098u;
label_140098:
    // 0x140098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x140098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14009c: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x14009Cu;
    SET_GPR_U32(ctx, 31, 0x1400A4u);
    ctx->pc = 0x1400A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14009Cu;
    // 0x1400a0: 0x3c051300  lui         $a1, 0x1300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4864 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x14009Cu, 0x1400A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400A4u;
label_1400a4:
    // 0x1400a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1400a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1400a8: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1400A8u;
    SET_GPR_U32(ctx, 31, 0x1400B0u);
    ctx->pc = 0x1400ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1400A8u;
    // 0x1400ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1400A8u, 0x1400B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400B0u;
label_1400b0:
    // 0x1400b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1400b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1400b4:
    // 0x1400b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1400b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1400b8: 0xc040e34  jal         func_1038D0
    ctx->pc = 0x1400B8u;
    SET_GPR_U32(ctx, 31, 0x1400C0u);
    ctx->pc = 0x1400BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1400B8u;
    // 0x1400bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1038D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1038D0u, 0x1400B8u, 0x1400C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400C0u;
label_1400c0:
    // 0x1400c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1400c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1400c4: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x1400c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1400c8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1400C8u;
    {
        const bool branch_taken_0x1400c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1400c8) {
            ctx->pc = 0x1400B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1400b4;
        }
    }
    ctx->pc = 0x1400D0u;
    // 0x1400d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1400d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1400d4: 0xc040da6  jal         func_103698
    ctx->pc = 0x1400D4u;
    SET_GPR_U32(ctx, 31, 0x1400DCu);
    ctx->pc = 0x1400D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1400D4u;
    // 0x1400d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x103698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x103698u, 0x1400D4u, 0x1400DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400DCu;
label_1400dc:
    // 0x1400dc: 0xc040d38  jal         func_1034E0
    ctx->pc = 0x1400DCu;
    SET_GPR_U32(ctx, 31, 0x1400E4u);
    ctx->pc = 0x1400E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1400DCu;
    // 0x1400e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1034E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1034E0u, 0x1400DCu, 0x1400E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1400E4u;
label_1400e4:
    // 0x1400e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1400e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1400e8: 0xaf829b34  sw          $v0, -0x64CC($gp)
    ctx->pc = 0x1400e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941492), GPR_U32(ctx, 2));
label_1400ec:
    // 0x1400ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1400ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1400f0: 0x3c06004e  lui         $a2, 0x4E
    ctx->pc = 0x1400f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)78 << 16));
    // 0x1400f4: 0x24c60980  addiu       $a2, $a2, 0x980
    ctx->pc = 0x1400f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2432));
    // 0x1400f8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1400f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1400fc: 0xc050048  jal         func_140120
    ctx->pc = 0x1400FCu;
    SET_GPR_U32(ctx, 31, 0x140104u);
    ctx->pc = 0x140100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1400FCu;
    // 0x140100: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140120u, 0x1400FCu, 0x140104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140104u;
label_140104:
    // 0x140104: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x140104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x140108: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x140108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14010c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14010cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140110: 0x3e00008  jr          $ra
    ctx->pc = 0x140110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x140114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x140110u;
        // 0x140114: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140118u;
    // 0x140118: 0x0  nop
    ctx->pc = 0x140118u;
    // NOP
    // 0x14011c: 0x0  nop
    ctx->pc = 0x14011cu;
    // NOP
    ctx->pc = 0x140120u;
}
