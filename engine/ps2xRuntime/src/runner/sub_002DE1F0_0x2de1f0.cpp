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

// Function: sub_002DE1F0
// Address: 0x2de1f0 - 0x2de720
void sub_002DE1F0_0x2de1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DE1F0_0x2de1f0");
#endif

    switch (ctx->pc) {
        case 0x002de230u: goto label_002de230;
        case 0x002de440u: goto label_002de440;
        case 0x002de540u: goto label_002de540;
        case 0x2de210u: goto label_2de210;
        case 0x2de250u: goto label_2de250;
        case 0x2de290u: goto label_2de290;
        case 0x2de310u: goto label_2de310;
        case 0x2de320u: goto label_2de320;
        case 0x2de33cu: goto label_2de33c;
        case 0x2de344u: goto label_2de344;
        case 0x2de34cu: goto label_2de34c;
        case 0x2de358u: goto label_2de358;
        case 0x2de3d8u: goto label_2de3d8;
        case 0x2de3e8u: goto label_2de3e8;
        case 0x2de408u: goto label_2de408;
        case 0x2de410u: goto label_2de410;
        case 0x2de418u: goto label_2de418;
        case 0x2de424u: goto label_2de424;
        case 0x2de474u: goto label_2de474;
        case 0x2de484u: goto label_2de484;
        case 0x2de4b0u: goto label_2de4b0;
        case 0x2de50cu: goto label_2de50c;
        case 0x2de518u: goto label_2de518;
        case 0x2de524u: goto label_2de524;
        case 0x2de574u: goto label_2de574;
        case 0x2de584u: goto label_2de584;
        case 0x2de5b0u: goto label_2de5b0;
        case 0x2de604u: goto label_2de604;
        case 0x2de610u: goto label_2de610;
        case 0x2de61cu: goto label_2de61c;
        case 0x2de630u: goto label_2de630;
        case 0x2de664u: goto label_2de664;
        case 0x2de674u: goto label_2de674;
        case 0x2de6a0u: goto label_2de6a0;
        case 0x2de6f0u: goto label_2de6f0;
        case 0x2de6fcu: goto label_2de6fc;
        case 0x2de708u: goto label_2de708;
        default: break;
    }

    ctx->pc = 0x2de1f0u;

    // 0x2de1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de1f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de1f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de1fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de1fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de200: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE200u;
    {
        const bool branch_taken_0x2de200 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de200) {
            ctx->pc = 0x2DE218u;
            goto label_2de218;
        }
    }
    ctx->pc = 0x2DE208u;
    // 0x2de208: 0xc0b6878  jal         func_2DA1E0
    ctx->pc = 0x2DE208u;
    SET_GPR_U32(ctx, 31, 0x2DE210u);
    ctx->pc = 0x2DE20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE208u;
    // 0x2de20c: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA1E0u, 0x2DE208u, 0x2DE210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE210u;
label_2de210:
    // 0x2de210: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2de210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de214: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x2de214u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_2de218:
    // 0x2de218: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de218u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de21c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de21cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de220: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE220u;
        // 0x2de224: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE228u;
    // 0x2de228: 0x0  nop
    ctx->pc = 0x2de228u;
    // NOP
    // 0x2de22c: 0x0  nop
    ctx->pc = 0x2de22cu;
    // NOP
label_002de230:
    // 0x2de230: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de234: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de238: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de23c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de23cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de240: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE240u;
    {
        const bool branch_taken_0x2de240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de240) {
            ctx->pc = 0x2DE258u;
            goto label_2de258;
        }
    }
    ctx->pc = 0x2DE248u;
    // 0x2de248: 0xc0b6888  jal         func_2DA220
    ctx->pc = 0x2DE248u;
    SET_GPR_U32(ctx, 31, 0x2DE250u);
    ctx->pc = 0x2DE24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE248u;
    // 0x2de24c: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA220u, 0x2DE248u, 0x2DE250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE250u;
