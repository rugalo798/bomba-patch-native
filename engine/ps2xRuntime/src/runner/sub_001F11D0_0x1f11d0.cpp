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

// Function: sub_001F11D0
// Address: 0x1f11d0 - 0x1f12c0
void sub_001F11D0_0x1f11d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F11D0_0x1f11d0");
#endif

    switch (ctx->pc) {
        case 0x1f11ecu: goto label_1f11ec;
        case 0x1f122cu: goto label_1f122c;
        case 0x1f1260u: goto label_1f1260;
        case 0x1f126cu: goto label_1f126c;
        case 0x1f1278u: goto label_1f1278;
        case 0x1f1280u: goto label_1f1280;
        case 0x1f12a0u: goto label_1f12a0;
        default: break;
    }

    ctx->pc = 0x1f11d0u;

    // 0x1f11d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f11d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f11d4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f11d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f11d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f11d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f11dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f11dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f11e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f11e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f11e4: 0xc07c5b8  jal         func_1F16E0
    ctx->pc = 0x1F11E4u;
    SET_GPR_U32(ctx, 31, 0x1F11ECu);
    ctx->pc = 0x1F11E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F11E4u;
    // 0x1f11e8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F16E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F16E0u, 0x1F11E4u, 0x1F11ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F11ECu;
label_1f11ec:
    // 0x1f11ec: 0x50400022  beql        $v0, $zero, . + 4 + (0x22 << 2)
    ctx->pc = 0x1F11ECu;
    {
        const bool branch_taken_0x1f11ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f11ec) {
            ctx->pc = 0x1F11F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F11ECu;
            // 0x1f11f0: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1278u;
            goto label_1f1278;
        }
    }
    ctx->pc = 0x1F11F4u;
    // 0x1f11f4: 0x2a2200ca  slti        $v0, $s1, 0xCA
    ctx->pc = 0x1f11f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)202) ? 1 : 0);
    // 0x1f11f8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F11F8u;
    {
        const bool branch_taken_0x1f11f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f11f8) {
            ctx->pc = 0x1F122Cu;
            goto label_1f122c;
        }
    }
    ctx->pc = 0x1F1200u;
    // 0x1f1200: 0x2a2100db  slti        $at, $s1, 0xDB
    ctx->pc = 0x1f1200u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)219) ? 1 : 0);
    // 0x1f1204: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F1204u;
    {
        const bool branch_taken_0x1f1204 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f1204) {
            ctx->pc = 0x1F122Cu;
            goto label_1f122c;
        }
    }
    ctx->pc = 0x1F120Cu;
    // 0x1f120c: 0x2624ff36  addiu       $a0, $s1, -0xCA
    ctx->pc = 0x1f120cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967094));
    // 0x1f1210: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f1214: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f1214u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1218: 0x2442cb90  addiu       $v0, $v0, -0x3470
    ctx->pc = 0x1f1218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953872));
    // 0x1f121c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f121cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1220: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1224: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F1224u;
    {
        const bool branch_taken_0x1f1224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1224u;
        // 0x1f1228: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1224) {
            ctx->pc = 0x1F1260u;
            goto label_1f1260;
        }
    }
    ctx->pc = 0x1F122Cu;
label_1f122c:
    // 0x1f122c: 0x2a2200fc  slti        $v0, $s1, 0xFC
    ctx->pc = 0x1f122cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)252) ? 1 : 0);
    // 0x1f1230: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1F1230u;
    {
        const bool branch_taken_0x1f1230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f1230) {
            ctx->pc = 0x1F126Cu;
            goto label_1f126c;
        }
    }
    ctx->pc = 0x1F1238u;
    // 0x1f1238: 0x2a21010c  slti        $at, $s1, 0x10C
    ctx->pc = 0x1f1238u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)268) ? 1 : 0);
    // 0x1f123c: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1F123Cu;
    {
        const bool branch_taken_0x1f123c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f123c) {
            ctx->pc = 0x1F126Cu;
            goto label_1f126c;
        }
    }
    ctx->pc = 0x1F1244u;
    // 0x1f1244: 0x2624ff04  addiu       $a0, $s1, -0xFC
    ctx->pc = 0x1f1244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967044));
    // 0x1f1248: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f124c: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f124cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1250: 0x2442ce00  addiu       $v0, $v0, -0x3200
    ctx->pc = 0x1f1250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954496));
    // 0x1f1254: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f1254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1258: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1258u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f125c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f125cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1f1260:
    // 0x1f1260: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1f1260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1f1264: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1F1264u;
    {
        const bool branch_taken_0x1f1264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1264u;
        // 0x1f1268: 0x9042000c  lbu         $v0, 0xC($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1264) {
            ctx->pc = 0x1F12A0u;
            goto label_1f12a0;
        }
    }
    ctx->pc = 0x1F126Cu;
label_1f126c:
    // 0x1f126c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x1f126cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x1f1270: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x1F1270u;
    {
        const bool branch_taken_0x1f1270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1270u;
        // 0x1f1274: 0x244249e0  addiu       $v0, $v0, 0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18912));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1270) {
            ctx->pc = 0x1F1260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1260;
        }
    }
    ctx->pc = 0x1F1278u;
label_1f1278:
    // 0x1f1278: 0xc08b7cc  jal         func_22DF30
    ctx->pc = 0x1F1278u;
    SET_GPR_U32(ctx, 31, 0x1F1280u);
    ctx->pc = 0x22DF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DF30u, 0x1F1278u, 0x1F1280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1280u;
label_1f1280:
    // 0x1f1280: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1f1280u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1f1284: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1f1284u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1f1288: 0x3c020051  lui         $v0, 0x51
    ctx->pc = 0x1f1288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)81 << 16));
    // 0x1f128c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f128cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f1290: 0x2442ade0  addiu       $v0, $v0, -0x5220
    ctx->pc = 0x1f1290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946272));
    // 0x1f1294: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f1294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f1298: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x1F1298u;
    {
        const bool branch_taken_0x1f1298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F129Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1298u;
        // 0x1f129c: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1298) {
            ctx->pc = 0x1F1260u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f1260;
        }
    }
    ctx->pc = 0x1F12A0u;
label_1f12a0:
    // 0x1f12a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f12a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f12a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f12a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f12a8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f12a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f12ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1F12ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12ACu;
        // 0x1f12b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F12ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F12B4u;
    // 0x1f12b4: 0x0  nop
    ctx->pc = 0x1f12b4u;
    // NOP
    // 0x1f12b8: 0x0  nop
    ctx->pc = 0x1f12b8u;
    // NOP
    // 0x1f12bc: 0x0  nop
    ctx->pc = 0x1f12bcu;
    // NOP
    ctx->pc = 0x1f12c0u;
}
