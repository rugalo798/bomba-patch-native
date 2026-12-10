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

// Function: sub_002A7100
// Address: 0x2a7100 - 0x2a7290
void sub_002A7100_0x2a7100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A7100_0x2a7100");
#endif

    switch (ctx->pc) {
        case 0x2a7128u: goto label_2a7128;
        case 0x2a7138u: goto label_2a7138;
        case 0x2a7168u: goto label_2a7168;
        case 0x2a719cu: goto label_2a719c;
        case 0x2a71b0u: goto label_2a71b0;
        case 0x2a71b8u: goto label_2a71b8;
        case 0x2a71f4u: goto label_2a71f4;
        case 0x2a7248u: goto label_2a7248;
        case 0x2a7264u: goto label_2a7264;
        case 0x2a726cu: goto label_2a726c;
        default: break;
    }

    ctx->pc = 0x2a7100u;

    // 0x2a7100: 0x480002b  bltz        $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2A7100u;
    {
        const bool branch_taken_0x2a7100 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a7100) {
            ctx->pc = 0x2A71B0u;
            goto label_2a71b0;
        }
    }
    ctx->pc = 0x2A7108u;
    // 0x2a7108: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a7108u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a710c: 0x10200028  beqz        $at, . + 4 + (0x28 << 2)
    ctx->pc = 0x2A710Cu;
    {
        const bool branch_taken_0x2a710c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a710c) {
            ctx->pc = 0x2A71B0u;
            goto label_2a71b0;
        }
    }
    ctx->pc = 0x2A7114u;
    // 0x2a7114: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x2a7114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a7118: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a7118u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a711c: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x2a711cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
    // 0x2a7120: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x2a7120u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2a7124: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2a7124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2a7128:
    // 0x2a7128: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7128u;
    {
        const bool branch_taken_0x2a7128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a7128) {
            ctx->pc = 0x2A712Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7128u;
            // 0x2a712c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7138u;
            goto label_2a7138;
        }
    }
    ctx->pc = 0x2A7130u;
    // 0x2a7130: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7130u;
    {
        const bool branch_taken_0x2a7130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7130u;
        // 0x2a7134: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7130) {
            ctx->pc = 0x2A713Cu;
            goto label_2a713c;
        }
    }
    ctx->pc = 0x2A7138u;
label_2a7138:
    // 0x2a7138: 0x30430007  andi        $v1, $v0, 0x7
    ctx->pc = 0x2a7138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_2a713c:
    // 0x2a713c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a713cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a7140: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x2A7140u;
    {
        const bool branch_taken_0x2a7140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a7140) {
            ctx->pc = 0x2A71B8u;
            goto label_2a71b8;
        }
    }
    ctx->pc = 0x2A7148u;
    // 0x2a7148: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2A7148u;
    {
        const bool branch_taken_0x2a7148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7148) {
            ctx->pc = 0x2A71B8u;
            goto label_2a71b8;
        }
    }
    ctx->pc = 0x2A7150u;
    // 0x2a7150: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2a7150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2a7154: 0x24422410  addiu       $v0, $v0, 0x2410
    ctx->pc = 0x2a7154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9232));
    // 0x2a7158: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7158u;
    {
        const bool branch_taken_0x2a7158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a7158) {
            ctx->pc = 0x2A715Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A7158u;
            // 0x2a715c: 0x90420000  lbu         $v0, 0x0($v0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A7168u;
            goto label_2a7168;
        }
    }
    ctx->pc = 0x2A7160u;
    // 0x2a7160: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2A7160u;
    {
        const bool branch_taken_0x2a7160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7160u;
        // 0x2a7164: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7160) {
            ctx->pc = 0x2A7170u;
            goto label_2a7170;
        }
    }
    ctx->pc = 0x2A7168u;
label_2a7168:
    // 0x2a7168: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x2a7168u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x2a716c: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x2a716cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
label_2a7170:
    // 0x2a7170: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2a7170u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a7174: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A7174u;
    {
        const bool branch_taken_0x2a7174 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a7174) {
            ctx->pc = 0x2A719Cu;
            goto label_2a719c;
        }
    }
    ctx->pc = 0x2A717Cu;
    // 0x2a717c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2a717cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a7180: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A7180u;
    {
        const bool branch_taken_0x2a7180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a7180) {
            ctx->pc = 0x2A719Cu;
            goto label_2a719c;
        }
    }
    ctx->pc = 0x2A7188u;
    // 0x2a7188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a7188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a718c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A718Cu;
    {
        const bool branch_taken_0x2a718c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2a718c) {
            ctx->pc = 0x2A719Cu;
            goto label_2a719c;
        }
    }
    ctx->pc = 0x2A7194u;
    // 0x2a7194: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2A7194u;
    {
        const bool branch_taken_0x2a7194 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7194u;
        // 0x2a7198: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7194) {
            ctx->pc = 0x2A71A0u;
            goto label_2a71a0;
        }
    }
    ctx->pc = 0x2A719Cu;
label_2a719c:
    // 0x2a719c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a719cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a71a0:
    // 0x2a71a0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A71A0u;
    {
        const bool branch_taken_0x2a71a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a71a0) {
            ctx->pc = 0x2A71A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A71A0u;
            // 0x2a71a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A71BCu;
            goto label_2a71bc;
        }
    }
    ctx->pc = 0x2A71A8u;
    // 0x2a71a8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A71A8u;
    {
        const bool branch_taken_0x2a71a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A71ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A71A8u;
        // 0x2a71ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a71a8) {
            ctx->pc = 0x2A71BCu;
            goto label_2a71bc;
        }
    }
    ctx->pc = 0x2A71B0u;