label_2de250:
    // 0x2de250: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2de250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de254: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x2de254u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_2de258:
    // 0x2de258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de25c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de25cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de260: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE260u;
        // 0x2de264: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE268u;
    // 0x2de268: 0x0  nop
    ctx->pc = 0x2de268u;
    // NOP
    // 0x2de26c: 0x0  nop
    ctx->pc = 0x2de26cu;
    // NOP
    // 0x2de270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de274: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de278: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de27c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de27cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de280: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE280u;
    {
        const bool branch_taken_0x2de280 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de280) {
            ctx->pc = 0x2DE298u;
            goto label_2de298;
        }
    }
    ctx->pc = 0x2DE288u;
    // 0x2de288: 0xc0b6898  jal         func_2DA260
    ctx->pc = 0x2DE288u;
    SET_GPR_U32(ctx, 31, 0x2DE290u);
    ctx->pc = 0x2DE28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE288u;
    // 0x2de28c: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA260u, 0x2DE288u, 0x2DE290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE290u;
label_2de290:
    // 0x2de290: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2de290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de294: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x2de294u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_2de298:
    // 0x2de298: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de29c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de29cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE2A0u;
        // 0x2de2a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE2A8u;
    // 0x2de2a8: 0x0  nop
    ctx->pc = 0x2de2a8u;
    // NOP
    // 0x2de2ac: 0x0  nop
    ctx->pc = 0x2de2acu;
    // NOP
    // 0x2de2b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de2b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de2b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de2bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de2bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de2c0: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2DE2C0u;
    {
        const bool branch_taken_0x2de2c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de2c0) {
            ctx->pc = 0x2DE358u;
            goto label_2de358;
        }
    }
    ctx->pc = 0x2DE2C8u;
    // 0x2de2c8: 0x82020008  lb          $v0, 0x8($s0)
    ctx->pc = 0x2de2c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2de2cc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2de2d0: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE2D0u;
    {
        const bool branch_taken_0x2de2d0 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE2D0u;
        // 0x2de2d4: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de2d0) {
            ctx->pc = 0x2DE2E4u;
            goto label_2de2e4;
        }
    }
    ctx->pc = 0x2DE2D8u;
    // 0x2de2d8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE2D8u;
    {
        const bool branch_taken_0x2de2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de2d8) {
            ctx->pc = 0x2DE2E4u;
            goto label_2de2e4;
        }
    }
    ctx->pc = 0x2DE2E0u;
    // 0x2de2e0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2de2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2de2e4:
    // 0x2de2e4: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de2e8: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x2de2e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2de2ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de2f0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de2f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de2f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de2fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2de2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2de300: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE300u;
    {
        const bool branch_taken_0x2de300 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE300u;
        // 0x2de304: 0x244300b4  addiu       $v1, $v0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de300) {
            ctx->pc = 0x2DE310u;
            goto label_2de310;
        }
    }
    ctx->pc = 0x2DE308u;
    // 0x2de308: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE308u;
    {
        const bool branch_taken_0x2de308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE308u;
        // 0x2de30c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de308) {
            ctx->pc = 0x2DE320u;
            goto label_2de320;
        }
    }
    ctx->pc = 0x2DE310u;
label_2de310:
    // 0x2de310: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE310u;
    {
        const bool branch_taken_0x2de310 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2de310) {
            ctx->pc = 0x2DE320u;
            goto label_2de320;
        }
    }
    ctx->pc = 0x2DE318u;
    // 0x2de318: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DE318u;
    {
        const bool branch_taken_0x2de318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE318u;
        // 0x2de31c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de318) {
            ctx->pc = 0x2DE320u;
            goto label_2de320;
        }
    }
    ctx->pc = 0x2DE320u;
label_2de320:
    // 0x2de320: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2de320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2de324: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2de324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2de328: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de32c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2de32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de330: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de334: 0xc0b6ed0  jal         func_2DBB40
    ctx->pc = 0x2DE334u;
    SET_GPR_U32(ctx, 31, 0x2DE33Cu);
    ctx->pc = 0x2DE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE334u;
    // 0x2de338: 0x24440048  addiu       $a0, $v0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBB40u, 0x2DE334u, 0x2DE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE33Cu;
label_2de33c:
    // 0x2de33c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE33Cu;
    {
        const bool branch_taken_0x2de33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de33c) {
            ctx->pc = 0x2DE34Cu;
            goto label_2de34c;
        }
    }
    ctx->pc = 0x2DE344u;
label_2de344:
    // 0x2de344: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE344u;
    {
        const bool branch_taken_0x2de344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE344u;
        // 0x2de348: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de344) {
            ctx->pc = 0x2DE35Cu;
            goto label_2de35c;
        }
    }
    ctx->pc = 0x2DE34Cu;
