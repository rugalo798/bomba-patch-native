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

// Function: sub_00241920
// Address: 0x241920 - 0x241cc0
void sub_00241920_0x241920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241920_0x241920");
#endif

    switch (ctx->pc) {
        case 0x241944u: goto label_241944;
        case 0x24196cu: goto label_24196c;
        case 0x2419a8u: goto label_2419a8;
        case 0x241a38u: goto label_241a38;
        case 0x241a48u: goto label_241a48;
        case 0x241a5cu: goto label_241a5c;
        case 0x241a78u: goto label_241a78;
        case 0x241a8cu: goto label_241a8c;
        case 0x241aa8u: goto label_241aa8;
        case 0x241abcu: goto label_241abc;
        case 0x241ad0u: goto label_241ad0;
        case 0x241ae4u: goto label_241ae4;
        case 0x241afcu: goto label_241afc;
        case 0x241ba0u: goto label_241ba0;
        case 0x241bb8u: goto label_241bb8;
        case 0x241bd8u: goto label_241bd8;
        case 0x241bf0u: goto label_241bf0;
        case 0x241bf8u: goto label_241bf8;
        case 0x241c10u: goto label_241c10;
        case 0x241c30u: goto label_241c30;
        case 0x241c48u: goto label_241c48;
        case 0x241c50u: goto label_241c50;
        case 0x241c64u: goto label_241c64;
        case 0x241c84u: goto label_241c84;
        case 0x241c9cu: goto label_241c9c;
        default: break;
    }

    ctx->pc = 0x241920u;

    // 0x241920: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x241920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x241924: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x241924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x241928: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x241928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x24192c: 0x27a30060  addiu       $v1, $sp, 0x60
    ctx->pc = 0x24192cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x241930: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x241930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x241934: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x241934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x241938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24193c: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24193Cu;
    {
        const bool branch_taken_0x24193c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x241940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24193Cu;
        // 0x241940: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24193c) {
            ctx->pc = 0x241960u;
            goto label_241960;
        }
    }
    ctx->pc = 0x241944u;
label_241944:
    // 0x241944: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x241944u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x241948: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x241948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x24194c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24194cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x241950: 0x0  nop
    ctx->pc = 0x241950u;
    // NOP
    // 0x241954: 0x0  nop
    ctx->pc = 0x241954u;
    // NOP
    // 0x241958: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x241958u;
    {
        const bool branch_taken_0x241958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x241958) {
            ctx->pc = 0x241944u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_241944;
        }
    }
    ctx->pc = 0x241960u;
label_241960:
    // 0x241960: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x241960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x241964: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x241964u;
    {
        const bool branch_taken_0x241964 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x241968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241964u;
        // 0x241968: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241964) {
            ctx->pc = 0x241988u;
            goto label_241988;
        }
    }
    ctx->pc = 0x24196Cu;
label_24196c:
    // 0x24196c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x24196cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x241970: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x241970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x241974: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x241974u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x241978: 0x0  nop
    ctx->pc = 0x241978u;
    // NOP
    // 0x24197c: 0x0  nop
    ctx->pc = 0x24197cu;
    // NOP
    // 0x241980: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x241980u;
    {
        const bool branch_taken_0x241980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x241980) {
            ctx->pc = 0x24196Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24196c;
        }
    }
    ctx->pc = 0x241988u;
label_241988:
    // 0x241988: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x24198c: 0x4963c  dsll32      $s2, $a0, 24
    ctx->pc = 0x24198cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) << (32 + 24));
    // 0x241990: 0x12963f  dsra32      $s2, $s2, 24
    ctx->pc = 0x241990u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 24));
    // 0x241994: 0x128880  sll         $s1, $s2, 2
    ctx->pc = 0x241994u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x241998: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x241998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x24199c: 0x8c440044  lw          $a0, 0x44($v0)
    ctx->pc = 0x24199cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x2419a0: 0xc2228bc  jal         func_88A2F0
    ctx->pc = 0x2419A0u;
    SET_GPR_U32(ctx, 31, 0x2419A8u);
    ctx->pc = 0x2419A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2419A0u;
    // 0x2419a4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2F0u, 0x2419A0u, 0x2419A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2419A8u;
