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

// Function: sub_002C7080
// Address: 0x2c7080 - 0x2c7320
void sub_002C7080_0x2c7080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7080_0x2c7080");
#endif

    switch (ctx->pc) {
        case 0x2c709cu: goto label_2c709c;
        case 0x2c70b0u: goto label_2c70b0;
        case 0x2c70c8u: goto label_2c70c8;
        case 0x2c70d0u: goto label_2c70d0;
        case 0x2c70d8u: goto label_2c70d8;
        case 0x2c70e0u: goto label_2c70e0;
        case 0x2c70e8u: goto label_2c70e8;
        case 0x2c70f0u: goto label_2c70f0;
        case 0x2c70f8u: goto label_2c70f8;
        case 0x2c7100u: goto label_2c7100;
        case 0x2c7108u: goto label_2c7108;
        case 0x2c7110u: goto label_2c7110;
        case 0x2c7120u: goto label_2c7120;
        case 0x2c7154u: goto label_2c7154;
        case 0x2c7198u: goto label_2c7198;
        case 0x2c71a0u: goto label_2c71a0;
        case 0x2c71a8u: goto label_2c71a8;
        case 0x2c71b4u: goto label_2c71b4;
        case 0x2c71c0u: goto label_2c71c0;
        case 0x2c71fcu: goto label_2c71fc;
        case 0x2c722cu: goto label_2c722c;
        case 0x2c7240u: goto label_2c7240;
        case 0x2c7284u: goto label_2c7284;
        case 0x2c7290u: goto label_2c7290;
        case 0x2c729cu: goto label_2c729c;
        case 0x2c72a8u: goto label_2c72a8;
        case 0x2c72d8u: goto label_2c72d8;
        case 0x2c72e8u: goto label_2c72e8;
        case 0x2c72f8u: goto label_2c72f8;
        case 0x2c7308u: goto label_2c7308;
        default: break;
    }

    ctx->pc = 0x2c7080u;

    // 0x2c7080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c7084: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c7084u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c7088: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2c7088u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2c708c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c7090: 0x8c7052f4  lw          $s0, 0x52F4($v1)
    ctx->pc = 0x2c7090u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x5C52F4u));
    // 0x2c7094: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C7094u;
    {
        const bool branch_taken_0x2c7094 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7094) {
            ctx->pc = 0x2C70C0u;
            goto label_2c70c0;
        }
    }
    ctx->pc = 0x2C709Cu;
label_2c709c:
    // 0x2c709c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2c709cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c70a0: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x2c70a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x2c70a4: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C70A4u;
    {
        const bool branch_taken_0x2c70a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c70a4) {
            ctx->pc = 0x2C70C8u;
            goto label_2c70c8;
        }
    }
    ctx->pc = 0x2C70ACu;
    // 0x2c70ac: 0x0  nop
    ctx->pc = 0x2c70acu;
    // NOP
label_2c70b0:
    // 0x2c70b0: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x2c70b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c70b4: 0x0  nop
    ctx->pc = 0x2c70b4u;
    // NOP
    // 0x2c70b8: 0x1600fff8  bnez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2C70B8u;
    {
        const bool branch_taken_0x2c70b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c70b8) {
            ctx->pc = 0x2C709Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c709c;
        }
    }
    ctx->pc = 0x2C70C0u;
label_2c70c0:
    // 0x2c70c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2C70C0u;
    {
        const bool branch_taken_0x2c70c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c70c0) {
            ctx->pc = 0x2C7110u;
            goto label_2c7110;
        }
    }
    ctx->pc = 0x2C70C8u;
label_2c70c8:
    // 0x2c70c8: 0xc07253c  jal         func_1C94F0
    ctx->pc = 0x2C70C8u;
    SET_GPR_U32(ctx, 31, 0x2C70D0u);
    ctx->pc = 0x1C94F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C94F0u, 0x2C70C8u, 0x2C70D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70D0u;
label_2c70d0:
    // 0x2c70d0: 0xc071448  jal         func_1C5120
    ctx->pc = 0x2C70D0u;
    SET_GPR_U32(ctx, 31, 0x2C70D8u);
    ctx->pc = 0x2C70D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C70D0u;
    // 0x2c70d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5120u, 0x2C70D0u, 0x2C70D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70D8u;
label_2c70d8:
    // 0x2c70d8: 0xc0713fc  jal         func_1C4FF0
    ctx->pc = 0x2C70D8u;
    SET_GPR_U32(ctx, 31, 0x2C70E0u);
    ctx->pc = 0x1C4FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4FF0u, 0x2C70D8u, 0x2C70E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70E0u;