label_2de34c:
    // 0x2de34c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2de34cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de350: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2DE350u;
    {
        const bool branch_taken_0x2de350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE350u;
        // 0x2de354: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de350) {
            ctx->pc = 0x2DE344u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2de344;
        }
    }
    ctx->pc = 0x2DE358u;
label_2de358:
    // 0x2de358: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2de35c:
    // 0x2de35c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de35cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de360: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE360u;
        // 0x2de364: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE368u;
    // 0x2de368: 0x0  nop
    ctx->pc = 0x2de368u;
    // NOP
    // 0x2de36c: 0x0  nop
    ctx->pc = 0x2de36cu;
    // NOP
    // 0x2de370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de374: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2de374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2de378: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de37c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2de37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de380: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2DE380u;
    {
        const bool branch_taken_0x2de380 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de380) {
            ctx->pc = 0x2DE424u;
            goto label_2de424;
        }
    }
    ctx->pc = 0x2DE388u;
    // 0x2de388: 0x10c00026  beqz        $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x2DE388u;
    {
        const bool branch_taken_0x2de388 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de388) {
            ctx->pc = 0x2DE424u;
            goto label_2de424;
        }
    }
    ctx->pc = 0x2DE390u;
    // 0x2de390: 0x82020008  lb          $v0, 0x8($s0)
    ctx->pc = 0x2de390u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2de394: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2de398: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE398u;
    {
        const bool branch_taken_0x2de398 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DE39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE398u;
        // 0x2de39c: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de398) {
            ctx->pc = 0x2DE3ACu;
            goto label_2de3ac;
        }
    }
    ctx->pc = 0x2DE3A0u;
    // 0x2de3a0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE3A0u;
    {
        const bool branch_taken_0x2de3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de3a0) {
            ctx->pc = 0x2DE3ACu;
            goto label_2de3ac;
        }
    }
    ctx->pc = 0x2DE3A8u;
    // 0x2de3a8: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2de3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2de3ac:
    // 0x2de3ac: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de3acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de3b0: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x2de3b0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2de3b4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de3b8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de3bc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de3c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de3c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2de3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2de3c8: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE3C8u;
    {
        const bool branch_taken_0x2de3c8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE3C8u;
        // 0x2de3cc: 0x244300b4  addiu       $v1, $v0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de3c8) {
            ctx->pc = 0x2DE3D8u;
            goto label_2de3d8;
        }
    }
    ctx->pc = 0x2DE3D0u;
    // 0x2de3d0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE3D0u;
    {
        const bool branch_taken_0x2de3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE3D0u;
        // 0x2de3d4: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de3d0) {
            ctx->pc = 0x2DE3E8u;
            goto label_2de3e8;
        }
    }
    ctx->pc = 0x2DE3D8u;
label_2de3d8:
    // 0x2de3d8: 0x4a10003  bgez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE3D8u;
    {
        const bool branch_taken_0x2de3d8 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2de3d8) {
            ctx->pc = 0x2DE3E8u;
            goto label_2de3e8;
        }
    }
    ctx->pc = 0x2DE3E0u;
    // 0x2de3e0: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DE3E0u;
    {
        const bool branch_taken_0x2de3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE3E0u;
        // 0x2de3e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de3e0) {
            ctx->pc = 0x2DE3E8u;
            goto label_2de3e8;
        }
    }
    ctx->pc = 0x2DE3E8u;
label_2de3e8:
    // 0x2de3e8: 0x510c0  sll         $v0, $a1, 3
    ctx->pc = 0x2de3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x2de3ec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2de3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2de3f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de3f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2de3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de3f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de3fc: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x2de3fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de400: 0xc0b6ef0  jal         func_2DBBC0
    ctx->pc = 0x2DE400u;
    SET_GPR_U32(ctx, 31, 0x2DE408u);
    ctx->pc = 0x2DE404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE400u;
    // 0x2de404: 0x24440048  addiu       $a0, $v0, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBBC0u, 0x2DE400u, 0x2DE408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE408u;
label_2de408:
    // 0x2de408: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE408u;
    {
        const bool branch_taken_0x2de408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de408) {
            ctx->pc = 0x2DE418u;
            goto label_2de418;
        }
    }
    ctx->pc = 0x2DE410u;
