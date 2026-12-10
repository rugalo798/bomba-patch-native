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

// Function: sub_0017A900
// Address: 0x17a900 - 0x17a990
void sub_0017A900_0x17a900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017A900_0x17a900");
#endif

    switch (ctx->pc) {
        case 0x17a940u: goto label_17a940;
        case 0x17a958u: goto label_17a958;
        case 0x17a960u: goto label_17a960;
        case 0x17a978u: goto label_17a978;
        default: break;
    }

    ctx->pc = 0x17a900u;

    // 0x17a900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17a900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17a904: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17a904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17a908: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x17A908u;
    {
        const bool branch_taken_0x17a908 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A908u;
        // 0x17a90c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a908) {
            ctx->pc = 0x17A97Cu;
            goto label_17a97c;
        }
    }
    ctx->pc = 0x17A910u;
    // 0x17a910: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x17a910u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x17a914: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17a914u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17a918: 0x8c660060  lw          $a2, 0x60($v1)
    ctx->pc = 0x17a918u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x17a91c: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
    ctx->pc = 0x17A91Cu;
    {
        const bool branch_taken_0x17a91c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A91Cu;
        // 0x17a920: 0x24700060  addiu       $s0, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a91c) {
            ctx->pc = 0x17A97Cu;
            goto label_17a97c;
        }
    }
    ctx->pc = 0x17A924u;
    // 0x17a924: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17a924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17a928: 0x50a3000d  beql        $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x17A928u;
    {
        const bool branch_taken_0x17a928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x17a928) {
            ctx->pc = 0x17A92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A928u;
            // 0x17a92c: 0x8c840058  lw          $a0, 0x58($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A960u;
            goto label_17a960;
        }
    }
    ctx->pc = 0x17A930u;
    // 0x17a930: 0x50a00003  beql        $a1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x17A930u;
    {
        const bool branch_taken_0x17a930 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a930) {
            ctx->pc = 0x17A934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A930u;
            // 0x17a934: 0x8c840058  lw          $a0, 0x58($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A940u;
            goto label_17a940;
        }
    }
    ctx->pc = 0x17A938u;
    // 0x17a938: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x17A938u;
    {
        const bool branch_taken_0x17a938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a938) {
            ctx->pc = 0x17A97Cu;
            goto label_17a97c;
        }
    }
    ctx->pc = 0x17A940u;
label_17a940:
    // 0x17a940: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x17a940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x17a944: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x17a944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x17a948: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x17A948u;
    {
        const bool branch_taken_0x17a948 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a948) {
            ctx->pc = 0x17A97Cu;
            goto label_17a97c;
        }
    }
    ctx->pc = 0x17A950u;
    // 0x17a950: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17A950u;
    SET_GPR_U32(ctx, 31, 0x17A958u);
    ctx->pc = 0x17A954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A950u;
    // 0x17a954: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17A950u, 0x17A958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A958u;
label_17a958:
    // 0x17a958: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x17A958u;
    {
        const bool branch_taken_0x17a958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A958u;
        // 0x17a95c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a958) {
            ctx->pc = 0x17A97Cu;
            goto label_17a97c;
        }
    }
    ctx->pc = 0x17A960u;
label_17a960:
    // 0x17a960: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x17a960u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x17a964: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x17a964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x17a968: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17A968u;
    {
        const bool branch_taken_0x17a968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17a968) {
            ctx->pc = 0x17A97Cu;
            goto label_17a97c;
        }
    }
    ctx->pc = 0x17A970u;
    // 0x17a970: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x17A970u;
    SET_GPR_U32(ctx, 31, 0x17A978u);
    ctx->pc = 0x17A974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17A970u;
    // 0x17a974: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x17A970u, 0x17A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17A978u;
label_17a978:
    // 0x17a978: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x17a978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_17a97c:
    // 0x17a97c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17a97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17a980: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17a980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17a984: 0x3e00008  jr          $ra
    ctx->pc = 0x17A984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A984u;
        // 0x17a988: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A98Cu;
    // 0x17a98c: 0x0  nop
    ctx->pc = 0x17a98cu;
    // NOP
    ctx->pc = 0x17a990u;
}