label_2c70e0:
    // 0x2c70e0: 0xc071414  jal         func_1C5050
    ctx->pc = 0x2C70E0u;
    SET_GPR_U32(ctx, 31, 0x2C70E8u);
    ctx->pc = 0x1C5050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5050u, 0x2C70E0u, 0x2C70E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70E8u;
label_2c70e8:
    // 0x2c70e8: 0xc07140c  jal         func_1C5030
    ctx->pc = 0x2C70E8u;
    SET_GPR_U32(ctx, 31, 0x2C70F0u);
    ctx->pc = 0x2C70ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C70E8u;
    // 0x2c70ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5030u, 0x2C70E8u, 0x2C70F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70F0u;
label_2c70f0:
    // 0x2c70f0: 0xc0713c4  jal         func_1C4F10
    ctx->pc = 0x2C70F0u;
    SET_GPR_U32(ctx, 31, 0x2C70F8u);
    ctx->pc = 0x1C4F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4F10u, 0x2C70F0u, 0x2C70F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C70F8u;
label_2c70f8:
    // 0x2c70f8: 0xc0725b0  jal         func_1C96C0
    ctx->pc = 0x2C70F8u;
    SET_GPR_U32(ctx, 31, 0x2C7100u);
    ctx->pc = 0x2C70FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C70F8u;
    // 0x2c70fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96C0u, 0x2C70F8u, 0x2C7100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7100u;
label_2c7100:
    // 0x2c7100: 0xc071434  jal         func_1C50D0
    ctx->pc = 0x2C7100u;
    SET_GPR_U32(ctx, 31, 0x2C7108u);
    ctx->pc = 0x1C50D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C50D0u, 0x2C7100u, 0x2C7108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7108u;
label_2c7108:
    // 0x2c7108: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x2C7108u;
    {
        const bool branch_taken_0x2c7108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7108) {
            ctx->pc = 0x2C70B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c70b0;
        }
    }
    ctx->pc = 0x2C7110u;
label_2c7110:
    // 0x2c7110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2c7110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7114: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c7114u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c7118: 0x3e00008  jr          $ra
    ctx->pc = 0x2C7118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C711Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7118u;
        // 0x2c711c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7120u;
label_2c7120:
    // 0x2c7120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c7124: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c7124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c7128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c712c: 0x246352f4  addiu       $v1, $v1, 0x52F4
    ctx->pc = 0x2c712cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21236));
    // 0x2c7130: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x2c7130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2c7134: 0x62840  sll         $a1, $a2, 1
    ctx->pc = 0x2c7134u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x2c7138: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x2c7138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x2c713c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2c713cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2c7140: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2c7140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2c7144: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2c7144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2c7148: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2c7148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c714c: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C714Cu;
    {
        const bool branch_taken_0x2c714c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2c714c) {
            ctx->pc = 0x2C7170u;
            goto label_2c7170;
        }
    }
    ctx->pc = 0x2C7154u;
label_2c7154:
    // 0x2c7154: 0x8ca50004  lw          $a1, 0x4($a1)
    ctx->pc = 0x2c7154u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c7158: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C7158u;
    {
        const bool branch_taken_0x2c7158 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7158) {
            ctx->pc = 0x2C7170u;
            goto label_2c7170;
        }
    }
    ctx->pc = 0x2C7160u;
    // 0x2c7160: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2c7160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2c7164: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2C7164u;
    {
        const bool branch_taken_0x2c7164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x2c7164) {
            ctx->pc = 0x2C7154u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c7154;
        }
    }
    ctx->pc = 0x2C716Cu;
    // 0x2c716c: 0x0  nop
    ctx->pc = 0x2c716cu;
    // NOP
label_2c7170:
    // 0x2c7170: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2C7170u;
    {
        const bool branch_taken_0x2c7170 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c7170) {
            ctx->pc = 0x2C71B4u;
            goto label_2c71b4;
        }
    }
    ctx->pc = 0x2C7178u;
    // 0x2c7178: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2c7178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c717c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x2C717Cu;
    {
        const bool branch_taken_0x2c717c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c717c) {
            ctx->pc = 0x2C71A8u;
            goto label_2c71a8;
        }
    }
    ctx->pc = 0x2C7184u;
    // 0x2c7184: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x2c7184u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2c7188: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x2c7188u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x2c718c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2c718cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2c7190: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2c7190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c7194: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x2c7194u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_2c7198:
    // 0x2c7198: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2C7198u;
    SET_GPR_U32(ctx, 31, 0x2C71A0u);
    ctx->pc = 0x2C719Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7198u;
    // 0x2c719c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2C7198u, 0x2C71A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C71A0u;