label_2de410:
    // 0x2de410: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE410u;
    {
        const bool branch_taken_0x2de410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE410u;
        // 0x2de414: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de410) {
            ctx->pc = 0x2DE428u;
            goto label_2de428;
        }
    }
    ctx->pc = 0x2DE418u;
label_2de418:
    // 0x2de418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2de418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2de41c: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    ctx->pc = 0x2DE41Cu;
    {
        const bool branch_taken_0x2de41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE41Cu;
        // 0x2de420: 0xa2030001  sb          $v1, 0x1($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de41c) {
            ctx->pc = 0x2DE410u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2de410;
        }
    }
    ctx->pc = 0x2DE424u;
label_2de424:
    // 0x2de424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2de424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2de428:
    // 0x2de428: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de42c: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE42Cu;
        // 0x2de430: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE434u;
    // 0x2de434: 0x0  nop
    ctx->pc = 0x2de434u;
    // NOP
    // 0x2de438: 0x0  nop
    ctx->pc = 0x2de438u;
    // NOP
    // 0x2de43c: 0x0  nop
    ctx->pc = 0x2de43cu;
    // NOP
label_002de440:
    // 0x2de440: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de444: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2de444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2de448: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de44c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de450: 0x10800034  beqz        $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x2DE450u;
    {
        const bool branch_taken_0x2de450 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE450u;
        // 0x2de454: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de450) {
            ctx->pc = 0x2DE524u;
            goto label_2de524;
        }
    }
    ctx->pc = 0x2DE458u;
    // 0x2de458: 0x12000032  beqz        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2DE458u;
    {
        const bool branch_taken_0x2de458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de458) {
            ctx->pc = 0x2DE524u;
            goto label_2de524;
        }
    }
    ctx->pc = 0x2DE460u;
    // 0x2de460: 0x28c1000a  slti        $at, $a2, 0xA
    ctx->pc = 0x2de460u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2de464: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE464u;
    {
        const bool branch_taken_0x2de464 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de464) {
            ctx->pc = 0x2DE474u;
            goto label_2de474;
        }
    }
    ctx->pc = 0x2DE46Cu;
    // 0x2de46c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE46Cu;
    {
        const bool branch_taken_0x2de46c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE46Cu;
        // 0x2de470: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de46c) {
            ctx->pc = 0x2DE484u;
            goto label_2de484;
        }
    }
    ctx->pc = 0x2DE474u;
label_2de474:
    // 0x2de474: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE474u;
    {
        const bool branch_taken_0x2de474 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x2de474) {
            ctx->pc = 0x2DE484u;
            goto label_2de484;
        }
    }
    ctx->pc = 0x2DE47Cu;
    // 0x2de47c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DE47Cu;
    {
        const bool branch_taken_0x2de47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE47Cu;
        // 0x2de480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de47c) {
            ctx->pc = 0x2DE484u;
            goto label_2de484;
        }
    }
    ctx->pc = 0x2DE484u;
label_2de484:
    // 0x2de484: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2DE484u;
    {
        const bool branch_taken_0x2de484 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de484) {
            ctx->pc = 0x2DE488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE484u;
            // 0x2de488: 0x80820008  lb          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE4B0u;
            goto label_2de4b0;
        }
    }
    ctx->pc = 0x2DE48Cu;
    // 0x2de48c: 0x80830008  lb          $v1, 0x8($a0)
    ctx->pc = 0x2de48cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2de490: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de490u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de494: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de498: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de498u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de49c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de4a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de4a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2de4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2de4a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2DE4A8u;
    {
        const bool branch_taken_0x2de4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4A8u;
        // 0x2de4ac: 0x244300b4  addiu       $v1, $v0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de4a8) {
            ctx->pc = 0x2DE4E4u;
            goto label_2de4e4;
        }
    }
    ctx->pc = 0x2DE4B0u;
