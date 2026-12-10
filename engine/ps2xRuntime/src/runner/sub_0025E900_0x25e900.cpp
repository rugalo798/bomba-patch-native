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

// Function: sub_0025E900
// Address: 0x25e900 - 0x25ea30
void sub_0025E900_0x25e900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E900_0x25e900");
#endif

    switch (ctx->pc) {
        case 0x25e930u: goto label_25e930;
        case 0x25e938u: goto label_25e938;
        case 0x25e940u: goto label_25e940;
        case 0x25e984u: goto label_25e984;
        case 0x25e994u: goto label_25e994;
        case 0x25e9a4u: goto label_25e9a4;
        case 0x25e9b4u: goto label_25e9b4;
        case 0x25e9c4u: goto label_25e9c4;
        case 0x25e9d4u: goto label_25e9d4;
        case 0x25ea04u: goto label_25ea04;
        case 0x25ea0cu: goto label_25ea0c;
        case 0x25ea14u: goto label_25ea14;
        case 0x25ea1cu: goto label_25ea1c;
        default: break;
    }

    ctx->pc = 0x25e900u;

    // 0x25e900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25e900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25e904: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25e904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25e908: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25e908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x25e90c: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x25e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x25e910: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25e910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25e914: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e918: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25e918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25e91c: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x25e91cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x25e920: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x25e920u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25e924: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x25e924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25e928: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E928u;
    {
        const bool branch_taken_0x25e928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e928) {
            ctx->pc = 0x25E92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E928u;
            // 0x25e92c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E938u;
            goto label_25e938;
        }
    }
    ctx->pc = 0x25E930u;
label_25e930:
    // 0x25e930: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x25E930u;
    {
        const bool branch_taken_0x25e930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E930u;
        // 0x25e934: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e930) {
            ctx->pc = 0x25E9D4u;
            goto label_25e9d4;
        }
    }
    ctx->pc = 0x25E938u;
label_25e938:
    // 0x25e938: 0xc070fac  jal         func_1C3EB0
    ctx->pc = 0x25E938u;
    SET_GPR_U32(ctx, 31, 0x25E940u);
    ctx->pc = 0x1C3EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3EB0u, 0x25E938u, 0x25E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E940u;
label_25e940:
    // 0x25e940: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x25e940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x25e944: 0x5223001f  beql        $s1, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x25E944u;
    {
        const bool branch_taken_0x25e944 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x25e944) {
            ctx->pc = 0x25E948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E944u;
            // 0x25e948: 0x218c0  sll         $v1, $v0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E9C4u;
            goto label_25e9c4;
        }
    }
    ctx->pc = 0x25E94Cu;
    // 0x25e94c: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x25e94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x25e950: 0x52230018  beql        $s1, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x25E950u;
    {
        const bool branch_taken_0x25e950 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x25e950) {
            ctx->pc = 0x25E954u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E950u;
            // 0x25e954: 0x218c0  sll         $v1, $v0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E9B4u;
            goto label_25e9b4;
        }
    }
    ctx->pc = 0x25E958u;
    // 0x25e958: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x25e958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x25e95c: 0x52230011  beql        $s1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x25E95Cu;
    {
        const bool branch_taken_0x25e95c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x25e95c) {
            ctx->pc = 0x25E960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E95Cu;
            // 0x25e960: 0x218c0  sll         $v1, $v0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E9A4u;
            goto label_25e9a4;
        }
    }
    ctx->pc = 0x25E964u;
    // 0x25e964: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x25e964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x25e968: 0x5223000a  beql        $s1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x25E968u;
    {
        const bool branch_taken_0x25e968 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x25e968) {
            ctx->pc = 0x25E96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E968u;
            // 0x25e96c: 0x218c0  sll         $v1, $v0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E994u;
            goto label_25e994;
        }
    }
    ctx->pc = 0x25E970u;
    // 0x25e970: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x25e970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x25e974: 0x52230003  beql        $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E974u;
    {
        const bool branch_taken_0x25e974 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x25e974) {
            ctx->pc = 0x25E978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E974u;
            // 0x25e978: 0x218c0  sll         $v1, $v0, 3 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E984u;
            goto label_25e984;
        }
    }
    ctx->pc = 0x25E97Cu;
    // 0x25e97c: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x25E97Cu;
    {
        const bool branch_taken_0x25e97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e97c) {
            ctx->pc = 0x25E930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e930;
        }
    }
    ctx->pc = 0x25E984u;