label_2419a8:
    // 0x2419a8: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x2419a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x2419ac: 0x8f859e0c  lw          $a1, -0x61F4($gp)
    ctx->pc = 0x2419acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x2419b0: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x2419b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2419b4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2419b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2419b8: 0x3c030039  lui         $v1, 0x39
    ctx->pc = 0x2419b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57 << 16));
    // 0x2419bc: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x2419bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x2419c0: 0x2463c911  addiu       $v1, $v1, -0x36EF
    ctx->pc = 0x2419c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953233));
    // 0x2419c4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2419c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2419c8: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x2419c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2419cc: 0x2251821  addu        $v1, $s1, $a1
    ctx->pc = 0x2419ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x2419d0: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x2419d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x2419d4: 0x82040000  lb          $a0, 0x0($s0)
    ctx->pc = 0x2419d4u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2419d8: 0x58800001  blezl       $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2419D8u;
    {
        const bool branch_taken_0x2419d8 = (GPR_S64(ctx, 4) <= 0);
        if (branch_taken_0x2419d8) {
            ctx->pc = 0x2419DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2419D8u;
            // 0x2419dc: 0x42023  negu        $a0, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2419E0u;
            goto label_2419e0;
        }
    }
    ctx->pc = 0x2419E0u;
label_2419e0:
    // 0x2419e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2419e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2419e4: 0x5083003f  beql        $a0, $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x2419E4u;
    {
        const bool branch_taken_0x2419e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2419e4) {
            ctx->pc = 0x2419E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2419E4u;
            // 0x2419e8: 0x8f849e10  lw          $a0, -0x61F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241AE4u;
            goto label_241ae4;
        }
    }
    ctx->pc = 0x2419ECu;
    // 0x2419ec: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x2419ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2419f0: 0x50870032  beql        $a0, $a3, . + 4 + (0x32 << 2)
    ctx->pc = 0x2419F0u;
    {
        const bool branch_taken_0x2419f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 7));
        if (branch_taken_0x2419f0) {
            ctx->pc = 0x2419F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2419F0u;
            // 0x2419f4: 0x8f849e10  lw          $a0, -0x61F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241ABCu;
            goto label_241abc;
        }
    }
    ctx->pc = 0x2419F8u;
    // 0x2419f8: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x2419F8u;
    {
        const bool branch_taken_0x2419f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2419f8) {
            ctx->pc = 0x241A8Cu;
            goto label_241a8c;
        }
    }
    ctx->pc = 0x241A00u;
    // 0x241a00: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x241a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x241a04: 0x10830021  beq         $a0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x241A04u;
    {
        const bool branch_taken_0x241a04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x241a04) {
            ctx->pc = 0x241A8Cu;
            goto label_241a8c;
        }
    }
    ctx->pc = 0x241A0Cu;
    // 0x241a0c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x241a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x241a10: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x241A10u;
    {
        const bool branch_taken_0x241a10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x241a10) {
            ctx->pc = 0x241A5Cu;
            goto label_241a5c;
        }
    }
    ctx->pc = 0x241A18u;
    // 0x241a18: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x241a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x241a1c: 0x1083000f  beq         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x241A1Cu;
    {
        const bool branch_taken_0x241a1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x241a1c) {
            ctx->pc = 0x241A5Cu;
            goto label_241a5c;
        }
    }
    ctx->pc = 0x241A24u;
    // 0x241a24: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x241a24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241a28: 0x50890003  beql        $a0, $t1, . + 4 + (0x3 << 2)
    ctx->pc = 0x241A28u;
    {
        const bool branch_taken_0x241a28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 9));
        if (branch_taken_0x241a28) {
            ctx->pc = 0x241A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x241A28u;
            // 0x241a2c: 0x8f849e10  lw          $a0, -0x61F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x241A38u;
            goto label_241a38;
        }
    }
    ctx->pc = 0x241A30u;
    // 0x241a30: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x241A30u;
    {
        const bool branch_taken_0x241a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A30u;
        // 0x241a34: 0x131e3c  dsll32      $v1, $s3, 24 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a30) {
            ctx->pc = 0x241B10u;
            goto label_241b10;
        }
    }
    ctx->pc = 0x241A38u;
label_241a38:
    // 0x241a38: 0x26450011  addiu       $a1, $s2, 0x11
    ctx->pc = 0x241a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 17));
    // 0x241a3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a40: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241A40u;
    SET_GPR_U32(ctx, 31, 0x241A48u);
    ctx->pc = 0x241A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241A40u;
    // 0x241a44: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241A40u, 0x241A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241A48u;