label_2de4b0:
    // 0x2de4b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2de4b4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE4B4u;
    {
        const bool branch_taken_0x2de4b4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE4B4u;
        // 0x2de4b8: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de4b4) {
            ctx->pc = 0x2DE4C8u;
            goto label_2de4c8;
        }
    }
    ctx->pc = 0x2DE4BCu;
    // 0x2de4bc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE4BCu;
    {
        const bool branch_taken_0x2de4bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de4bc) {
            ctx->pc = 0x2DE4C8u;
            goto label_2de4c8;
        }
    }
    ctx->pc = 0x2DE4C4u;
    // 0x2de4c4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2de4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2de4c8:
    // 0x2de4c8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de4cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de4d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de4d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de4d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de4dc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2de4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2de4e0: 0x244300b4  addiu       $v1, $v0, 0xB4
    ctx->pc = 0x2de4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
label_2de4e4:
    // 0x2de4e4: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2de4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2de4e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2de4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de4ec: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2de4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2de4f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x2de4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x2de4f4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2de4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2de4f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de4fc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de500: 0x24510168  addiu       $s1, $v0, 0x168
    ctx->pc = 0x2de500u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 360));
    // 0x2de504: 0xc0b6f4c  jal         func_2DBD30
    ctx->pc = 0x2DE504u;
    SET_GPR_U32(ctx, 31, 0x2DE50Cu);
    ctx->pc = 0x2DE508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE504u;
    // 0x2de508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD30u, 0x2DE504u, 0x2DE50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE50Cu;
label_2de50c:
    // 0x2de50c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2de50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de510: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DE510u;
    SET_GPR_U32(ctx, 31, 0x2DE518u);
    ctx->pc = 0x2DE514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE510u;
    // 0x2de514: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DE510u, 0x2DE518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE518u;
label_2de518:
    // 0x2de518: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2de518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de51c: 0xc0b6f4c  jal         func_2DBD30
    ctx->pc = 0x2DE51Cu;
    SET_GPR_U32(ctx, 31, 0x2DE524u);
    ctx->pc = 0x2DE520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE51Cu;
    // 0x2de520: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD30u, 0x2DE51Cu, 0x2DE524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE524u;
label_2de524:
    // 0x2de524: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2de524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2de528: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de528u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de52c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de52cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de530: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE530u;
        // 0x2de534: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE538u;
    // 0x2de538: 0x0  nop
    ctx->pc = 0x2de538u;
    // NOP
    // 0x2de53c: 0x0  nop
    ctx->pc = 0x2de53cu;
    // NOP
label_002de540:
    // 0x2de540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de544: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2de544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2de548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de54c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de550: 0x10800032  beqz        $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2DE550u;
    {
        const bool branch_taken_0x2de550 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE550u;
        // 0x2de554: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de550) {
            ctx->pc = 0x2DE61Cu;
            goto label_2de61c;
        }
    }
    ctx->pc = 0x2DE558u;
    // 0x2de558: 0x12000030  beqz        $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2DE558u;
    {
        const bool branch_taken_0x2de558 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de558) {
            ctx->pc = 0x2DE61Cu;
            goto label_2de61c;
        }
    }
    ctx->pc = 0x2DE560u;
    // 0x2de560: 0x28c1000a  slti        $at, $a2, 0xA
    ctx->pc = 0x2de560u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x2de564: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE564u;
    {
        const bool branch_taken_0x2de564 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de564) {
            ctx->pc = 0x2DE574u;
            goto label_2de574;
        }
    }
    ctx->pc = 0x2DE56Cu;
    // 0x2de56c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE56Cu;
    {
        const bool branch_taken_0x2de56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE56Cu;
        // 0x2de570: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de56c) {
            ctx->pc = 0x2DE584u;
            goto label_2de584;
        }
    }
    ctx->pc = 0x2DE574u;
label_2de574:
    // 0x2de574: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE574u;
    {
        const bool branch_taken_0x2de574 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x2de574) {
            ctx->pc = 0x2DE584u;
            goto label_2de584;
        }
    }
    ctx->pc = 0x2DE57Cu;
    // 0x2de57c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DE57Cu;
    {
        const bool branch_taken_0x2de57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE57Cu;
        // 0x2de580: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de57c) {
            ctx->pc = 0x2DE584u;
            goto label_2de584;
        }
    }
    ctx->pc = 0x2DE584u;