label_2c71a0:
    // 0x2c71a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2C71A0u;
    {
        const bool branch_taken_0x2c71a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C71A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C71A0u;
        // 0x2c71a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c71a0) {
            ctx->pc = 0x2C71B8u;
            goto label_2c71b8;
        }
    }
    ctx->pc = 0x2C71A8u;
label_2c71a8:
    // 0x2c71a8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x2c71a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2c71ac: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x2C71ACu;
    {
        const bool branch_taken_0x2c71ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C71B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C71ACu;
        // 0x2c71b0: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c71ac) {
            ctx->pc = 0x2C7198u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c7198;
        }
    }
    ctx->pc = 0x2C71B4u;
label_2c71b4:
    // 0x2c71b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c71b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c71b8:
    // 0x2c71b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C71B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C71BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C71B8u;
        // 0x2c71bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C71B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C71C0u;
label_2c71c0:
    // 0x2c71c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c71c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c71c4: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2c71c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2c71c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2c71c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2c71cc: 0x246352f0  addiu       $v1, $v1, 0x52F0
    ctx->pc = 0x2c71ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21232));
    // 0x2c71d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c71d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c71d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2c71d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2c71d8: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x2c71d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x2c71dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c71dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c71e0: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x2c71e0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2c71e4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x2c71e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2c71e8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2c71e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2c71ec: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x2c71ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2c71f0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c71f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c71f4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2C71F4u;
    {
        const bool branch_taken_0x2c71f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c71f4) {
            ctx->pc = 0x2C7218u;
            goto label_2c7218;
        }
    }
    ctx->pc = 0x2C71FCu;
label_2c71fc:
    // 0x2c71fc: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2c71fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c7200: 0x10700005  beq         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C7200u;
    {
        const bool branch_taken_0x2c7200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x2C7204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7200u;
        // 0x2c7204: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c7200) {
            ctx->pc = 0x2C7218u;
            goto label_2c7218;
        }
    }
    ctx->pc = 0x2C7208u;
    // 0x2c7208: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x2c7208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2c720c: 0x1480fffb  bnez        $a0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2C720Cu;
    {
        const bool branch_taken_0x2c720c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c720c) {
            ctx->pc = 0x2C71FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2c71fc;
        }
    }
    ctx->pc = 0x2C7214u;
    // 0x2c7214: 0x0  nop
    ctx->pc = 0x2c7214u;
    // NOP
label_2c7218:
    // 0x2c7218: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2c7218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c721c: 0x1070000c  beq         $v1, $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C721Cu;
    {
        const bool branch_taken_0x2c721c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x2c721c) {
            ctx->pc = 0x2C7250u;
            goto label_2c7250;
        }
    }
    ctx->pc = 0x2C7224u;
    // 0x2c7224: 0xc053d14  jal         func_14F450
    ctx->pc = 0x2C7224u;
    SET_GPR_U32(ctx, 31, 0x2C722Cu);
    ctx->pc = 0x2C7228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7224u;
    // 0x2c7228: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F450u, 0x2C7224u, 0x2C722Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C722Cu;
label_2c722c:
    // 0x2c722c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2c722cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x2c7230: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2c7230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c7234: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2c7234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c7238: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x2C7238u;
    SET_GPR_U32(ctx, 31, 0x2C7240u);
    ctx->pc = 0x2C723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7238u;
    // 0x2c723c: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x2C7238u, 0x2C7240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7240u;
label_2c7240:
    // 0x2c7240: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c7240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c7244: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x2c7244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x2c7248: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x2c7248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x2c724c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2c724cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2c7250:
    // 0x2c7250: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2c7250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c7254: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c7254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c7258: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2c7258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c725c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C725Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C725Cu;
        // 0x2c7260: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C725Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7264u;
    // 0x2c7264: 0x0  nop
    ctx->pc = 0x2c7264u;
    // NOP
    // 0x2c7268: 0x0  nop
    ctx->pc = 0x2c7268u;
    // NOP
    // 0x2c726c: 0x0  nop
    ctx->pc = 0x2c726cu;
    // NOP
    // 0x2c7270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c7274: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c7274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2c7278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c727c: 0xc048238  jal         func_1208E0
    ctx->pc = 0x2C727Cu;
    SET_GPR_U32(ctx, 31, 0x2C7284u);
    ctx->pc = 0x2C7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C727Cu;
    // 0x2c7280: 0x24847080  addiu       $a0, $a0, 0x7080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1208E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1208E0u, 0x2C727Cu, 0x2C7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7284u;