label_241a48:
    // 0x241a48: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241a4c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x241a4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241a50: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x241a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x241a54: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x241A54u;
    {
        const bool branch_taken_0x241a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A54u;
        // 0x241a58: 0xac620044  sw          $v0, 0x44($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a54) {
            ctx->pc = 0x241B0Cu;
            goto label_241b0c;
        }
    }
    ctx->pc = 0x241A5Cu;
label_241a5c:
    // 0x241a5c: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x241a5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x241a60: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x241a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x241a64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241a64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a68: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x241a68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241a6c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241a6cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a70: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241A70u;
    SET_GPR_U32(ctx, 31, 0x241A78u);
    ctx->pc = 0x241A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241A70u;
    // 0x241a74: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241A70u, 0x241A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241A78u;
label_241a78:
    // 0x241a78: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241a7c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x241a7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241a80: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x241a80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x241a84: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x241A84u;
    {
        const bool branch_taken_0x241a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A84u;
        // 0x241a88: 0xac620044  sw          $v0, 0x44($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241a84) {
            ctx->pc = 0x241B0Cu;
            goto label_241b0c;
        }
    }
    ctx->pc = 0x241A8Cu;
label_241a8c:
    // 0x241a8c: 0x8f849e10  lw          $a0, -0x61F0($gp)
    ctx->pc = 0x241a8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942224)));
    // 0x241a90: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x241a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x241a94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241a94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241a98: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x241a98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241a9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241a9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241aa0: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241AA0u;
    SET_GPR_U32(ctx, 31, 0x241AA8u);
    ctx->pc = 0x241AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241AA0u;
    // 0x241aa4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241AA0u, 0x241AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241AA8u;
label_241aa8:
    // 0x241aa8: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241aac: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x241aacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241ab0: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x241ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x241ab4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x241AB4u;
    {
        const bool branch_taken_0x241ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241AB4u;
        // 0x241ab8: 0xac620044  sw          $v0, 0x44($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241ab4) {
            ctx->pc = 0x241B0Cu;
            goto label_241b0c;
        }
    }
    ctx->pc = 0x241ABCu;
label_241abc:
    // 0x241abc: 0x2645001d  addiu       $a1, $s2, 0x1D
    ctx->pc = 0x241abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 29));
    // 0x241ac0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241ac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ac4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241ac4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241ac8: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241AC8u;
    SET_GPR_U32(ctx, 31, 0x241AD0u);
    ctx->pc = 0x241ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241AC8u;
    // 0x241acc: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241AC8u, 0x241AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241AD0u;
label_241ad0:
    // 0x241ad0: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241ad4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x241ad4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241ad8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x241ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x241adc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x241ADCu;
    {
        const bool branch_taken_0x241adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241ADCu;
        // 0x241ae0: 0xac620044  sw          $v0, 0x44($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241adc) {
            ctx->pc = 0x241B0Cu;
            goto label_241b0c;
        }
    }
    ctx->pc = 0x241AE4u;
label_241ae4:
    // 0x241ae4: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x241ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x241ae8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x241ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241aec: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x241aecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241af0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x241af0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241af4: 0xc2228c8  jal         func_88A320
    ctx->pc = 0x241AF4u;
    SET_GPR_U32(ctx, 31, 0x241AFCu);
    ctx->pc = 0x241AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241AF4u;
    // 0x241af8: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A320u, 0x241AF4u, 0x241AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241AFCu;
label_241afc:
    // 0x241afc: 0x8f839e0c  lw          $v1, -0x61F4($gp)
    ctx->pc = 0x241afcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241b00: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x241b00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241b04: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x241b04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x241b08: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x241b08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
label_241b0c:
    // 0x241b0c: 0x131e3c  dsll32      $v1, $s3, 24
    ctx->pc = 0x241b0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 24));