label_2de584:
    // 0x2de584: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2DE584u;
    {
        const bool branch_taken_0x2de584 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de584) {
            ctx->pc = 0x2DE588u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE584u;
            // 0x2de588: 0x80820008  lb          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE5B0u;
            goto label_2de5b0;
        }
    }
    ctx->pc = 0x2DE58Cu;
    // 0x2de58c: 0x80830008  lb          $v1, 0x8($a0)
    ctx->pc = 0x2de58cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2de590: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de590u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de594: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de598: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de59c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de5a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de5a4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2de5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2de5a8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2DE5A8u;
    {
        const bool branch_taken_0x2de5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE5A8u;
        // 0x2de5ac: 0x244300b4  addiu       $v1, $v0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de5a8) {
            ctx->pc = 0x2DE5E4u;
            goto label_2de5e4;
        }
    }
    ctx->pc = 0x2DE5B0u;
label_2de5b0:
    // 0x2de5b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2de5b4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE5B4u;
    {
        const bool branch_taken_0x2de5b4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DE5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE5B4u;
        // 0x2de5b8: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de5b4) {
            ctx->pc = 0x2DE5C8u;
            goto label_2de5c8;
        }
    }
    ctx->pc = 0x2DE5BCu;
    // 0x2de5bc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE5BCu;
    {
        const bool branch_taken_0x2de5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de5bc) {
            ctx->pc = 0x2DE5C8u;
            goto label_2de5c8;
        }
    }
    ctx->pc = 0x2DE5C4u;
    // 0x2de5c4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2de5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2de5c8:
    // 0x2de5c8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de5cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de5d0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de5d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de5d8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de5dc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2de5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2de5e0: 0x244300b4  addiu       $v1, $v0, 0xB4
    ctx->pc = 0x2de5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
label_2de5e4:
    // 0x2de5e4: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2de5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2de5e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2de5e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de5ec: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2de5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2de5f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de5f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de5f8: 0x24510048  addiu       $s1, $v0, 0x48
    ctx->pc = 0x2de5f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x2de5fc: 0xc0b6f4c  jal         func_2DBD30
    ctx->pc = 0x2DE5FCu;
    SET_GPR_U32(ctx, 31, 0x2DE604u);
    ctx->pc = 0x2DE600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE5FCu;
    // 0x2de600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD30u, 0x2DE5FCu, 0x2DE604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE604u;
label_2de604:
    // 0x2de604: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2de604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de608: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DE608u;
    SET_GPR_U32(ctx, 31, 0x2DE610u);
    ctx->pc = 0x2DE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE608u;
    // 0x2de60c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DE608u, 0x2DE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE610u;
label_2de610:
    // 0x2de610: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2de610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de614: 0xc0b6f4c  jal         func_2DBD30
    ctx->pc = 0x2DE614u;
    SET_GPR_U32(ctx, 31, 0x2DE61Cu);
    ctx->pc = 0x2DE618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE614u;
    // 0x2de618: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD30u, 0x2DE614u, 0x2DE61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE61Cu;
label_2de61c:
    // 0x2de61c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2de61cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2de620: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de624: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de628: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE628u;
        // 0x2de62c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE630u;
label_2de630:
    // 0x2de630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2de630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2de634: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2de634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2de638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2de638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2de63c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2de63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2de640: 0x10800031  beqz        $a0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2DE640u;
    {
        const bool branch_taken_0x2de640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE640u;
        // 0x2de644: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de640) {
            ctx->pc = 0x2DE708u;
            goto label_2de708;
        }
    }
    ctx->pc = 0x2DE648u;
    // 0x2de648: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2DE648u;
    {
        const bool branch_taken_0x2de648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de648) {
            ctx->pc = 0x2DE708u;
            goto label_2de708;
        }
    }
    ctx->pc = 0x2DE650u;
    // 0x2de650: 0x28c10002  slti        $at, $a2, 0x2
    ctx->pc = 0x2de650u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2de654: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE654u;
    {
        const bool branch_taken_0x2de654 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2de654) {
            ctx->pc = 0x2DE664u;
            goto label_2de664;
        }
    }
    ctx->pc = 0x2DE65Cu;
    // 0x2de65c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2DE65Cu;
    {
        const bool branch_taken_0x2de65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE65Cu;
        // 0x2de660: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de65c) {
            ctx->pc = 0x2DE674u;
            goto label_2de674;
        }
    }
    ctx->pc = 0x2DE664u;