label_2a71b0:
    // 0x2a71b0: 0x1000ffdd  b           . + 4 + (-0x23 << 2)
    ctx->pc = 0x2A71B0u;
    {
        const bool branch_taken_0x2a71b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A71B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A71B0u;
        // 0x2a71b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a71b0) {
            ctx->pc = 0x2A7128u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7128;
        }
    }
    ctx->pc = 0x2A71B8u;
label_2a71b8:
    // 0x2a71b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a71b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2a71bc:
    // 0x2a71bc: 0x3e00008  jr          $ra
    ctx->pc = 0x2A71BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A71BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A71C4u;
    // 0x2a71c4: 0x0  nop
    ctx->pc = 0x2a71c4u;
    // NOP
    // 0x2a71c8: 0x0  nop
    ctx->pc = 0x2a71c8u;
    // NOP
    // 0x2a71cc: 0x0  nop
    ctx->pc = 0x2a71ccu;
    // NOP
    // 0x2a71d0: 0x3c06005c  lui         $a2, 0x5C
    ctx->pc = 0x2a71d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)92 << 16));
    // 0x2a71d4: 0x24c62410  addiu       $a2, $a2, 0x2410
    ctx->pc = 0x2a71d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9232));
    // 0x2a71d8: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x2A71D8u;
    {
        const bool branch_taken_0x2a71d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a71d8) {
            ctx->pc = 0x2A7214u;
            goto label_2a7214;
        }
    }
    ctx->pc = 0x2A71E0u;
    // 0x2a71e0: 0x28830004  slti        $v1, $a0, 0x4
    ctx->pc = 0x2a71e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2a71e4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A71E4u;
    {
        const bool branch_taken_0x2a71e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a71e4) {
            ctx->pc = 0x2A71F4u;
            goto label_2a71f4;
        }
    }
    ctx->pc = 0x2A71ECu;
    // 0x2a71ec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2A71ECu;
    {
        const bool branch_taken_0x2a71ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a71ec) {
            ctx->pc = 0x2A7214u;
            goto label_2a7214;
        }
    }
    ctx->pc = 0x2A71F4u;
label_2a71f4:
    // 0x2a71f4: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x2a71f4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a71f8: 0x41980  sll         $v1, $a0, 6
    ctx->pc = 0x2a71f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x2a71fc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x2a71fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x2a7200: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2a7200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x2a7204: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2a7204u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a7208: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x2a7208u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a720c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2a720cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2a7210: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2a7210u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_2a7214:
    // 0x2a7214: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A721Cu;
    // 0x2a721c: 0x0  nop
    ctx->pc = 0x2a721cu;
    // NOP
    // 0x2a7220: 0x4800010  bltz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2A7220u;
    {
        const bool branch_taken_0x2a7220 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x2a7220) {
            ctx->pc = 0x2A7264u;
            goto label_2a7264;
        }
    }
    ctx->pc = 0x2A7228u;
    // 0x2a7228: 0x28810002  slti        $at, $a0, 0x2
    ctx->pc = 0x2a7228u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2a722c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x2A722Cu;
    {
        const bool branch_taken_0x2a722c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a722c) {
            ctx->pc = 0x2A7264u;
            goto label_2a7264;
        }
    }
    ctx->pc = 0x2A7234u;
    // 0x2a7234: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x2a7234u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x2a7238: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2a7238u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2a723c: 0x24632410  addiu       $v1, $v1, 0x2410
    ctx->pc = 0x2a723cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9232));
    // 0x2a7240: 0xc42023  subu        $a0, $a2, $a0
    ctx->pc = 0x2a7240u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x2a7244: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x2a7244u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2a7248:
    // 0x2a7248: 0x10c0000f  beqz        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x2A7248u;
    {
        const bool branch_taken_0x2a7248 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a7248) {
            ctx->pc = 0x2A7288u;
            goto label_2a7288;
        }
    }
    ctx->pc = 0x2A7250u;
    // 0x2a7250: 0x28a30006  slti        $v1, $a1, 0x6
    ctx->pc = 0x2a7250u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x2a7254: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A7254u;
    {
        const bool branch_taken_0x2a7254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a7254) {
            ctx->pc = 0x2A726Cu;
            goto label_2a726c;
        }
    }
    ctx->pc = 0x2A725Cu;
    // 0x2a725c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2A725Cu;
    {
        const bool branch_taken_0x2a725c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a725c) {
            ctx->pc = 0x2A7288u;
            goto label_2a7288;
        }
    }
    ctx->pc = 0x2A7264u;
label_2a7264:
    // 0x2a7264: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x2A7264u;
    {
        const bool branch_taken_0x2a7264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A7264u;
        // 0x2a7268: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a7264) {
            ctx->pc = 0x2A7248u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2a7248;
        }
    }
    ctx->pc = 0x2A726Cu;
label_2a726c:
    // 0x2a726c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x2a726cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a7270: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x2a7270u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2a7274: 0x306300f8  andi        $v1, $v1, 0xF8
    ctx->pc = 0x2a7274u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)248);
    // 0x2a7278: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2a7278u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x2a727c: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x2a727cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a7280: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x2a7280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x2a7284: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x2a7284u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
label_2a7288:
    // 0x2a7288: 0x3e00008  jr          $ra
    ctx->pc = 0x2A7288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A7288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A7290u;
}