label_2c7284:
    // 0x2c7284: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c7284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2c7288: 0xc048238  jal         func_1208E0
    ctx->pc = 0x2C7288u;
    SET_GPR_U32(ctx, 31, 0x2C7290u);
    ctx->pc = 0x2C728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7288u;
    // 0x2c728c: 0x24846fe0  addiu       $a0, $a0, 0x6FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1208E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1208E0u, 0x2C7288u, 0x2C7290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7290u;
label_2c7290:
    // 0x2c7290: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c7290u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2c7294: 0xc048238  jal         func_1208E0
    ctx->pc = 0x2C7294u;
    SET_GPR_U32(ctx, 31, 0x2C729Cu);
    ctx->pc = 0x2C7298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7294u;
    // 0x2c7298: 0x24846f40  addiu       $a0, $a0, 0x6F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1208E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1208E0u, 0x2C7294u, 0x2C729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C729Cu;
label_2c729c:
    // 0x2c729c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c729cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2c72a0: 0xc048238  jal         func_1208E0
    ctx->pc = 0x2C72A0u;
    SET_GPR_U32(ctx, 31, 0x2C72A8u);
    ctx->pc = 0x2C72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C72A0u;
    // 0x2c72a4: 0x24846ea0  addiu       $a0, $a0, 0x6EA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1208E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1208E0u, 0x2C72A0u, 0x2C72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C72A8u;
label_2c72a8:
    // 0x2c72a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c72a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c72ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2C72ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C72ACu;
        // 0x2c72b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C72ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C72B4u;
    // 0x2c72b4: 0x0  nop
    ctx->pc = 0x2c72b4u;
    // NOP
    // 0x2c72b8: 0x0  nop
    ctx->pc = 0x2c72b8u;
    // NOP
    // 0x2c72bc: 0x0  nop
    ctx->pc = 0x2c72bcu;
    // NOP
    // 0x2c72c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c72c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c72c4: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c72c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2c72c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c72c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c72cc: 0x24847080  addiu       $a0, $a0, 0x7080
    ctx->pc = 0x2c72ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28800));
    // 0x2c72d0: 0xc04825c  jal         func_120970
    ctx->pc = 0x2C72D0u;
    SET_GPR_U32(ctx, 31, 0x2C72D8u);
    ctx->pc = 0x2C72D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C72D0u;
    // 0x2c72d4: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x2C72D0u, 0x2C72D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C72D8u;
label_2c72d8:
    // 0x2c72d8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c72d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2c72dc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2c72dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c72e0: 0xc04825c  jal         func_120970
    ctx->pc = 0x2C72E0u;
    SET_GPR_U32(ctx, 31, 0x2C72E8u);
    ctx->pc = 0x2C72E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C72E0u;
    // 0x2c72e4: 0x24846fe0  addiu       $a0, $a0, 0x6FE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x2C72E0u, 0x2C72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C72E8u;
label_2c72e8:
    // 0x2c72e8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c72e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2c72ec: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2c72ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c72f0: 0xc04825c  jal         func_120970
    ctx->pc = 0x2C72F0u;
    SET_GPR_U32(ctx, 31, 0x2C72F8u);
    ctx->pc = 0x2C72F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C72F0u;
    // 0x2c72f4: 0x24846f40  addiu       $a0, $a0, 0x6F40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x2C72F0u, 0x2C72F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C72F8u;
label_2c72f8:
    // 0x2c72f8: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x2c72f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x2c72fc: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x2c72fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c7300: 0xc04825c  jal         func_120970
    ctx->pc = 0x2C7300u;
    SET_GPR_U32(ctx, 31, 0x2C7308u);
    ctx->pc = 0x2C7304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7300u;
    // 0x2c7304: 0x24846ea0  addiu       $a0, $a0, 0x6EA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120970u, 0x2C7300u, 0x2C7308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7308u;
label_2c7308:
    // 0x2c7308: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c730c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C730Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C730Cu;
        // 0x2c7310: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C730Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7314u;
    // 0x2c7314: 0x0  nop
    ctx->pc = 0x2c7314u;
    // NOP
    // 0x2c7318: 0x0  nop
    ctx->pc = 0x2c7318u;
    // NOP
    // 0x2c731c: 0x0  nop
    ctx->pc = 0x2c731cu;
    // NOP
    ctx->pc = 0x2c7320u;
}