label_2de664:
    // 0x2de664: 0x4c10003  bgez        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x2DE664u;
    {
        const bool branch_taken_0x2de664 = (GPR_S64(ctx, 6) >= 0);
        if (branch_taken_0x2de664) {
            ctx->pc = 0x2DE674u;
            goto label_2de674;
        }
    }
    ctx->pc = 0x2DE66Cu;
    // 0x2de66c: 0x10000001  b           . + 4 + (0x1 << 2)
    ctx->pc = 0x2DE66Cu;
    {
        const bool branch_taken_0x2de66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE66Cu;
        // 0x2de670: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de66c) {
            ctx->pc = 0x2DE674u;
            goto label_2de674;
        }
    }
    ctx->pc = 0x2DE674u;
label_2de674:
    // 0x2de674: 0x50a0000a  beql        $a1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2DE674u;
    {
        const bool branch_taken_0x2de674 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de674) {
            ctx->pc = 0x2DE678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DE674u;
            // 0x2de678: 0x80820008  lb          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DE6A0u;
            goto label_2de6a0;
        }
    }
    ctx->pc = 0x2DE67Cu;
    // 0x2de67c: 0x80830008  lb          $v1, 0x8($a0)
    ctx->pc = 0x2de67cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2de680: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de680u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de684: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de688: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de688u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de68c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de690: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de690u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de694: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2de694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2de698: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2DE698u;
    {
        const bool branch_taken_0x2de698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DE69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE698u;
        // 0x2de69c: 0x244300b4  addiu       $v1, $v0, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de698) {
            ctx->pc = 0x2DE6D4u;
            goto label_2de6d4;
        }
    }
    ctx->pc = 0x2DE6A0u;
label_2de6a0:
    // 0x2de6a0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2de6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2de6a4: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2DE6A4u;
    {
        const bool branch_taken_0x2de6a4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2DE6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE6A4u;
        // 0x2de6a8: 0x30430001  andi        $v1, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2de6a4) {
            ctx->pc = 0x2DE6B8u;
            goto label_2de6b8;
        }
    }
    ctx->pc = 0x2DE6ACu;
    // 0x2de6ac: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2DE6ACu;
    {
        const bool branch_taken_0x2de6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2de6ac) {
            ctx->pc = 0x2DE6B8u;
            goto label_2de6b8;
        }
    }
    ctx->pc = 0x2DE6B4u;
    // 0x2de6b4: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2de6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2de6b8:
    // 0x2de6b8: 0x31140  sll         $v0, $v1, 5
    ctx->pc = 0x2de6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x2de6bc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2de6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2de6c0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x2de6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x2de6c4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2de6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de6c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de6cc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2de6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2de6d0: 0x244300b4  addiu       $v1, $v0, 0xB4
    ctx->pc = 0x2de6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 180));
label_2de6d4:
    // 0x2de6d4: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x2de6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x2de6d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2de6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de6dc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2de6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x2de6e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2de6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2de6e4: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x2de6e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2de6e8: 0xc0b6f4c  jal         func_2DBD30
    ctx->pc = 0x2DE6E8u;
    SET_GPR_U32(ctx, 31, 0x2DE6F0u);
    ctx->pc = 0x2DE6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE6E8u;
    // 0x2de6ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD30u, 0x2DE6E8u, 0x2DE6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE6F0u;
label_2de6f0:
    // 0x2de6f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2de6f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de6f4: 0xc0b6e8c  jal         func_2DBA30
    ctx->pc = 0x2DE6F4u;
    SET_GPR_U32(ctx, 31, 0x2DE6FCu);
    ctx->pc = 0x2DE6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE6F4u;
    // 0x2de6f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DE6F4u, 0x2DE6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE6FCu;
label_2de6fc:
    // 0x2de6fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2de6fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de700: 0xc0b6f4c  jal         func_2DBD30
    ctx->pc = 0x2DE700u;
    SET_GPR_U32(ctx, 31, 0x2DE708u);
    ctx->pc = 0x2DE704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE700u;
    // 0x2de704: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBD30u, 0x2DE700u, 0x2DE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE708u;
label_2de708:
    // 0x2de708: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2de708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2de70c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2de70cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de710: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2de710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de714: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE714u;
        // 0x2de718: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE71Cu;
    // 0x2de71c: 0x0  nop
    ctx->pc = 0x2de71cu;
    // NOP
    ctx->pc = 0x2de720u;
}
