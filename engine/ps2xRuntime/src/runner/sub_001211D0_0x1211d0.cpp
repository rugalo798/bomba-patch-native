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

// Function: sub_001211D0
// Address: 0x1211d0 - 0x1212b0
void sub_001211D0_0x1211d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001211D0_0x1211d0");
#endif

    switch (ctx->pc) {
        case 0x12121cu: goto label_12121c;
        case 0x121244u: goto label_121244;
        case 0x121260u: goto label_121260;
        case 0x121290u: goto label_121290;
        default: break;
    }

    ctx->pc = 0x1211d0u;

    // 0x1211d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1211d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1211d4: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1211d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1211d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1211d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1211dc: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x1211dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x1211e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1211e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1211e4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1211e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1211e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1211e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1211ec: 0x2442a940  addiu       $v0, $v0, -0x56C0
    ctx->pc = 0x1211ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945088));
    // 0x1211f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1211f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1211f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1211f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1211f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1211f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1211fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1211fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121200: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x121200u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121204: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x121204u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x121208: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x121208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12120c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x12120cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121210: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x121210u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x121214: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x121214u;
    SET_GPR_U32(ctx, 31, 0x12121Cu);
    ctx->pc = 0x121218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121214u;
    // 0x121218: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x121214u, 0x12121Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12121Cu;
label_12121c:
    // 0x12121c: 0xae720018  sw          $s2, 0x18($s3)
    ctx->pc = 0x12121cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 18));
    // 0x121220: 0xae710010  sw          $s1, 0x10($s3)
    ctx->pc = 0x121220u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 17));
    // 0x121224: 0xae700014  sw          $s0, 0x14($s3)
    ctx->pc = 0x121224u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 16));
    // 0x121228: 0xae600020  sw          $zero, 0x20($s3)
    ctx->pc = 0x121228u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
    // 0x12122c: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x12122cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x121230: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121230u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x121234: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x121234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x121238: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x121238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x12123c: 0xc040bf6  jal         func_102FD8
    ctx->pc = 0x12123Cu;
    SET_GPR_U32(ctx, 31, 0x121244u);
    ctx->pc = 0x121240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12123Cu;
    // 0x121240: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102FD8u, 0x12123Cu, 0x121244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121244u;
label_121244:
    // 0x121244: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x121244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x121248: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x121248u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12124c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12124cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x121250: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x121250u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x121254: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x121254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x121258: 0x3e00008  jr          $ra
    ctx->pc = 0x121258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121258u;
        // 0x12125c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121260u;
label_121260:
    // 0x121260: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x121260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121264: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x121264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x121268: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x121268u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x12126c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x12126cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x121270: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x121274: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x121274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x121278: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x121278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x12127c: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x12127cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x121280: 0x3e00008  jr          $ra
    ctx->pc = 0x121280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121280u;
        // 0x121284: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121288u;
    // 0x121288: 0x0  nop
    ctx->pc = 0x121288u;
    // NOP
    // 0x12128c: 0x0  nop
    ctx->pc = 0x12128cu;
    // NOP
label_121290:
    // 0x121290: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x121290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x121294: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x121294u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x121298: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x121298u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x12129c: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x12129cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x1212a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1212A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1212A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1212A0u;
        // 0x1212a4: 0xac870010  sw          $a3, 0x10($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1212A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1212A8u;
    // 0x1212a8: 0x0  nop
    ctx->pc = 0x1212a8u;
    // NOP
    // 0x1212ac: 0x0  nop
    ctx->pc = 0x1212acu;
    // NOP
    ctx->pc = 0x1212b0u;
}
