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

// Function: sub_001A1180
// Address: 0x1a1180 - 0x1a12a0
void sub_001A1180_0x1a1180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1180_0x1a1180");
#endif

    switch (ctx->pc) {
        case 0x1a11b8u: goto label_1a11b8;
        case 0x1a1208u: goto label_1a1208;
        case 0x1a1214u: goto label_1a1214;
        case 0x1a1220u: goto label_1a1220;
        case 0x1a1230u: goto label_1a1230;
        case 0x1a1238u: goto label_1a1238;
        case 0x1a1264u: goto label_1a1264;
        case 0x1a126cu: goto label_1a126c;
        case 0x1a128cu: goto label_1a128c;
        default: break;
    }

    ctx->pc = 0x1a1180u;

    // 0x1a1180: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a1180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a1184: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x1a1184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x1a1188: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a1188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a118c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x1a118cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1a1190: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a1190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a1194: 0x8c6323e0  lw          $v1, 0x23E0($v1)
    ctx->pc = 0x1a1194u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3923E0u));
    // 0x1a1198: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a1198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a119c: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x1a119cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x1a11a0: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x1a11a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a11a4: 0x430c0  sll         $a2, $a0, 3
    ctx->pc = 0x1a11a4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1a11a8: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x1a11a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1a11ac: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1a11acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1a11b0: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A11B0u;
    {
        const bool branch_taken_0x1a11b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A11B0u;
        // 0x1a11b4: 0xafa3003c  sw          $v1, 0x3C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a11b0) {
            ctx->pc = 0x1A11D4u;
            goto label_1a11d4;
        }
    }
    ctx->pc = 0x1A11B8u;
label_1a11b8:
    // 0x1a11b8: 0xa0a00000  sb          $zero, 0x0($a1)
    ctx->pc = 0x1a11b8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a11bc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1a11bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1a11c0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1a11c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a11c4: 0x0  nop
    ctx->pc = 0x1a11c4u;
    // NOP
    // 0x1a11c8: 0x0  nop
    ctx->pc = 0x1a11c8u;
    // NOP
    // 0x1a11cc: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1A11CCu;
    {
        const bool branch_taken_0x1a11cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a11cc) {
            ctx->pc = 0x1A11B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a11b8;
        }
    }
    ctx->pc = 0x1A11D4u;
label_1a11d4:
    // 0x1a11d4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1a11d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1a11d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1a11d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1a11dc: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1a11dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1a11e0: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1A11E0u;
    {
        const bool branch_taken_0x1a11e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a11e0) {
            ctx->pc = 0x1A126Cu;
            goto label_1a126c;
        }
    }
    ctx->pc = 0x1A11E8u;
    // 0x1a11e8: 0x200082a  slt         $at, $s0, $zero
    ctx->pc = 0x1a11e8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x1a11ec: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A11ECu;
    {
        const bool branch_taken_0x1a11ec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a11ec) {
            ctx->pc = 0x1A1200u;
            goto label_1a1200;
        }
    }
    ctx->pc = 0x1A11F4u;
    // 0x1a11f4: 0x2a010004  slti        $at, $s0, 0x4
    ctx->pc = 0x1a11f4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1a11f8: 0x14200024  bnez        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1A11F8u;
    {
        const bool branch_taken_0x1a11f8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a11f8) {
            ctx->pc = 0x1A128Cu;
            goto label_1a128c;
        }
    }
    ctx->pc = 0x1A1200u;
label_1a1200:
    // 0x1a1200: 0xc0ae6b8  jal         func_2B9AE0
    ctx->pc = 0x1A1200u;
    SET_GPR_U32(ctx, 31, 0x1A1208u);
    ctx->pc = 0x2B9AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9AE0u, 0x1A1200u, 0x1A1208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1208u;
label_1a1208:
    // 0x1a1208: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a120c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1A120Cu;
    {
        const bool branch_taken_0x1a120c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A120Cu;
        // 0x1a1210: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a120c) {
            ctx->pc = 0x1A126Cu;
            goto label_1a126c;
        }
    }
    ctx->pc = 0x1A1214u;
label_1a1214:
    // 0x1a1214: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1218: 0xc068444  jal         func_1A1110
    ctx->pc = 0x1A1218u;
    SET_GPR_U32(ctx, 31, 0x1A1220u);
    ctx->pc = 0x1A121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1218u;
    // 0x1a121c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1110u, 0x1A1218u, 0x1A1220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1220u;
label_1a1220:
    // 0x1a1220: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a1220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a1224: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1a1224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1a1228: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1228u;
    {
        const bool branch_taken_0x1a1228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1228u;
        // 0x1a122c: 0x24a512f0  addiu       $a1, $a1, 0x12F0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1228) {
            ctx->pc = 0x1A1244u;
            goto label_1a1244;
        }
    }
    ctx->pc = 0x1A1230u;
label_1a1230:
    // 0x1a1230: 0xc0ae7a8  jal         func_2B9EA0
    ctx->pc = 0x1A1230u;
    SET_GPR_U32(ctx, 31, 0x1A1238u);
    ctx->pc = 0x1A1234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A1230u;
    // 0x1a1234: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9EA0u, 0x1A1230u, 0x1A1238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1238u;
label_1a1238:
    // 0x1a1238: 0x3c05001a  lui         $a1, 0x1A
    ctx->pc = 0x1a1238u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26 << 16));
    // 0x1a123c: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1a123cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1a1240: 0x24a51300  addiu       $a1, $a1, 0x1300
    ctx->pc = 0x1a1240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4864));
label_1a1244:
    // 0x1a1244: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1a1244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1a1248: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a124c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1a124cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x1a1250: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x1a1250u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1a1254: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1a1254u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a1258: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x1a1258u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1a125c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1A125Cu;
    SET_GPR_U32(ctx, 31, 0x1A1264u);
    ctx->pc = 0x1A1260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A125Cu;
    // 0x1a1260: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1A125Cu, 0x1A1264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A1264u;
label_1a1264:
    // 0x1a1264: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1A1264u;
    {
        const bool branch_taken_0x1a1264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1264u;
        // 0x1a1268: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1264) {
            ctx->pc = 0x1A1290u;
            goto label_1a1290;
        }
    }
    ctx->pc = 0x1A126Cu;
label_1a126c:
    // 0x1a126c: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x1a126cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x1a1270: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x1a1270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1a1274: 0x2463a080  addiu       $v1, $v1, -0x5F80
    ctx->pc = 0x1a1274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942848));
    // 0x1a1278: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x1a1278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1a127c: 0x1202ffe5  beq         $s0, $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x1A127Cu;
    {
        const bool branch_taken_0x1a127c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A1280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A127Cu;
        // 0x1a1280: 0x80630000  lb          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a127c) {
            ctx->pc = 0x1A1214u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1214;
        }
    }
    ctx->pc = 0x1A1284u;
    // 0x1a1284: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x1A1284u;
    {
        const bool branch_taken_0x1a1284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1284u;
        // 0x1a1288: 0x3263c  dsll32      $a0, $v1, 24 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1284) {
            ctx->pc = 0x1A1230u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a1230;
        }
    }
    ctx->pc = 0x1A128Cu;
label_1a128c:
    // 0x1a128c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a128cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1a1290:
    // 0x1a1290: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a1290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a1294: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1294u;
        // 0x1a1298: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A129Cu;
    // 0x1a129c: 0x0  nop
    ctx->pc = 0x1a129cu;
    // NOP
    ctx->pc = 0x1a12a0u;
}