label_25e984:
    // 0x25e984: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25e984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25e988: 0x2442db40  addiu       $v0, $v0, -0x24C0
    ctx->pc = 0x25e988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957888));
    // 0x25e98c: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x25E98Cu;
    {
        const bool branch_taken_0x25e98c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E98Cu;
        // 0x25e990: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e98c) {
            ctx->pc = 0x25E930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e930;
        }
    }
    ctx->pc = 0x25E994u;
label_25e994:
    // 0x25e994: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25e994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25e998: 0x2442db90  addiu       $v0, $v0, -0x2470
    ctx->pc = 0x25e998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957968));
    // 0x25e99c: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x25E99Cu;
    {
        const bool branch_taken_0x25e99c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E99Cu;
        // 0x25e9a0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e99c) {
            ctx->pc = 0x25E930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e930;
        }
    }
    ctx->pc = 0x25E9A4u;
label_25e9a4:
    // 0x25e9a4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25e9a8: 0x2442dbe0  addiu       $v0, $v0, -0x2420
    ctx->pc = 0x25e9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958048));
    // 0x25e9ac: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x25E9ACu;
    {
        const bool branch_taken_0x25e9ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9ACu;
        // 0x25e9b0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9ac) {
            ctx->pc = 0x25E930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e930;
        }
    }
    ctx->pc = 0x25E9B4u;
label_25e9b4:
    // 0x25e9b4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25e9b8: 0x2442dc30  addiu       $v0, $v0, -0x23D0
    ctx->pc = 0x25e9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958128));
    // 0x25e9bc: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x25E9BCu;
    {
        const bool branch_taken_0x25e9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9BCu;
        // 0x25e9c0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9bc) {
            ctx->pc = 0x25E930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e930;
        }
    }
    ctx->pc = 0x25E9C4u;
label_25e9c4:
    // 0x25e9c4: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x25e9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x25e9c8: 0x2442dc80  addiu       $v0, $v0, -0x2380
    ctx->pc = 0x25e9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958208));
    // 0x25e9cc: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x25E9CCu;
    {
        const bool branch_taken_0x25e9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9CCu;
        // 0x25e9d0: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9cc) {
            ctx->pc = 0x25E930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25e930;
        }
    }
    ctx->pc = 0x25E9D4u;
label_25e9d4:
    // 0x25e9d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x25e9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25e9d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25e9d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e9dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25e9dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e9e0: 0x3e00008  jr          $ra
    ctx->pc = 0x25E9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9E0u;
        // 0x25e9e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E9E8u;
    // 0x25e9e8: 0x0  nop
    ctx->pc = 0x25e9e8u;
    // NOP
    // 0x25e9ec: 0x0  nop
    ctx->pc = 0x25e9ecu;
    // NOP
    // 0x25e9f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25e9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25e9f4: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x25e9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x25e9f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25e9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25e9fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25E9FCu;
    {
        const bool branch_taken_0x25e9fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9FCu;
        // 0x25ea00: 0xa0641228  sb          $a0, 0x1228($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 4648), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9fc) {
            ctx->pc = 0x25EA0Cu;
            goto label_25ea0c;
        }
    }
    ctx->pc = 0x25EA04u;
label_25ea04:
    // 0x25ea04: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25EA04u;
    {
        const bool branch_taken_0x25ea04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA04u;
        // 0x25ea08: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea04) {
            ctx->pc = 0x25EA1Cu;
            goto label_25ea1c;
        }
    }
    ctx->pc = 0x25EA0Cu;
label_25ea0c:
    // 0x25ea0c: 0xc05e560  jal         func_179580
    ctx->pc = 0x25EA0Cu;
    SET_GPR_U32(ctx, 31, 0x25EA14u);
    ctx->pc = 0x179580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x179580u, 0x25EA0Cu, 0x25EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EA14u;
label_25ea14:
    // 0x25ea14: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x25EA14u;
    {
        const bool branch_taken_0x25ea14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ea14) {
            ctx->pc = 0x25EA04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25ea04;
        }
    }
    ctx->pc = 0x25EA1Cu;
label_25ea1c:
    // 0x25ea1c: 0x3e00008  jr          $ra
    ctx->pc = 0x25EA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA1Cu;
        // 0x25ea20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EA24u;
    // 0x25ea24: 0x0  nop
    ctx->pc = 0x25ea24u;
    // NOP
    // 0x25ea28: 0x0  nop
    ctx->pc = 0x25ea28u;
    // NOP
    // 0x25ea2c: 0x0  nop
    ctx->pc = 0x25ea2cu;
    // NOP
    ctx->pc = 0x25ea30u;
}