label_241b10:
    // 0x241b10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x241b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241b14: 0x31e3f  dsra32      $v1, $v1, 24
    ctx->pc = 0x241b14u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 24));
    // 0x241b18: 0x14640060  bne         $v1, $a0, . + 4 + (0x60 << 2)
    ctx->pc = 0x241B18u;
    {
        const bool branch_taken_0x241b18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x241b18) {
            ctx->pc = 0x241C9Cu;
            goto label_241c9c;
        }
    }
    ctx->pc = 0x241B20u;
    // 0x241b20: 0x82030000  lb          $v1, 0x0($s0)
    ctx->pc = 0x241b20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x241b24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x241b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x241b28: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x241B28u;
    {
        const bool branch_taken_0x241b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b28) {
            ctx->pc = 0x241BF8u;
            goto label_241bf8;
        }
    }
    ctx->pc = 0x241B30u;
    // 0x241b30: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x241b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x241b34: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x241B34u;
    {
        const bool branch_taken_0x241b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b34) {
            ctx->pc = 0x241BF8u;
            goto label_241bf8;
        }
    }
    ctx->pc = 0x241B3Cu;
    // 0x241b3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x241b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x241b40: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x241B40u;
    {
        const bool branch_taken_0x241b40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b40) {
            ctx->pc = 0x241BF8u;
            goto label_241bf8;
        }
    }
    ctx->pc = 0x241B48u;
    // 0x241b48: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x241b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x241b4c: 0x1062002a  beq         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x241B4Cu;
    {
        const bool branch_taken_0x241b4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b4c) {
            ctx->pc = 0x241BF8u;
            goto label_241bf8;
        }
    }
    ctx->pc = 0x241B54u;
    // 0x241b54: 0x10640028  beq         $v1, $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x241B54u;
    {
        const bool branch_taken_0x241b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x241b54) {
            ctx->pc = 0x241BF8u;
            goto label_241bf8;
        }
    }
    ctx->pc = 0x241B5Cu;
    // 0x241b5c: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x241b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x241b60: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x241B60u;
    {
        const bool branch_taken_0x241b60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b60) {
            ctx->pc = 0x241BA0u;
            goto label_241ba0;
        }
    }
    ctx->pc = 0x241B68u;
    // 0x241b68: 0x2402fff5  addiu       $v0, $zero, -0xB
    ctx->pc = 0x241b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
    // 0x241b6c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x241B6Cu;
    {
        const bool branch_taken_0x241b6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b6c) {
            ctx->pc = 0x241BA0u;
            goto label_241ba0;
        }
    }
    ctx->pc = 0x241B74u;
    // 0x241b74: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x241b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x241b78: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x241B78u;
    {
        const bool branch_taken_0x241b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b78) {
            ctx->pc = 0x241BA0u;
            goto label_241ba0;
        }
    }
    ctx->pc = 0x241B80u;
    // 0x241b80: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x241b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x241b84: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x241B84u;
    {
        const bool branch_taken_0x241b84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b84) {
            ctx->pc = 0x241BA0u;
            goto label_241ba0;
        }
    }
    ctx->pc = 0x241B8Cu;
    // 0x241b8c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x241b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x241b90: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x241B90u;
    {
        const bool branch_taken_0x241b90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x241b90) {
            ctx->pc = 0x241BA0u;
            goto label_241ba0;
        }
    }
    ctx->pc = 0x241B98u;
    // 0x241b98: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x241B98u;
    {
        const bool branch_taken_0x241b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B98u;
        // 0x241b9c: 0x8f829e0c  lw          $v0, -0x61F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241b98) {
            ctx->pc = 0x241C50u;
            goto label_241c50;
        }
    }
    ctx->pc = 0x241BA0u;
label_241ba0:
    // 0x241ba0: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241ba4: 0x26500002  addiu       $s0, $s2, 0x2
    ctx->pc = 0x241ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 2));
    // 0x241ba8: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x241ba8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x241bac: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x241bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241bb0: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x241BB0u;
    SET_GPR_U32(ctx, 31, 0x241BB8u);
    ctx->pc = 0x241BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241BB0u;
    // 0x241bb4: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x241BB0u, 0x241BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BB8u;
label_241bb8:
    // 0x241bb8: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x241bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x241bbc: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241bc0: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x241bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x241bc4: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x241bc4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x241bc8: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x241bc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x241bcc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x241bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241bd0: 0xc2228ac  jal         func_88A2B0
    ctx->pc = 0x241BD0u;
    SET_GPR_U32(ctx, 31, 0x241BD8u);
    ctx->pc = 0x241BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241BD0u;
    // 0x241bd4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2B0u, 0x241BD0u, 0x241BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BD8u;
label_241bd8:
    // 0x241bd8: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241bdc: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x241bdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x241be0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x241be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x241be4: 0x8c440044  lw          $a0, 0x44($v0)
    ctx->pc = 0x241be4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x241be8: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x241BE8u;
    SET_GPR_U32(ctx, 31, 0x241BF0u);
    ctx->pc = 0x241BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241BE8u;
    // 0x241bec: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x241BE8u, 0x241BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241BF0u;
