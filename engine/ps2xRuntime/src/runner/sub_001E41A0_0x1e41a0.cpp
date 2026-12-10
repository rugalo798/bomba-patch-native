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

// Function: sub_001E41A0
// Address: 0x1e41a0 - 0x1e4280
void sub_001E41A0_0x1e41a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E41A0_0x1e41a0");
#endif

    switch (ctx->pc) {
        case 0x1e41c8u: goto label_1e41c8;
        case 0x1e41d8u: goto label_1e41d8;
        case 0x1e4214u: goto label_1e4214;
        case 0x1e4228u: goto label_1e4228;
        case 0x1e423cu: goto label_1e423c;
        case 0x1e4244u: goto label_1e4244;
        case 0x1e425cu: goto label_1e425c;
        case 0x1e426cu: goto label_1e426c;
        default: break;
    }

    ctx->pc = 0x1e41a0u;

    // 0x1e41a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e41a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1e41a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e41a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1e41a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e41a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1e41ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e41acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e41b0: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E41B0u;
    {
        const bool branch_taken_0x1e41b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41B0u;
        // 0x1e41b4: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41b0) {
            ctx->pc = 0x1E423Cu;
            goto label_1e423c;
        }
    }
    ctx->pc = 0x1E41B8u;
    // 0x1e41b8: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E41B8u;
    {
        const bool branch_taken_0x1e41b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e41b8) {
            ctx->pc = 0x1E423Cu;
            goto label_1e423c;
        }
    }
    ctx->pc = 0x1E41C0u;
    // 0x1e41c0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1e41c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e41c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e41c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e41c8:
    // 0x1e41c8: 0x54650003  bnel        $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E41C8u;
    {
        const bool branch_taken_0x1e41c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x1e41c8) {
            ctx->pc = 0x1E41CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E41C8u;
            // 0x1e41cc: 0x8c630008  lw          $v1, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E41D8u;
            goto label_1e41d8;
        }
    }
    ctx->pc = 0x1E41D0u;
    // 0x1e41d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E41D0u;
    {
        const bool branch_taken_0x1e41d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E41D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41D0u;
        // 0x1e41d4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41d0) {
            ctx->pc = 0x1E41E4u;
            goto label_1e41e4;
        }
    }
    ctx->pc = 0x1E41D8u;
label_1e41d8:
    // 0x1e41d8: 0x1460fffb  bnez        $v1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x1E41D8u;
    {
        const bool branch_taken_0x1e41d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e41d8) {
            ctx->pc = 0x1E41C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e41c8;
        }
    }
    ctx->pc = 0x1E41E0u;
    // 0x1e41e0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1e41e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e41e4:
    // 0x1e41e4: 0x50600021  beql        $v1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x1E41E4u;
    {
        const bool branch_taken_0x1e41e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e41e4) {
            ctx->pc = 0x1E41E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E41E4u;
            // 0x1e41e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E426Cu;
            goto label_1e426c;
        }
    }
    ctx->pc = 0x1E41ECu;
    // 0x1e41ec: 0x10450015  beq         $v0, $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1E41ECu;
    {
        const bool branch_taken_0x1e41ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1E41F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E41ECu;
        // 0x1e41f0: 0x8cb00008  lw          $s0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e41ec) {
            ctx->pc = 0x1E4244u;
            goto label_1e4244;
        }
    }
    ctx->pc = 0x1E41F4u;
    // 0x1e41f4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1e41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1e41f8: 0x50450018  beql        $v0, $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E41F8u;
    {
        const bool branch_taken_0x1e41f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x1e41f8) {
            ctx->pc = 0x1E41FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E41F8u;
            // 0x1e41fc: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E425Cu;
            goto label_1e425c;
        }
    }
    ctx->pc = 0x1E4200u;
    // 0x1e4200: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1e4200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1e4204: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1e4204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1e4208: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x1e4208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1e420c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x1e420cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x1e4210: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x1e4210u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
label_1e4214:
    // 0x1e4214: 0x96220034  lhu         $v0, 0x34($s1)
    ctx->pc = 0x1e4214u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x1e4218: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1e4218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e421c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e421cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e4220: 0xc0797c8  jal         func_1E5F20
    ctx->pc = 0x1E4220u;
    SET_GPR_U32(ctx, 31, 0x1E4228u);
    ctx->pc = 0x1E4224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E4220u;
    // 0x1e4224: 0xa6220034  sh          $v0, 0x34($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 52), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5F20u, 0x1E4220u, 0x1E4228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E4228u;
label_1e4228:
    // 0x1e4228: 0x9223003a  lbu         $v1, 0x3A($s1)
    ctx->pc = 0x1e4228u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x1e422c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e422cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e4230: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e4230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e4234: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1E4234u;
    {
        const bool branch_taken_0x1e4234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4234u;
        // 0x1e4238: 0xa223003a  sb          $v1, 0x3A($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4234) {
            ctx->pc = 0x1E426Cu;
            goto label_1e426c;
        }
    }
    ctx->pc = 0x1E423Cu;
label_1e423c:
    // 0x1e423c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1E423Cu;
    {
        const bool branch_taken_0x1e423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E423Cu;
        // 0x1e4240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e423c) {
            ctx->pc = 0x1E426Cu;
            goto label_1e426c;
        }
    }
    ctx->pc = 0x1E4244u;
label_1e4244:
    // 0x1e4244: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x1e4244u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x1e4248: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1e4248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e424c: 0x5040fff1  beql        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x1E424Cu;
    {
        const bool branch_taken_0x1e424c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e424c) {
            ctx->pc = 0x1E4250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E424Cu;
            // 0x1e4250: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E4214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4214;
        }
    }
    ctx->pc = 0x1E4254u;
    // 0x1e4254: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x1E4254u;
    {
        const bool branch_taken_0x1e4254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4254u;
        // 0x1e4258: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4254) {
            ctx->pc = 0x1E4214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4214;
        }
    }
    ctx->pc = 0x1E425Cu;
label_1e425c:
    // 0x1e425c: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1e425cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1e4260: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1e4260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1e4264: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x1E4264u;
    {
        const bool branch_taken_0x1e4264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E4268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4264u;
        // 0x1e4268: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e4264) {
            ctx->pc = 0x1E4214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e4214;
        }
    }
    ctx->pc = 0x1E426Cu;
label_1e426c:
    // 0x1e426c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e426cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e4270: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e4270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e4274: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1e4274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e4278: 0x3e00008  jr          $ra
    ctx->pc = 0x1E4278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E4278u;
        // 0x1e427c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E4278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E4280u;
}