label_241bf0:
    // 0x241bf0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x241BF0u;
    {
        const bool branch_taken_0x241bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241BF0u;
        // 0x241bf4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241bf0) {
            ctx->pc = 0x241CA0u;
            goto label_241ca0;
        }
    }
    ctx->pc = 0x241BF8u;
label_241bf8:
    // 0x241bf8: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241bfc: 0x26500012  addiu       $s0, $s2, 0x12
    ctx->pc = 0x241bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18));
    // 0x241c00: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x241c00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x241c04: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x241c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241c08: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x241C08u;
    SET_GPR_U32(ctx, 31, 0x241C10u);
    ctx->pc = 0x241C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C08u;
    // 0x241c0c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x241C08u, 0x241C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C10u;
label_241c10:
    // 0x241c10: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x241c10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x241c14: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241c18: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x241c18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x241c1c: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x241c1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x241c20: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x241c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x241c24: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x241c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241c28: 0xc2228ac  jal         func_88A2B0
    ctx->pc = 0x241C28u;
    SET_GPR_U32(ctx, 31, 0x241C30u);
    ctx->pc = 0x241C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C28u;
    // 0x241c2c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2B0u, 0x241C28u, 0x241C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C30u;
label_241c30:
    // 0x241c30: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241c34: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x241c34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x241c38: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x241c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x241c3c: 0x8c440044  lw          $a0, 0x44($v0)
    ctx->pc = 0x241c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x241c40: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x241C40u;
    SET_GPR_U32(ctx, 31, 0x241C48u);
    ctx->pc = 0x241C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C40u;
    // 0x241c44: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x241C40u, 0x241C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C48u;
label_241c48:
    // 0x241c48: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x241C48u;
    {
        const bool branch_taken_0x241c48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241c48) {
            ctx->pc = 0x241C9Cu;
            goto label_241c9c;
        }
    }
    ctx->pc = 0x241C50u;
label_241c50:
    // 0x241c50: 0x2650000a  addiu       $s0, $s2, 0xA
    ctx->pc = 0x241c50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 10));
    // 0x241c54: 0x3206ffff  andi        $a2, $s0, 0xFFFF
    ctx->pc = 0x241c54u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x241c58: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x241c58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241c5c: 0xc2228b0  jal         func_88A2C0
    ctx->pc = 0x241C5Cu;
    SET_GPR_U32(ctx, 31, 0x241C64u);
    ctx->pc = 0x241C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C5Cu;
    // 0x241c60: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2C0u, 0x241C5Cu, 0x241C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C64u;
label_241c64:
    // 0x241c64: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x241c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x241c68: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241c68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241c6c: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x241c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x241c70: 0xe7a10060  swc1        $f1, 0x60($sp)
    ctx->pc = 0x241c70u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x241c74: 0xe7a00064  swc1        $f0, 0x64($sp)
    ctx->pc = 0x241c74u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    // 0x241c78: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x241c78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x241c7c: 0xc2228ac  jal         func_88A2B0
    ctx->pc = 0x241C7Cu;
    SET_GPR_U32(ctx, 31, 0x241C84u);
    ctx->pc = 0x241C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C7Cu;
    // 0x241c80: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2B0u, 0x241C7Cu, 0x241C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C84u;
label_241c84:
    // 0x241c84: 0x8f829e0c  lw          $v0, -0x61F4($gp)
    ctx->pc = 0x241c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942220)));
    // 0x241c88: 0xe7a00068  swc1        $f0, 0x68($sp)
    ctx->pc = 0x241c88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x241c8c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x241c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x241c90: 0x8c440044  lw          $a0, 0x44($v0)
    ctx->pc = 0x241c90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x241c94: 0xc2228a8  jal         func_88A2A0
    ctx->pc = 0x241C94u;
    SET_GPR_U32(ctx, 31, 0x241C9Cu);
    ctx->pc = 0x241C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241C94u;
    // 0x241c98: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x88A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x88A2A0u, 0x241C94u, 0x241C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241C9Cu;
label_241c9c:
    // 0x241c9c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x241c9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_241ca0:
    // 0x241ca0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x241ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x241ca4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x241ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241ca8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241cac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x241cacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x241CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241CB0u;
        // 0x241cb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241CB8u;
    // 0x241cb8: 0x0  nop
    ctx->pc = 0x241cb8u;
    // NOP
    // 0x241cbc: 0x0  nop
    ctx->pc = 0x241cbcu;
    // NOP
    ctx->pc = 0x241cc0u;
}
